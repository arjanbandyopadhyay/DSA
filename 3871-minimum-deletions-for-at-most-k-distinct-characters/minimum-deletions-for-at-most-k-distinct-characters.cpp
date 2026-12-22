class Solution {
public:
    int minDeletion(string s, int k) {
      vector<int>ap(26,0);
      for(int i=0;i<s.size();i++){
        int idx=s[i]-'a';
        ap[idx]++;
      }
      sort(ap.begin(),ap.end());
      int count=0;
      for(int i=ap.size()-1;i>=0;i--){
        if(ap[i] > 0){
            if(k<=0){
                count+=ap[i];
            }
            k--;
        }
      }
      return count;  
    }
};