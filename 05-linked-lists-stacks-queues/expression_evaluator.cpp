#include <cassert>
#include <cctype>
#include <iostream>
#include <stack>
#include <stdexcept>
#include <string>
#include <vector>

/**
 * Production-Grade Expression Evaluators:
 * 1. Shunting-Yard Infix-to-Postfix Conversion + Postfix Evaluation
 * 2. Two-Stack Direct Infix Evaluator
 *
 * Handles: multi-digit integers, operator precedence (^ > * / > + -),
 * right-associativity of '^', nested parentheses, unary minus,
 * malformed syntax detection, and division-by-zero traps.
 *
 * Time Complexity: O(N)
 * Space Complexity: O(N)
 */

namespace expr_eval {

int precedence(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

bool isOperator(char c) {
    return c == '+' || c == '-' || c == '*' || c == '/' || c == '^';
}

long long intPow(long long base, long long exp) {
    if (exp < 0) throw std::runtime_error("Negative exponent unsupported for integer evaluation");
    long long res = 1;
    while (exp > 0) {
        if (exp & 1) res *= base;
        base *= base;
        exp >>= 1;
    }
    return res;
}

long long applyOp(long long a, long long b, char op) {
    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/':
            if (b == 0) throw std::runtime_error("Division by zero");
            return a / b;
        case '^': return intPow(a, b);
        default: throw std::runtime_error("Unknown operator");
    }
}

struct Token {
    bool isNum;
    long long val;
    char op;
};

std::vector<Token> tokenize(const std::string& expr) {
    std::vector<Token> tokens;
    int n = static_cast<int>(expr.size());
    bool expectUnary = true;

    for (int i = 0; i < n; ) {
        unsigned char uch = static_cast<unsigned char>(expr[i]);
        if (std::isspace(uch)) {
            ++i;
            continue;
        }
        if (std::isdigit(uch) || (expr[i] == '-' && expectUnary && i + 1 < n &&
                                  std::isdigit(static_cast<unsigned char>(expr[i + 1])))) {
            long long sign = 1;
            if (expr[i] == '-') { sign = -1; ++i; }
            long long num = 0;
            while (i < n && std::isdigit(static_cast<unsigned char>(expr[i]))) {
                num = num * 10 + (expr[i] - '0');
                ++i;
            }
            tokens.push_back({true, sign * num, 0});
            expectUnary = false;
        } else if (expr[i] == '(') {
            tokens.push_back({false, 0, '('});
            ++i;
            expectUnary = true;
        } else if (expr[i] == ')') {
            tokens.push_back({false, 0, ')'});
            ++i;
            expectUnary = false;
        } else if (isOperator(expr[i])) {
            if (expectUnary) throw std::runtime_error("Malformed expression: unexpected operator");
            tokens.push_back({false, 0, expr[i]});
            ++i;
            expectUnary = true;
        } else {
            throw std::runtime_error("Malformed expression: invalid character");
        }
    }
    if (tokens.empty() || expectUnary) {
        throw std::runtime_error("Malformed expression: incomplete input");
    }
    return tokens;
}

std::vector<Token> infixToPostfix(const std::string& expr) {
    auto tokens = tokenize(expr);
    std::vector<Token> out;
    std::stack<char> ops;

    for (const auto& tok : tokens) {
        if (tok.isNum) {
            out.push_back(tok);
        } else if (tok.op == '(') {
            ops.push('(');
        } else if (tok.op == ')') {
            while (!ops.empty() && ops.top() != '(') {
                out.push_back({false, 0, ops.top()});
                ops.pop();
            }
            if (ops.empty()) throw std::runtime_error("Mismatched parentheses");
            ops.pop();
        } else {
            while (!ops.empty() && ops.top() != '(' &&
                   (precedence(ops.top()) > precedence(tok.op) ||
                    (precedence(ops.top()) == precedence(tok.op) && tok.op != '^'))) {
                out.push_back({false, 0, ops.top()});
                ops.pop();
            }
            ops.push(tok.op);
        }
    }
    while (!ops.empty()) {
        if (ops.top() == '(') throw std::runtime_error("Mismatched parentheses");
        out.push_back({false, 0, ops.top()});
        ops.pop();
    }
    return out;
}

long long evalPostfix(const std::vector<Token>& postfix) {
    std::stack<long long> st;
    for (const auto& tok : postfix) {
        if (tok.isNum) {
            st.push(tok.val);
        } else {
            if (st.size() < 2) throw std::runtime_error("Malformed postfix expression");
            long long b = st.top(); st.pop();
            long long a = st.top(); st.pop();
            st.push(applyOp(a, b, tok.op));
        }
    }
    if (st.size() != 1) throw std::runtime_error("Malformed postfix expression");
    return st.top();
}

long long evalDirectTwoStack(const std::string& expr) {
    auto tokens = tokenize(expr);
    std::stack<long long> values;
    std::stack<char> ops;

    auto reduceTop = [&]() {
        if (values.size() < 2 || ops.empty()) {
            throw std::runtime_error("Malformed expression during reduction");
        }
        long long b = values.top(); values.pop();
        long long a = values.top(); values.pop();
        char op = ops.top(); ops.pop();
        values.push(applyOp(a, b, op));
    };

    for (const auto& tok : tokens) {
        if (tok.isNum) {
            values.push(tok.val);
        } else if (tok.op == '(') {
            ops.push('(');
        } else if (tok.op == ')') {
            while (!ops.empty() && ops.top() != '(') reduceTop();
            if (ops.empty()) throw std::runtime_error("Mismatched parentheses");
            ops.pop();
        } else {
            while (!ops.empty() && ops.top() != '(' &&
                   (precedence(ops.top()) > precedence(tok.op) ||
                    (precedence(ops.top()) == precedence(tok.op) && tok.op != '^'))) {
                reduceTop();
            }
            ops.push(tok.op);
        }
    }
    while (!ops.empty()) {
        if (ops.top() == '(') throw std::runtime_error("Mismatched parentheses");
        reduceTop();
    }
    if (values.size() != 1) throw std::runtime_error("Malformed expression");
    return values.top();
}

} // namespace expr_eval

int main() {
    using namespace expr_eval;

    // Multi-digit, precedence, right-associative power, unary minus
    assert(evalPostfix(infixToPostfix("12 + 3 * (40 - 35) ^ 2")) == 87);
    assert(evalDirectTwoStack("12 + 3 * (40 - 35) ^ 2") == 87);

    // Right-associativity of ^: 2 ^ 3 ^ 2 == 2 ^ 9 == 512 (NOT 64)
    assert(evalDirectTwoStack("2 ^ 3 ^ 2") == 512);
    assert(evalPostfix(infixToPostfix("-10 + 25 * 2")) == 40);
    assert(evalDirectTwoStack("-10 + 25 * 2") == 40);

    // Division-by-zero trap
    bool caughtDivZero = false;
    try { evalDirectTwoStack("10 / (5 - 5)"); } catch (const std::runtime_error&) { caughtDivZero = true; }
    assert(caughtDivZero);

    // Malformed expression traps
    bool caughtParens = false;
    try { evalDirectTwoStack("(2 + 3"); } catch (const std::runtime_error&) { caughtParens = true; }
    assert(caughtParens);

    bool caughtTrailingOp = false;
    try { evalDirectTwoStack("4 + * 5"); } catch (const std::runtime_error&) { caughtTrailingOp = true; }
    assert(caughtTrailingOp);

    std::cout << "expression_evaluator tests passed.\n";
    return 0;
}
