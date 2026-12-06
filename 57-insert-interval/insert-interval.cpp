class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& nums, vector<int>& newInterval) {
       int s=newInterval[0];
       int e=newInterval[1];
       int pre=0;
       vector<vector<int>>ans;
       while(pre<nums.size()){
        int end=nums[pre][1];
        if(end >= s){
            break;
        }
        ans.push_back(nums[pre]);
            pre++;
       }
       
      vector<int>temp={s,e};
      for(int i=pre;i<nums.size();i++){
        int start=nums[i][0];
        int end=nums[i][1];
        if(temp[0] > start){
            temp[0]=start;
            temp[1] = max(temp[1], end);
            
        }
        else if(temp[0] <= start && temp[1] >= start && temp[1] < end ){
            temp[1]=end;
        }
        else if(temp[0] < start && temp[1] < start){
            ans.push_back(temp);
            temp[0]=start;
            temp[1]=end;
        }
      }
      ans.push_back(temp);
      return ans;

    }
};