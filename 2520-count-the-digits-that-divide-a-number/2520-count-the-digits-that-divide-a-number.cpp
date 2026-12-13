class Solution {
public:
    int countDigits(int num) {
        int num1=num;
        int ans=0;
        while(num1){
            int last=num1%10;
            num1=num1/10;
            if(num%last==0){
                ans++;
            }
        }
        return ans;
    }
};