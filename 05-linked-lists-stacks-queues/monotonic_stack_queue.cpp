#include <algorithm>
#include <cassert>
#include <cctype>
#include <deque>
#include <iostream>
#include <stack>
#include <string>
#include <vector>

/**
 * Monotonic Stack, Monotonic Queue & Expression Evaluation:
 * 1. Next Greater Element: Time O(N), Space O(N)
 * 2. Largest Rectangle in Histogram: Time O(N), Space O(N)
 * 3. Sliding Window Maximum: Time O(N), Space O(K)
 * 4. Infix-to-Postfix & Postfix Evaluation: Time O(N), Space O(N)
 */

std::vector<int> nextGreaterElement(const std::vector<int>& nums) {
    int n = static_cast<int>(nums.size());
    std::vector<int> res(n, -1);
    std::stack<int> st;
    for (int i = 0; i < n; ++i) {
        while (!st.empty() && nums[st.top()] < nums[i]) {
            res[st.top()] = nums[i];
            st.pop();
        }
        st.push(i);
    }
    return res;
}

int largestRectangleArea(const std::vector<int>& heights) {
    int n = static_cast<int>(heights.size());
    std::stack<int> st;
    int maxArea = 0;
    for (int i = 0; i <= n; ++i) {
        int curH = (i == n) ? 0 : heights[i];
        while (!st.empty() && heights[st.top()] >= curH) {
            int h = heights[st.top()];
            st.pop();
            int width = st.empty() ? i : (i - st.top() - 1);
            maxArea = std::max(maxArea, h * width);
        }
        st.push(i);
    }
    return maxArea;
}

std::vector<int> maxSlidingWindow(const std::vector<int>& nums, int k) {
    std::deque<int> dq;
    std::vector<int> res;
    for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
        if (!dq.empty() && dq.front() <= i - k) dq.pop_front();
        while (!dq.empty() && nums[dq.back()] <= nums[i]) dq.pop_back();
        dq.push_back(i);
        if (i >= k - 1) res.push_back(nums[dq.front()]);
    }
    return res;
}

int precedence(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

std::string infixToPostfix(const std::string& expr) {
    std::stack<char> ops;
    std::string out;
    for (char ch : expr) {
        if (std::isspace(static_cast<unsigned char>(ch))) continue;
        if (std::isalnum(static_cast<unsigned char>(ch))) {
            out.push_back(ch);
        } else if (ch == '(') {
            ops.push(ch);
        } else if (ch == ')') {
            while (!ops.empty() && ops.top() != '(') {
                out.push_back(ops.top());
                ops.pop();
            }
            if (!ops.empty()) ops.pop();
        } else {
            while (!ops.empty() && ops.top() != '(' &&
                   (precedence(ops.top()) > precedence(ch) ||
                    (precedence(ops.top()) == precedence(ch) && ch != '^'))) {
                out.push_back(ops.top());
                ops.pop();
            }
            ops.push(ch);
        }
    }
    while (!ops.empty()) { out.push_back(ops.top()); ops.pop(); }
    return out;
}

int evalPostfix(const std::string& postfix) {
    std::stack<int> st;
    for (char ch : postfix) {
        if (std::isdigit(static_cast<unsigned char>(ch))) {
            st.push(ch - '0');
        } else {
            int b = st.top(); st.pop();
            int a = st.top(); st.pop();
            if (ch == '+') st.push(a + b);
            else if (ch == '-') st.push(a - b);
            else if (ch == '*') st.push(a * b);
            else if (ch == '/') st.push(a / b);
        }
    }
    return st.top();
}

int main() {
    assert((nextGreaterElement({2, 1, 2, 4, 3}) == std::vector<int>{4, 2, 4, -1, -1}));
    assert(largestRectangleArea({2, 1, 5, 6, 2, 3}) == 10);
    assert((maxSlidingWindow({1, 3, -1, -3, 5, 3, 6, 7}, 3) == std::vector<int>{3, 3, 5, 5, 6, 7}));

    std::string pf = infixToPostfix("(2 + 3) * 4 - 5");
    assert(pf == "23+4*5-");
    assert(evalPostfix(pf) == 15);

    std::cout << "monotonic_stack_queue tests passed.\n";
    return 0;
}
