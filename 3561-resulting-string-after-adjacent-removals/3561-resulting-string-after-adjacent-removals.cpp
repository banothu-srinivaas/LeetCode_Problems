class Solution {
public:
    string resultingString(string s) {
    
        int n=s.size();
        if(n==1) return s;
         stack<char> st;
         st.push(s[0]);
         for(int i=1;i<n;i++){
           
        
            if(!st.empty() &&
            (abs(s[i]-st.top())==1||abs(s[i]-st.top())==25 )){
                st.pop();
            }

            else st.push(s[i]);
         }

         string ans="";
         while(!st.empty()){
            char ch=st.top();
            ans+=ch;
            st.pop();
         }
          reverse(ans.begin(), ans.end());
         return ans;
    }
};