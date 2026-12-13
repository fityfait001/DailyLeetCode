class Solution {
public:
    string replaceDigits(string s) {
        string ans="";
        for(int i=0;i<s.size();i++){
            if(i%2==0){
                ans.push_back(s[i]);
            }
            if(i%2!=0){
                int num=s[i]-'0';
                ans.push_back(s[i-1]+num);
            }
        }
        return ans;
    }
};