class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
       vector<bool>vec(101,false);
       vector<int>ans;
       for(int i=0;i<bulbs.size();i++){
         vec[bulbs[i]]=!vec[bulbs[i]];
       }
       for(int i=0;i<101;i++){
        if(vec[i]){
            ans.push_back(i);
        }
       }
       return ans; 
    }
};