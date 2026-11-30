class Solution {
public:
    void helper(int r,int c,vector<vector<int>>& mat,vector<vector<int>>& ans){
        int n = mat.size();
        int m = mat[0].size();
        int i = r, j = c;
        vector<int>temp;
        while(i <n && j <m){
          temp.push_back(mat[i][j]);
          i++;
          j++;
        }
        sort(temp.begin(),temp.end());
        int row =r,col = c;
        int k = 0;
         while(row<n &&col <m && k <temp.size()){
            ans[row][col] = temp[k];
            row++;
            col++;
            k++;
         }
    }
    vector<vector<int>> diagonalSort(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();
        vector<vector<int>>ans(n,vector<int>(m,0));
        for(int i = 0; i<m;i++){
          helper(0,i,mat,ans);
        }
        for(int i = 1; i<n;i++){
          helper(i,0,mat,ans);
        }
        return ans;
    }
};