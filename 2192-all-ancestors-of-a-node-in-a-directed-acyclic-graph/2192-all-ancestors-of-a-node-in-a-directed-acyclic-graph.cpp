class Solution {
public:
void dfs(vector<vector<int>>&adj,vector<int>&vis,int node,vector<int>&temp){
    vis[node] = 1;
    
    for(auto it : adj[node]){
        if(!vis[it]){
            temp.push_back(it);
            dfs(adj,vis,it,temp);
           
        }
    }
}
    vector<vector<int>> getAncestors(int n, vector<vector<int>>& edges) {
        vector<vector<int>>adj(n);
        
        for(auto it : edges){
            adj[it[1]].push_back(it[0]);
        }
        vector<vector<int>>ans;
        for(int i = 0; i<n;i++){
            vector<int>temp;
            vector<int>vis(n,0);
            dfs(adj,vis,i,temp);
             sort(temp.begin(),temp.end());   
            ans.push_back(temp);
        }
        return ans;
    }
};