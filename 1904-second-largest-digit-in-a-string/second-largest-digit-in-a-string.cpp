class Solution {
public:
    int secondHighest(string s) {
        int a=INT_MIN,b=INT_MIN;
        for(int i=0;i<s.size();i++){
            int val=s[i]-'0';
            if(0 <= val && val <= 9){
                if(a<val){
                    b=a;
                    a=val;
                }else if(val < a && val > b){
                    b = val;
                  }
            }
        }
        return b==INT_MIN ? -1 : b;
    }
};