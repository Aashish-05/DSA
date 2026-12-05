class Solution {
public:
    string resultingString(string s) {
        stack<int>st;
        st.push(s[0]);
        for(int i=1;i<s.size();i++){
            if(!st.empty() && ((abs(s[i]-st.top())==1) || (s[i]=='z' && st.top()=='a') || (st.top()=='z' && s[i]=='a') )){
                st.pop();
            }
            else{
                st.push(s[i]);
            }
        }
        string ans = "";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};