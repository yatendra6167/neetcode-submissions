class Solution {
public:

    string encode(vector<string>& arr) {
        string encoded;
        for(auto it: arr){
            int leng = it.size();
            encoded += to_string(leng);
            encoded += '#';
            encoded += it;
        }
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        int n = s.size();
        int i = 0;
        while(i < n){
            int len = 0;
            while(i < n && s[i] != '#'){
                len = len*10 + s[i]-'0';
                i++;
            }
            i++;
            
            string st = s.substr(i,len);
            ans.push_back(st);
            i += len;
        }
        return ans;
    }
};
