class Solution {
public:
    void sortColors(vector<int>& nums) {
        int a=0,b=0,c=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0) a++;
            if(nums[i]==1)b++;
            if(nums[i]==2)c++;
        }
        for(int i=0;i<nums.size();i++){
            if(a-->0) nums[i]=0;
            else if(b-->0) nums[i]=1;
            else if(c-->0) nums[i]=2;
        }
    }
};