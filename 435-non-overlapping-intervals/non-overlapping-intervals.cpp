class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& nums) {
        sort(nums.begin(),nums.end());
        vector<int>temp;
        int count=0;
        for(int i=0;i<nums.size();i++){
            int start=nums[i][0];
            int end=nums[i][1];
            if(temp.empty()){
                temp.push_back(start);
                temp.push_back(end);
            }
            else if( temp[1] <= start){
                temp[0]=start;
                temp[1]=end;
            }
            else if(temp[0]<=start && temp[1]>=start){
                int newEnd=min(temp[1],end);
                temp[1]=newEnd;
                count++;
            }
        }
        return count;
    }
};