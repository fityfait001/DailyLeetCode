class Solution {
public:
    string trafficSignal(int timer) {
        string s="Green";
        string s1="Orange";
        string s2="Red";
        string s3="Invalid";
        if (timer==0)
        return s;

        if(timer==30){
            return s1;
        }
        if(timer>30 && timer<=90)
        return s2;

        return s3;
    }
};