class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& nums) {
      sort(nums.begin(),nums.end());
       vector<vector<int>>ans;
       vector<int>temp;
       for(int i=0;i<nums.size();i++){
        int start=nums[i][0];
        int end=nums[i][1];
        if(temp.empty()){
            temp.push_back(start);
            temp.push_back(end);
        }
        else if(temp[0] < start && temp[1] < start){
            ans.push_back(temp);
            temp[0]=start;
            temp[1]=end;
        }else if(temp[0] <= start && temp[1] >= start && temp[1] < end){
            temp[1]=end;
        }
       }
       ans.push_back(temp);
       return ans; 
    }
};