class Solution {
public:
    pair<int,int> parse(string s) {
        int x = 0, val = 0;
        int sign = 1;

        for(int i = 0; i < s.size();) {
            if(s[i] == '+') {
                sign = 1;
                i++;
            }
            else if(s[i] == '-') {
                sign = -1;
                i++;
            }
            else {
                int num = 0;
                bool found = false;

                while(i < s.size() && isdigit(s[i])) {
                    num = num*10+s[i]-'0';
                    i++;
                    found = true;
                }

                if(i < s.size() && s[i] == 'x') {
                    x += sign*(found ? num : 1);
                    i++;
                }
                else {
                    val += sign*num;
                }
            }
        }

        return {x,val};
    }

    string solveEquation(string equation) {
        int pos = equation.find('=');

        auto left = parse(equation.substr(0,pos));
        auto right = parse(equation.substr(pos+1));

        int x = left.first-right.first;
        int val = right.second-left.second;

        if(x == 0 && val == 0) return "Infinite solutions";
        if(x == 0) return "No solution";

        return "x="+to_string(val/x);
    }
};