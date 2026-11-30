class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>,vector<string>>mp;

        for(int i = 0; i<strs.size(); i++){

            string s = strs[i];
            vector<int>temp(26,0);
            for(int i = 0;i<s.length();i++){
                temp[s[i]-'a']++;
            }

            mp[temp].push_back(s);


        }
        vector<vector<string>>res;
        
        for(auto it: mp){
            vector<string> temp;
            for(auto t:it.second){
                temp.push_back(t);
                
            }
            res.push_back(temp);

        }

        return res;
        
    }
};
