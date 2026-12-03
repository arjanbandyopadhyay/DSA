class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& nums, vector<int>& newInterval) {
     int start=newInterval[0];
     int end=newInterval[1];
     vector<vector<int>>ans;
     bool inserted = false;

for(int i=0;i<nums.size();i++){
    if(!inserted && nums[i][0] > start){
        ans.push_back({start,end});
        inserted = true;
    }
    ans.push_back(nums[i]);
}

if(!inserted){
    ans.push_back({start,end});
}
     vector<int>temp;
     vector<vector<int>>res;
     for(int i=0;i<ans.size();i++){
        int s=ans[i][0];
        int e=ans[i][1];
       if(temp.empty()){
        temp.push_back(s);
        temp.push_back(e);
       }else if( temp[0] < s && temp[1] < s){
        res.push_back(temp);
        temp[0]=s;
        temp[1]=e;
       }else if( temp[0] <= s && temp[1] >= s && temp[1] < e){
        temp[1]=e;
       }
     }
     res.push_back(temp);
     return res;  
    }
};