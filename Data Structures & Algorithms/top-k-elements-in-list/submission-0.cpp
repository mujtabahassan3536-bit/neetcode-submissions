class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
    unordered_map<int ,int> mp;
    vector<vector<int>> buckets(nums.size() + 1);
    int j=0;
    for(int i=0; i<nums.size();i++){

           mp[nums[i]]++;
    }
    for(auto it = mp.begin(); it!=mp.end(); it++){
         int element = it->first;
         int fq = it->second;
         buckets[fq].push_back(element);
    }
    vector<int> result;
    for(int i=nums.size();i>0;i--){
    for(int element : buckets[i]){
         result.push_back(element);
         if (result.size() == k) {
            return result;
        }
        }
    }
       return result; 
    }
};
