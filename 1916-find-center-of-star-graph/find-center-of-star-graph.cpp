class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
       unordered_map<int,int>m;
       for(int i=0;i<edges.size();i++){
        for(auto it:edges[i]){
            m[it]++;
        }
       }
       for(auto it:m){
        if(it.second==edges.size()){
            return it.first;
        }
       }
       return -1;
    }
};