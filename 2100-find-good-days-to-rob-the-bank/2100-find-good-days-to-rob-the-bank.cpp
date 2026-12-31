class Solution {
public:
    vector<int> goodDaysToRobBank(vector<int>& security, int time) {
        int size = security.size();
        vector<int> pre(size, 0), suf(size, 0);

        // Prefix: consecutive non-increasing days ending at i
        int count = 0;
        for (int i = 1; i < size; i++) {
            if (security[i] <= security[i - 1]) {
                count++;
            } else {
                count = 0;
            }
            pre[i] = count;
        }

        // Suffix: consecutive non-decreasing days starting at i
        count = 0;
        for (int i = size - 2; i >= 0; i--) {
            if (security[i] <= security[i + 1]) {
                count++;
            } else {
                count = 0;
            }
            suf[i] = count;
        }

        vector<int> ans;
        for (int i = 0; i < size; i++) {
            if (pre[i] >= time && suf[i] >= time) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};