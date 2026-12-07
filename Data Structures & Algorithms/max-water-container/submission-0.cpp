class Solution {
public:
    int maxArea(vector<int>& heights) {

        int left=0;
        int right=heights.size()-1;
        int area;
        int maxi=0;
        while(left<right){
            area =(right-left)*min(heights[left],heights[right]);
            maxi=max(area,maxi);
            if(heights[left]>heights[right]){
                right--;
            }
            else{
                left++;
            }

        }
        return maxi;
    }
};
