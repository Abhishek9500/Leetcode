class Solution {
public:
    string makeFancyString(string s) {
        string ans= "";
        int count = 1;
        for(int i=1;i<s.size();i++){
            if(s[i] != s[i-1] && count>=2){
                ans+=s[i-1];
                ans+=s[i-1];
                count= 1;
            }
            else if(s[i] != s[i-1] && count<2){
                ans+=s[i-1];
                count=1;
            }
            else count++;
        }
        if(count >= 2){
            ans+=s[s.size()-1];
            ans+=s[s.size()-1];
        }else{
            ans+=s[s.size()-1];
        }
        return ans;
    }
};