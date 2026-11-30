class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
       
        unordered_map<int, int> map;
        for(int i=0; i<nums.size();i++){
            int req = target - nums[i] ;
            int a=map.count(req);
            if (a==1){
               int id = map[req];
               return {id, i};

            }
            else{map[nums[i]]=i;
            }

        } 
        return {};
    }
};
