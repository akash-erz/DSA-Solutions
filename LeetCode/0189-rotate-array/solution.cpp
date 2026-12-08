class Solution {
public:
    void rotate(vector<int>& nums, int j) {
        int k=j%nums.size();
        reverse(nums.begin(), nums.end());
        reverse(nums.begin(), nums.begin()+k);
        reverse(nums.begin()+k, nums.end());

    }
};