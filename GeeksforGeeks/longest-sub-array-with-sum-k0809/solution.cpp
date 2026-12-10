class Solution {
  public:
    int longestSubarray(vector<int>& arr, int k) {
        // code here
        map<long long, int> prefixSum;
        long long sum=0;
        int maxLen=0;
        for(int i=0;i<arr.size();i++){
            sum=sum+arr[i];
            if(sum==k) maxLen = max(maxLen, i+1);
            long long rem=sum-k;
            if(prefixSum.find(rem)!=prefixSum.end()){
                int len=i-prefixSum[rem];
                maxLen=max(maxLen, len);
            }
            if(prefixSum.find(sum)==prefixSum.end())
                prefixSum[sum]=i;
        }
        return maxLen;
        
    }
};