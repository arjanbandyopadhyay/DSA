class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
         int i=0;
        vector<pair<int,int>>p;
        vector<vector<int>>ans;
        while(i<points.size()){
           int x=points[i][0];
           int y=points[i][1];
           int powX=(x-0)*(x-0);
           int powY=(y-0)*(y-0);
           int sum=powX+powY;
           p.push_back({sum,i});
           i++;
        }
        sort(p.begin(),p.end());
        for(auto it:p){
            int idx=it.second;
            if(k > 0){
            ans.push_back(points[idx]);
            k--;
            }else if(k==0){
                break;
            }
        }
        return ans;
    }
};