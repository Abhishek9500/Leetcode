class Solution {
public:
    string reverseWords(string s) {
        stack<string>st;
        string word = "";

        for(int i=0;i<s.size();i++){
            if(s[i] == ' '){
                if(!word.empty()){
                    st.push(word);
                    word.clear();
                }
            }
            else word+=s[i];
        }

        if(!word.empty()) st.push(word);

        string ans="";
        while(st.size()>0){
            if(!ans.empty())  ans+=' ';
            ans+=st.top();
            st.pop();
        }
        return ans;
    }
};