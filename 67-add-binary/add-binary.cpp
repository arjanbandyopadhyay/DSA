class Solution {
public:
    string addBinary(string a, string b) {
      int i=a.size()-1,j=b.size()-1;
      string ans="";
      int carry=0;
      while(i>=0 && j>=0){
        int first=a[i]-'0';
        int second=b[j]-'0';
        int sum=first+second;
        if(sum==2){
            if(carry==1){
                ans+=(1+'0');
                carry=1;
            }else{
                ans+=(0+'0');
                carry=1;
            }
        }else if(sum==1){
            if(carry==1){
                ans+=(0+'0');
                carry=1;
            }else{
                ans+=(1+'0');
            }
        }
        else{
            if(carry==1){
                ans+=(1+'0');
                carry--;
            }else{
                ans+=(0+'0');
            }
        }
        i--;
        j--;
      }

      while(i>=0){
        int val=a[i]-'0';
        if(val==1){
            if(carry==1){
                ans+=(0+'0');
                carry=1;
            }else{
                ans+=(1+'0');
            }
        }else if(val==0){
            if(carry==1){
                ans+=(1+'0');
                carry--;
            }else{
                ans+=(0+'0');
            }
        }
        i--;
      }

      while(j>=0){
        int val=b[j]-'0';
        if(val==1){
            if(carry==1){
                ans+=(0+'0');
                carry=1;
            }else{
                ans+=(1+'0');
            }
        }else if(val==0){
            if(carry==1){
                ans+=(1+'0');
                carry--;
            }else{
                ans+=(0+'0');
            }
        }
        j--;
      }
      if(carry==1)ans+=(1+'0');
      reverse(ans.begin(),ans.end());
      return ans;
        
    }
};