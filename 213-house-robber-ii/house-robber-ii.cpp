class Solution {
public:
    int rob(vector<int>& nums) {
     if(nums.size()<=3){
        int maxi=INT_MIN;
        for(auto it:nums){
            maxi=max(it,maxi);
        }
        return maxi;
     }
     int third1=0;
     int first=nums[0];
     int second=max(nums[0],nums[1]);
     for(int i=2;i<nums.size()-1;i++){
        third1=max(nums[i]+first,second);
        first=second;
        second=third1;
     }
     int third2=0;
     first=nums[1];
     second=max(nums[1],nums[2]);
     for(int i=3;i<nums.size();i++){
        third2=max(nums[i]+first,second);
        first=second;
        second=third2;
     }
     return max(third1,third2);

    } 
};
