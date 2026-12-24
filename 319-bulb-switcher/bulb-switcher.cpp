class Solution {
public:
    int bulbSwitch(int n) {
     if(n==1)return 1;
      long long i=0;
      int ans=0;
      long preDiff=INT_MAX;
      while(i<n){
        long long pro=i*i;
        long long diff=n-pro;
        if(diff < preDiff && diff >=0){
            ans =i;
            preDiff=diff;
        }
        i++;
      }
      return ans;
    }
};