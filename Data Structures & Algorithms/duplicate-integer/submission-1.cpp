class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> seen;
         int s=nums.size();
        for(int i=0;i<s;i++){
            int c=seen.count(nums[i]);
            if(c==1){
                return true;
            }
            else{
                seen.insert(nums[i]);
            }

        }
      return false;  
    }
};