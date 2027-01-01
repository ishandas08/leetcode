class Solution {
public:
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        int n=numCourses;
        vector<int>adj[n];
        for(auto &e : prerequisites){
            int u=e[0],v=e[1];
            adj[u].push_back(v);
        }
        vector<vector<bool>>dist(n,vector<bool>(n,false));
        for(int i=0;i<n;i++){
            for(auto v:adj[i]){
                dist[i][v]=true;
            }
        }
        for(int k=0;k<n;k++){
            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                    if(dist[i][k] && dist[k][j]){
                        dist[i][j]=true;
                    }
                }
            }
        }
        vector<bool>ans;
        for(auto &q : queries){
            int u=q[0],v=q[1];
            ans.push_back(dist[u][v]);
        }
        return ans;
    }
};