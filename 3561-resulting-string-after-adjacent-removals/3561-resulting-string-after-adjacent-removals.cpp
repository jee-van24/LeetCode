class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(int i=0;i<s.size();i++){
            if(st.empty()){
                st.push(s[i]);
                continue;
            }
            char ch=s[i];
            if(abs(ch-st.top())==1||abs(ch-st.top())==25){
                st.pop();
            }else{
                st.push(ch);
            }
        }
        string res;
        while(st.size()){
            res.push_back(st.top());
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};