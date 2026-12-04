#include <algorithm>
#include <cassert>
#include <climits>
#include <iostream>
#include <map>
#include <queue>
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

std::vector<int> iterativePreorder(TreeNode* root) {
    if (!root) return {};
    std::vector<int> res;
    std::stack<TreeNode*> st;
    st.push(root);
    while (!st.empty()) {
        TreeNode* cur = st.top(); st.pop();
        res.push_back(cur->val);
        if (cur->right) st.push(cur->right);
        if (cur->left) st.push(cur->left);
    }
    return res;
}

std::vector<int> iterativePostorder(TreeNode* root) {
    if (!root) return {};
    std::vector<int> res;
    std::stack<TreeNode*> st;
    st.push(root);
    while (!st.empty()) {
        TreeNode* cur = st.top(); st.pop();
        res.push_back(cur->val);
        if (cur->left) st.push(cur->left);
        if (cur->right) st.push(cur->right);
    }
    std::reverse(res.begin(), res.end());
    return res;
}

bool isLeaf(TreeNode* node) { return node && !node->left && !node->right; }

void addLeftBoundary(TreeNode* root, std::vector<int>& res) {
    TreeNode* cur = root->left;
    while (cur) {
        if (!isLeaf(cur)) res.push_back(cur->val);
        cur = cur->left ? cur->left : cur->right;
    }
}

void addLeaves(TreeNode* root, std::vector<int>& res) {
    if (!root) return;
    if (isLeaf(root)) { res.push_back(root->val); return; }
    addLeaves(root->left, res);
    addLeaves(root->right, res);
}

void addRightBoundary(TreeNode* root, std::vector<int>& res) {
    std::vector<int> tmp;
    TreeNode* cur = root->right;
    while (cur) {
        if (!isLeaf(cur)) tmp.push_back(cur->val);
        cur = cur->right ? cur->right : cur->left;
    }
    for (int i = static_cast<int>(tmp.size()) - 1; i >= 0; --i) res.push_back(tmp[i]);
}

std::vector<int> boundaryTraversal(TreeNode* root) {
    if (!root) return {};
    std::vector<int> res;
    if (!isLeaf(root)) res.push_back(root->val);
    addLeftBoundary(root, res);
    addLeaves(root, res);
    addRightBoundary(root, res);
    return res;
}

std::vector<std::vector<int>> verticalOrder(TreeNode* root) {
    if (!root) return {};
    std::map<int, std::vector<int>> cols;
    std::queue<std::pair<TreeNode*, int>> q;
    q.push({root, 0});
    while (!q.empty()) {
        auto [node, col] = q.front(); q.pop();
        cols[col].push_back(node->val);
        if (node->left) q.push({node->left, col - 1});
        if (node->right) q.push({node->right, col + 1});
    }
    std::vector<std::vector<int>> res;
    for (auto& [c, vals] : cols) res.push_back(std::move(vals));
    return res;
}

TreeNode* deleteBST(TreeNode* root, int key) {
    if (!root) return nullptr;
    if (key < root->val) root->left = deleteBST(root->left, key);
    else if (key > root->val) root->right = deleteBST(root->right, key);
    else {
        if (!root->left) { TreeNode* r = root->right; delete root; return r; }
        if (!root->right) { TreeNode* l = root->left; delete root; return l; }
        TreeNode* succ = root->right;
        while (succ->left) succ = succ->left;
        root->val = succ->val;
        root->right = deleteBST(root->right, succ->val);
    }
    return root;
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
    assert((iterativePreorder(root) == std::vector<int>{5, 3, 2, 4, 7, 6, 8}));
    assert((iterativePostorder(root) == std::vector<int>{2, 4, 3, 6, 8, 7, 5}));
    assert((boundaryTraversal(root) == std::vector<int>{5, 3, 2, 4, 6, 8, 7}));
    assert(verticalOrder(root).size() == 5);

    root = deleteBST(root, 5);
    assert(isValidBST(root));
    assert((iterativeInorder(root) == std::vector<int>{2, 3, 4, 6, 7, 8}));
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
