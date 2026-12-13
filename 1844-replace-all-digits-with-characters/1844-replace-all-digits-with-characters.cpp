class Solution {
public:
    string replaceDigits(string s) {
        for(int i=1;i<s.size();i+=2){
            int dig=s[i]-'0';
            
            char naya=s[i-1]+dig;
            s[i]=naya;
        }
        return s;
    }
};