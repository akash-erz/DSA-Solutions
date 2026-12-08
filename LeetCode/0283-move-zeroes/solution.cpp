class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int j=-1;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                j=i;
                break;
            }
        }
        if(j==-1) return;
        int k=j+1;
        while(k<nums.size()){
            if(nums[k]!=0){
                int temp=nums[k];
                nums[k]=nums[j];
                nums[j]=temp;
                j++;
            }
            k++;
        }
        return;
    }
};