class Solution {
public:
  class DisjointSet{
        vector<int>size,parent;
        public:
        DisjointSet(int n){
            size.resize(n+1,1);
            parent.resize(n+1);
            for(int i = 0; i<=n;i++) parent[i] = i;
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
    int removeStones(vector<vector<int>>& stones) {
        int maxRow = 0;
        int maxCol = 0;
        int n = stones.size();
        for(auto it : stones){
            maxRow = max(maxRow,it[0]);
            maxCol = max(maxCol,it[1]);
        }
        DisjointSet ds(maxRow + maxCol+1);
        unordered_map<int,int>stoneNode;
        for(auto it : stones){
          int nodeRow = it[0];
           int nodeCol = it[1] + maxRow + 1;
            ds.unionBySize(nodeRow,nodeCol);
            stoneNode[nodeRow] = 1;
            stoneNode[nodeCol] = 1;
        }
        int cnt = 0;
        for(auto it : stoneNode){
            if(ds.findUPar(it.first) == it.first){
                cnt++;
            }
        }
        return n - cnt;
    }
};