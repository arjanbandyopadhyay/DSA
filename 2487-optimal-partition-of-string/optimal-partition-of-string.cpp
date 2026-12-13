class Solution {
public:
   
    int partitionString(string s) {
       unordered_set<char>st;
       if(s.empty())return 0;
       
       int count=0;
       for(int i=0;i<s.size();i++){
        if(st.find(s[i])==st.end()){
            st.insert(s[i]);
        }else{
            st.clear();
            st.insert(s[i]);
            count++;
        }
       }
       return count+1; 
    }
};