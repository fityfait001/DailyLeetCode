class Solution {
public:
    int subtractProductAndSum(int n) {
        int n1=n;
        int sum=0;
        int product=1;
        while(n1){
            int last=n1%10;
            product=product*last;
            sum+=last;
            n1=n1/10;
        }
        return product-sum;
    }
};