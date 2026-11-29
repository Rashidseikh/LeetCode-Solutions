class Solution {
public:
  class DisjointSet{
      vector<int>size,parent;
      public:
      DisjointSet(int n){
          size.resize(n+1,1);
          parent.resize(n+1);
          for(int i = 0; i<n;i++) parent[i] = i;
      }
      int findUPar(int node){
          if(node == parent[node]) return node;
          
          return findUPar(parent[node]);
      }
      
      void unionBySize(int u,int v){
          int ulp_u = findUPar(u);
          int ulp_v = findUPar(v);
          if(ulp_u == ulp_v) return;
          if(size[ulp_u]<size[ulp_v]){
              parent[ulp_u] = ulp_v;
              size[ulp_v] += size[ulp_u];
          }else{
              parent[ulp_v] = ulp_u;
              size[ulp_u] += size[ulp_v];
          }
      }
  };
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DisjointSet ds(n);
        
        vector<bool>ans;
        for(auto it : requests){
            int nodeU = ds.findUPar(it[0]);
            int nodeV = ds.findUPar(it[1]);
             if(nodeU == nodeV){
                ans.push_back(true);
                continue;
             }
              bool canMerge = true;
             for(auto it : restrictions){
               int nodeX = ds.findUPar(it[0]);
               int nodeY = ds.findUPar(it[1]);
               
                if((nodeU == nodeY && nodeV==nodeX) ||(nodeU == nodeX && nodeV==nodeY)){
                    canMerge = false;
                    break;
                }
             }
            if(canMerge){
                ans.push_back(true);
                ds.unionBySize(nodeU,nodeV);
            }else{
                ans.push_back(false); 
            }
        }
        return ans;
    }
};