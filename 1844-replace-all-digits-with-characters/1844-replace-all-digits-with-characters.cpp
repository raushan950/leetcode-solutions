class Solution {
public:
    string replaceDigits(string s) {
        string ans="";
        for(int i=0;i<s.length();i++){
            if(i%2==0){
                ans+=s[i];
            }else{
                char ch=s[i-1];
                char next=ch+s[i]-'0';
                ans+=next;
            }
        }
        return ans;
    }
};