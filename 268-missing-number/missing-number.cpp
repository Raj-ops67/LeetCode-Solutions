class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int missing;
        sort(nums.begin(), nums.end());
        
        for(int i=0; i<nums.size()-1; i++)
        if(nums[i+1]-nums[i]!=1){
        int sum= nums[i]+nums[i+1];
        missing =sum/2;
        return missing;
        
        }
        if(nums[0]!=0) return 0;
        else missing=nums[nums.size()-1]+1;
return missing;
    }
};