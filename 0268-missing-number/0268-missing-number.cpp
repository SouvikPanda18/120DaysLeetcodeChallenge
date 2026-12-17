class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int n_xor = n;

        for(int i = 0; i < n; i++) {
            n_xor = n_xor ^ i;
            n_xor = n_xor ^ nums[i];
        }

        return n_xor;
    }
};
