class Solution {
public:
    int subarraySum(vector<int>& arr, int k) {
        int count=0;
        vector<int> prefixSum(arr.size(), 0);
        prefixSum[0]=arr[0];
        for(int i=1;i<arr.size();i++){
            prefixSum[i]=prefixSum[i-1]+arr[i];
        }
        unordered_map<int, int> mp;
        for(int i=0;i<arr.size();i++){
            if(prefixSum[i]==k) count++;

            int val=prefixSum[i]-k;
            if(mp.find(val)!=mp.end()){
                count=count+mp[val];
            }
            
            if(mp.find(prefixSum[i])==mp.end()){
                mp[prefixSum[i]]=0;
            }
            mp[prefixSum[i]]++;
        }

        return count;
    }
};