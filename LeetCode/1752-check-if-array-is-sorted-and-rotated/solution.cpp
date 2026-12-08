class Solution {
public:
    bool check(vector<int>& nums) {
        int j=-1;
        for(int i=1;i<nums.size();i++){
            if(nums[i-1]>nums[i]){
                j=i;
            }
        }
        if(j==-1) return true;
        for(int i=1;i<j;i++){
            if(nums[i-1]>nums[i]){
                return false;
            }
        }
        for(int i=j+1;i<nums.size();i++){
            if(nums[i-1]>nums[i]){
                return false;
            }
        }

        if(nums[nums.size()-1] > nums[0]){
            return false;
        }
        return true;
    }
};