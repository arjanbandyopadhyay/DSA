class Solution {
public:
int window(vector<int>& nums, int k){
int i=0,j=0,cnt=0;;
       unordered_map<int,int>m;
       while( j<nums.size()){
         m[nums[j]]++;
        while(m.size() > k){
            m[nums[i]]--;
            if(m[nums[i]]==0){
                m.erase(nums[i]);
            }
            i++;
        }
        cnt+=(j-i+1);
        j++;
       }
       return cnt;
   }
    
    int subarraysWithKDistinct(vector<int>& nums, int k) {
       return window(nums,k)-window(nums,k-1);
    }
};