#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>
#include <vector>

/**
 * Backtracking State-Space Modeling:
 * 1. Subsets: Time O(N * 2^N), Space O(N)
 * 2. Permutations: Time O(N * N!), Space O(N)
 * 3. Combination Sum: Time Exponential, Space O(target)
 * 4. N-Queens: Time O(N!), Space O(N)
 * 5. Sudoku Solver: Time O(9^(empty cells)), Space O(1)
 */

void subsetsDfs(int idx, const std::vector<int>& nums,
                std::vector<int>& cur, std::vector<std::vector<int>>& res) {
    if (idx == static_cast<int>(nums.size())) {
        res.push_back(cur);
        return;
    }
    cur.push_back(nums[idx]);
    subsetsDfs(idx + 1, nums, cur, res);
    cur.pop_back();
    subsetsDfs(idx + 1, nums, cur, res);
}

void permuteDfs(int idx, std::vector<int>& nums, std::vector<std::vector<int>>& res) {
    if (idx == static_cast<int>(nums.size())) {
        res.push_back(nums);
        return;
    }
    for (int i = idx; i < static_cast<int>(nums.size()); ++i) {
        std::swap(nums[idx], nums[i]);
        permuteDfs(idx + 1, nums, res);
        std::swap(nums[idx], nums[i]);
    }
}

void combSumDfs(int idx, int target, const std::vector<int>& cand,
                std::vector<int>& cur, std::vector<std::vector<int>>& res) {
    if (target == 0) {
        res.push_back(cur);
        return;
    }
    for (int i = idx; i < static_cast<int>(cand.size()); ++i) {
        if (cand[i] > target) break;
        cur.push_back(cand[i]);
        combSumDfs(i, target - cand[i], cand, cur, res);
        cur.pop_back();
    }
}

void solveNQueensDfs(int r, int n, std::vector<std::string>& board,
                     std::vector<bool>& col, std::vector<bool>& diag1,
                     std::vector<bool>& diag2, std::vector<std::vector<std::string>>& res) {
    if (r == n) {
        res.push_back(board);
        return;
    }
    for (int c = 0; c < n; ++c) {
        if (col[c] || diag1[r - c + n - 1] || diag2[r + c]) continue;
        col[c] = diag1[r - c + n - 1] = diag2[r + c] = true;
        board[r][c] = 'Q';
        solveNQueensDfs(r + 1, n, board, col, diag1, diag2, res);
        board[r][c] = '.';
        col[c] = diag1[r - c + n - 1] = diag2[r + c] = false;
    }
}

bool solveSudoku(std::vector<std::vector<char>>& board) {
    for (int r = 0; r < 9; ++r) {
        for (int c = 0; c < 9; ++c) {
            if (board[r][c] != '.') continue;
            for (char ch = '1'; ch <= '9'; ++ch) {
                bool valid = true;
                for (int k = 0; k < 9; ++k) {
                    if (board[r][k] == ch || board[k][c] == ch ||
                        board[3 * (r / 3) + k / 3][3 * (c / 3) + k % 3] == ch) {
                        valid = false;
                        break;
                    }
                }
                if (valid) {
                    board[r][c] = ch;
                    if (solveSudoku(board)) return true;
                    board[r][c] = '.';
                }
            }
            return false;
        }
    }
    return true;
}

int main() {
    std::vector<int> cur;
    std::vector<std::vector<int>> subsetsRes;
    subsetsDfs(0, {1, 2, 3}, cur, subsetsRes);
    assert(subsetsRes.size() == 8);

    std::vector<int> permInput = {1, 2, 3};
    std::vector<std::vector<int>> permRes;
    permuteDfs(0, permInput, permRes);
    assert(permRes.size() == 6);

    std::vector<std::vector<int>> combRes;
    cur.clear();
    combSumDfs(0, 7, {2, 3, 6, 7}, cur, combRes);
    assert(combRes.size() == 2); // [2,2,3] and [7]

    int n = 4;
    std::vector<std::string> board(n, std::string(n, '.'));
    std::vector<bool> col(n, false), d1(2 * n, false), d2(2 * n, false);
    std::vector<std::vector<std::string>> queensRes;
    solveNQueensDfs(0, n, board, col, d1, d2, queensRes);
    assert(queensRes.size() == 2);

    std::vector<std::vector<char>> sudoku = {
        {'5','3','.','.','7','.','.','.','.'},
        {'6','.','.','1','9','5','.','.','.'},
        {'.','9','8','.','.','.','.','6','.'},
        {'8','.','.','.','6','.','.','.','3'},
        {'4','.','.','8','.','3','.','.','1'},
        {'7','.','.','.','2','.','.','.','6'},
        {'.','6','.','.','.','.','2','8','.'},
        {'.','.','.','4','1','9','.','.','5'},
        {'.','.','.','.','8','.','.','7','9'}
    };
    assert(solveSudoku(sudoku));
    assert(sudoku[0][2] == '4');

    std::cout << "backtracking_patterns tests passed.\n";
    return 0;
}
