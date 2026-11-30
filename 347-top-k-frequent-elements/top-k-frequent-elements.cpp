class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
      unordered_map<int,int>m;
      vector<int>ans;
      for(auto it:nums){
        m[it]++;
      } 
      vector<pair<int,int>>freq;
      for(auto it:m){
        freq.push_back({it.second,it.first});
      }
      sort(freq.begin(),freq.end());
      for(int i = freq.size() - 1; i >= 0 && k > 0; i--){
            ans.push_back(freq[i].second);
            k--;
        }
      return ans; 
    }
};