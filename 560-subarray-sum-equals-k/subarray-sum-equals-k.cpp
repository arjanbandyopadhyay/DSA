class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
       unordered_map<int,int>m;
       int ans=0;
       vector<int>pre(nums.size(),0);
       pre[0]=nums[0];
       for(int i=1;i<nums.size();i++){
        pre[i]=pre[i-1]+nums[i];
       }

       for(int j=0;j<nums.size();j++){
        if(pre[j]==k)ans++;
        int val=pre[j]-k;
        if(m.find(val)!=m.end()){
            ans+=m[val];
        }
        m[pre[j]]++;
       }
       return ans;


    }
};