class Solution {
public:
    int alternatingSum(vector<int>& nums) {

        int sum = 0;
        int flag = 1;
        for(int x: nums){
            if(flag){
                sum += x;
                flag = 0;
            }else{
                flag = 1;
                sum -= x;
            }
        }
        return sum;
    }
};