
class Solution {
public:
    vector<int> ans;

    void printDistanceNodes(TreeNode* root, int k) {
        if(root == NULL || k < 0) return;

        if(k == 0) {
            ans.push_back(root->val);
            return;
        }

        printDistanceNodes(root->left, k-1);
        printDistanceNodes(root->right, k-1);
    }

    int dfs(TreeNode* root, TreeNode* target, int k) {
        if(root == NULL) return -1;

        if(root == target) {
            printDistanceNodes(root, k);
            return 0;
        }

        int dl = dfs(root->left, target, k);

        if(dl != -1) {
            if(dl + 1 == k) {
                ans.push_back(root->val);
            }
            else {
                printDistanceNodes(root->right, k-dl-2);
            }

            return 1 + dl;
        }

        int dr = dfs(root->right, target, k);

        if(dr != -1) {
            if(dr + 1 == k) {
                ans.push_back(root->val);
            }
            else {
                printDistanceNodes(root->left, k-dr-2);
            }

            return 1 + dr;
        }

        return -1;
    }

    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        ans.clear();
        dfs(root, target, k);
        return ans;
    }
};
