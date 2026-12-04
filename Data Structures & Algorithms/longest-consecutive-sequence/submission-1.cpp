
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> mp;

        for(int i = 0; i < nums.size(); i++) {
            mp.insert(nums[i]);
        }

        int maxl = 0;
        for(int i = 0; i < nums.size(); i++) {
            if(mp.count(nums[i] - 1) == 0){
               int length = 1;
               int current = nums[i];
               while(mp.count(current + 1) == 1) {
                    current++;
                    length++;
                }

                maxl = max(maxl, length);
            }
            }
               
        
        return maxl;
               
        }

    };

