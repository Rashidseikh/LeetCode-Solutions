class Solution {
public:
    int countTriplets(vector<int>& nums) {
        int  n = nums.size();
        int ans = 0;
        for(int i = 0; i<n;i++){
            int a = 0;
            for(int j = i+1; j<n;j++){
                
                 a ^=  nums[j-1];
                 int b = 0;
                 for(int k = j; k < n; k++){
                    b ^=  nums[k]; 
                 if(a==b) ans++;
                 }
                
            }
            
        }
        return ans;
    }
};