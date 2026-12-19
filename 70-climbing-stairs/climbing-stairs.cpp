class Solution {
public:
    int climbStairs(int n) {
        int first=1;
        int second=2;
        int next;
        if(n==1)
        return 1;
        if(n==2)
        return 2;
        for(int i=3; i<=n; i++ ){
         next=first+second;
            first=second;
            second=next;
        }
        return next;
    }
};