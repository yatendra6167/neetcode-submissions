class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> mp;

        for(auto it: strs){
            string st = it;
            string temp = it;

            sort(temp.begin(),temp.end());
            if(mp.find(temp) != mp.end()){
                mp[temp].push_back(st);
            }else{
                mp[temp].push_back(st);
            }
        }

        vector<vector<string>> ans;
        for(auto m: mp){
            ans.push_back(m.second);
        }
        return ans;
    }
};
