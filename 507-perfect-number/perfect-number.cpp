class Solution {
public:
    bool checkPerfectNumber(int num) {
        if(num==1)
        return false;
        int sum=0;
        for(int i=1; i<=sqrt(num); i++)
        {
        if(num%i==0){
            int j=num/i;
            if(j==num ||i==j){
                j=0;
            }
        sum=i+j+sum;}
        }
        return(num==sum);
        
        
    }
};