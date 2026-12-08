class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int len=nums.size();
        int total=0;
        int sum=len*(len+1)/2;
        for(int i=0;i<len;i++){
            total=total+nums[i];
        }
        return sum-total;
    }
};