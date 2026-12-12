class Solution {
  public:
    int majorityElement(vector<int>& arr) {
        // code here
        int frq=0, ans=0;
        for(int i=0;i<arr.size();i++){
            if(frq==0){
                ans=arr[i];
                frq=1;
            }else if(ans==arr[i]) frq++;
            else frq--;
        }
        frq=0;
        for(int i=0;i<arr.size();i++){
            if(arr[i]==ans) frq++;
        }
        if(frq>arr.size()/2) return ans;
        else return -1;
    }
};