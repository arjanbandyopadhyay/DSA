class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxSum=INT_MIN;
        int currsum=0;
        for(int val: nums){
            currsum+=val;
            maxSum=max(currsum, maxSum);
            if(currsum<0){
                currsum=0;
            }
        }
        return maxSum;
    }
};