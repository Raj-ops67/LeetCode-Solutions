class Solution {
public:
    string convertToBase7(int num) {
        string s;
        if(num==0)
        return "0";
        bool negative=num<0;
        long long n=num;
        if(n<0)
        n=-n;
        while(n>0){
            int i=n%7;
            s.push_back(i+'0');
           n=n/7;
        }
        reverse(s.begin(), s.end());
        if( negative){
        
        s.insert(s.begin(), '-');
        }
        return s;
    }
};