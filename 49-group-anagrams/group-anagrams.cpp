class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        vector<pair<string,string>> arr;

        for(auto &s : strs){
            string key = s;
            sort(key.begin(), key.end());
            arr.push_back({key, s});
        }

        sort(arr.begin(), arr.end());

        vector<vector<string>> ans;

        vector<string> temp;
        temp.push_back(arr[0].second);

        for(int i = 1; i < arr.size(); i++){

            if(arr[i].first == arr[i-1].first){
                temp.push_back(arr[i].second);
            }
            else{
                ans.push_back(temp);
                temp.clear();
                temp.push_back(arr[i].second);
            }
        }

        ans.push_back(temp);

        return ans;
    }
};