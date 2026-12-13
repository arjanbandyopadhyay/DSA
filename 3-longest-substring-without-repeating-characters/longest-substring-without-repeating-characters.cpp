class Solution {
public:
    int lengthOfLongestSubstring(string s) {
      int i=0,j=0;
      unordered_set<char>st;
      int ans=0;
      while(j<s.size()){
        while(st.count(s[j]) > 0){
            st.erase(s[i]);
            i++;
        }
        st.insert(s[j]);
        ans=max(ans,j+1-i);
        j++;
      }
      return ans;  
    }
};