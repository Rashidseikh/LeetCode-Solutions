class Solution {
public:
    string resultingString(string s) {
         stack<char>st;
         
         for(int i = 0; i<s.length();i++){
              auto ch = st.top();
              if(!st.empty() && (abs(ch - s[i]) == 1 || abs(st.top() - s[i]) == 25)){ 
                 st.pop();
                }  
                 else        
                     st.push(s[i]);
          }
        string ans = "";
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
         }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};