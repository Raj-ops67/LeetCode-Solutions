class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        set<int> crazy;
        for(int i=0; i<nums.size(); i++){
            crazy.insert(nums[i]);
        }
        
return nums.size()!=crazy.size();
    }
};