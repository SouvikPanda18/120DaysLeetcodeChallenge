class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long ans = 0;

        for(int i=0;i<n;i++){
            int maxV = nums[i];
            int minV = nums[i];
            for(int j=i ; j<n ; j++){
                maxV = max(maxV , nums[j]);
                minV = min(minV , nums[j]);
                ans += maxV - minV;
            }
        }
        return ans;
    }
};