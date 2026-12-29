class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int n = numCourses;
        vector<vector<int>> adj(n);
        vector<int> indegree(n,0);
        queue<int>q;

        for(auto x : prerequisites){
            adj[x[1]].push_back(x[0]);
            indegree[x[0]]++;
        }
        for(int i=0;i<n;i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }
        int count = 0;
        while(!q.empty()){
            int c = q.front();
            q.pop();
            count++;
            for(int j : adj[c]){
                if(--indegree[j] == 0){
                    q.push(j);
                }
            }
        }
        return count == n;
    }
};