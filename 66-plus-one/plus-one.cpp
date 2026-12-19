class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int l=digits.size()-1;
        if(digits[l]!=9)
        {
            digits[l]=digits[l]+1;
            return digits;
        }
       while(l>=0 && digits[l]==9){
        digits[l]=0;
        l--; 

        }
        if(l!=-1  && digits[l]!=9 ){
            digits[l]=digits[l]+1;
            return digits;
        }
         if(l==-1){ 
            digits.insert(digits.begin(),1);
            return digits;
        }
         return digits;
}
};