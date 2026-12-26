class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans; 
         vector<int>hash(100+1,0);
         for(auto b : bulbs){
            hash[b] = !hash[b];
         }
         for(int i = 1; i<=100;i++){
            if(hash[i]==1){
                ans.push_back(i);
            }
         }
         return ans;
    }
};