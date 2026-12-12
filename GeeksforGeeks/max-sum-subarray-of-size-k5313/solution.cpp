class Solution {
  public:
    int maxSubarraySum(vector<int>& arr, int k) {
        // code here
        int st=0, end=0;
        int sum=0;
        int maxSum=0;
        while(end<arr.size()){
            sum=sum+arr[end];
            if(end-st+1<k)
                end++;
            else if(end-st+1==k){
                maxSum=max(maxSum, sum);
                sum=sum-arr[st];
                end++;
                st++;
            }
        }
        return maxSum;
    }
};