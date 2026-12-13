class Solution {
public:
    string fractionAddition(string expression) {
        int num = 0, den = 1;
        int i = 0;

        while(i < expression.size()) {
            int sign = 1;

            if(expression[i] == '-') {
                sign = -1;
                i++;
            }
            else if(expression[i] == '+') {
                i++;
            }

            int a = 0, b = 0;

            while(i < expression.size() && isdigit(expression[i])) {
                a = a*10 + expression[i]-'0';
                i++;
            }

            i++;

            while(i < expression.size() && isdigit(expression[i])) {
                b = b*10 + expression[i]-'0';
                i++;
            }

            a *= sign;

            num = num*b + a*den;
            den *= b;

            int g = gcd(abs(num),den);

            num /= g;
            den /= g;
        }

        return to_string(num)+"/"+to_string(den);
    }
};