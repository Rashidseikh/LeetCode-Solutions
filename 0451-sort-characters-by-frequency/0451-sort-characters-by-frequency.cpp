class Solution {
public:
    string frequencySort(string s) {
          unordered_map<char,int>m;
          for(char x : s){
            m[x]++;
          }
          vector<pair<int,char>>temp;
          for(auto it : m){
            temp.push_back({it.second,it.first});
          }
          sort(temp.begin(),temp.end(),[](pair<int,char>&a,pair<int,char>&b){
            return a.first>b.first;
          });
          string ans = "";
          for(auto [cnt,ch] : temp){
            ans.append(cnt,ch);
          }
        return ans;
    }
};