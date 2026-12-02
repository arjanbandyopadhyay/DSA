class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
       int n=nums.size();
       vector<int>ans(n,0);
       int ps=0,ng=1;
       for(int i=0;i<n;i++){
        if(nums[i] > 0){
            ans[ps]=nums[i];
            ps+=2;
        }else{
            ans[ng]=nums[i];
            ng+=2;
        }
       }
       return ans; 
    }
};