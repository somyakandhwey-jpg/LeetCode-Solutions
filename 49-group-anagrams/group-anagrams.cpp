class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map< string, vector<string>> mpp;
        vector<vector<string>> ans;
        for(const string& word: strs){
            int charcount[26] = {0};
            for( const char& c : word){
                charcount[c-'a']++;
            }
            string key; 
            for( int i = 0; i<26; i++){
                if( charcount[i] > 0){
                    char ch = 'a'+ i;
                    key+= ch;
                    key+= ':';
                    key+= to_string(charcount[i]);
                    key+= ',';
                }
            }
            mpp[key].push_back(word);

        }

        for(auto& pair : mpp){
            ans.push_back( move(pair.second));
        }
        return ans;


    }
};