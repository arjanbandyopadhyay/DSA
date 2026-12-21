class Solution {
public:
    bool isPerfectSquare(int num) {
        int i=0,j=num;
        while(i<=j){
            int mid=(i+j)/2;
            long long prod=1LL*mid*mid;
            if(prod == num){
                return true;
            }
            else if(prod < num){
                i=mid+1;
            }else{
                j=mid-1;
            }
        }
        return false;
    }
};