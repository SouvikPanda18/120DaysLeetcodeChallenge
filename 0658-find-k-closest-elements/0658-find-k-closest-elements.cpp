class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        priority_queue<int , vector<int>, greater<int>>minHeap;

        for(int integer : arr){
            if(k>0){
                minHeap.push(integer);
                k--;
            }
            else if(abs(minHeap.top() - x) > abs(integer - x)){
                minHeap.pop();
                minHeap.push(integer);
            }
        }
        vector<int>ans;
        while(!minHeap.empty()){
            ans.push_back(minHeap.top());
            minHeap.pop();
        }
        return ans;

    }
};