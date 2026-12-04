#include <algorithm>
#include <cassert>
#include <climits>
#include <iostream>
#include <stack>
#include <utility>
#include <vector>

/**
 * Binary Trees, Binary Lifting LCA & Binary Search Trees:
 * 1. Iterative & Morris Inorder Traversal: Time O(N), Space O(H) / O(1)
 * 2. Diameter & Recursive LCA: Time O(N), Space O(H)
 * 3. Binary Lifting LCA: Preprocess O(N log N), Query O(log N)
 * 4. BST Insert, Delete, Validate & Kth Smallest: Avg O(H), Worst O(N)
 */

struct TreeNode {
    int val;
    TreeNode *left, *right;
    explicit TreeNode(int v) : val(v), left(nullptr), right(nullptr) {}
};

std::vector<int> iterativeInorder(TreeNode* root) {
    std::vector<int> res;
    std::stack<TreeNode*> st;
    TreeNode* cur = root;
    while (cur || !st.empty()) {
        while (cur) { st.push(cur); cur = cur->left; }
        cur = st.top(); st.pop();
        res.push_back(cur->val);
        cur = cur->right;
    }
    return res;
}

std::vector<int> morrisInorder(TreeNode* root) {
    std::vector<int> res;
    TreeNode* cur = root;
    while (cur) {
        if (!cur->left) {
            res.push_back(cur->val);
            cur = cur->right;
        } else {
            TreeNode* pred = cur->left;
            while (pred->right && pred->right != cur) pred = pred->right;
            if (!pred->right) {
                pred->right = cur;
                cur = cur->left;
            } else {
                pred->right = nullptr;
                res.push_back(cur->val);
                cur = cur->right;
            }
        }
    }
    return res;
}

int diameterHelper(TreeNode* node, int& best) {
    if (!node) return 0;
    int lh = diameterHelper(node->left, best);
    int rh = diameterHelper(node->right, best);
    best = std::max(best, lh + rh);
    return 1 + std::max(lh, rh);
}

int diameterOfBinaryTree(TreeNode* root) {
    int best = 0;
    diameterHelper(root, best);
    return best;
}

class BinaryLiftingLCA {
    int LOG_;
    std::vector<std::vector<int>> up_;
    std::vector<int> depth_;

    void dfs(int u, int p, int d, const std::vector<std::vector<int>>& adj) {
        up_[u][0] = p;
        depth_[u] = d;
        for (int k = 1; k < LOG_; ++k) {
            up_[u][k] = (up_[u][k - 1] == -1) ? -1 : up_[up_[u][k - 1]][k - 1];
        }
        for (int v : adj[u]) {
            if (v != p) dfs(v, u, d + 1, adj);
        }
    }

public:
    BinaryLiftingLCA(int n, int root, const std::vector<std::vector<int>>& adj)
        : LOG_(1) {
        while ((1 << LOG_) <= n) ++LOG_;
        up_.assign(n, std::vector<int>(LOG_, -1));
        depth_.assign(n, 0);
        dfs(root, -1, 0, adj);
    }

    int lift(int u, int steps) const {
        for (int k = 0; k < LOG_ && u != -1; ++k) {
            if (steps & (1 << k)) u = up_[u][k];
        }
        return u;
    }

    int lca(int u, int v) const {
        if (depth_[u] < depth_[v]) std::swap(u, v);
        u = lift(u, depth_[u] - depth_[v]);
        if (u == v) return u;
        for (int k = LOG_ - 1; k >= 0; --k) {
            if (up_[u][k] != up_[v][k]) {
                u = up_[u][k];
                v = up_[v][k];
            }
        }
        return up_[u][0];
    }
};

TreeNode* insertBST(TreeNode* root, int key) {
    if (!root) return new TreeNode(key);
    if (key < root->val) root->left = insertBST(root->left, key);
    else if (key > root->val) root->right = insertBST(root->right, key);
    return root;
}

bool isValidBST(TreeNode* node, long long lo = LLONG_MIN, long long hi = LLONG_MAX) {
    if (!node) return true;
    if (node->val <= lo || node->val >= hi) return false;
    return isValidBST(node->left, lo, node->val) &&
           isValidBST(node->right, node->val, hi);
}

int kthSmallestBST(TreeNode* root, int k) {
    std::stack<TreeNode*> st;
    TreeNode* cur = root;
    while (cur || !st.empty()) {
        while (cur) { st.push(cur); cur = cur->left; }
        cur = st.top(); st.pop();
        if (--k == 0) return cur->val;
        cur = cur->right;
    }
    return -1;
}

void freeTree(TreeNode* root) {
    if (!root) return;
    freeTree(root->left);
    freeTree(root->right);
    delete root;
}

int main() {
    TreeNode* root = nullptr;
    for (int x : {5, 3, 7, 2, 4, 6, 8}) root = insertBST(root, x);
    assert(isValidBST(root));
    assert(kthSmallestBST(root, 3) == 4);
    assert(diameterOfBinaryTree(root) == 4);

    std::vector<int> expectedInorder = {2, 3, 4, 5, 6, 7, 8};
    assert(iterativeInorder(root) == expectedInorder);
    assert(morrisInorder(root) == expectedInorder);
    freeTree(root);

    std::vector<std::vector<int>> adj = {
        {1, 2}, {0, 3, 4}, {0}, {1}, {1}
    };
    BinaryLiftingLCA bl(5, 0, adj);
    assert(bl.lca(3, 4) == 1);
    assert(bl.lca(3, 2) == 0);

    std::cout << "tree_traversals_and_lca tests passed.\n";
    return 0;
}
