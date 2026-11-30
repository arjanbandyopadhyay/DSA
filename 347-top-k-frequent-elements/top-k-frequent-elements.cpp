class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
      unordered_map<int ,int>m;
      vector<vector<int>>freq(nums.size()+1);
      for(auto it:nums){
        m[it]++;
      }
      for(auto it:m){
        int fre=it.second;
        int num=it.first;
        freq[fre].push_back(num);
      }
      vector<int>ans;
      for(int i=freq.size()-1;i>=0 && k > 0;i--){
       for(auto it:freq[i]){
        if(k==0)break;
        ans.push_back(it);
        k--;
       } 
      }
      return ans;  
    }
};