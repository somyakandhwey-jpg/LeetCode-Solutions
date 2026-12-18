class Solution {
public:
    bool isPalindrome(string s) {
        
        vector<int> arr;
        for(auto& ch : s ){
            ch = tolower(ch);
            if(isalnum(ch)) {
                arr.push_back(ch);
            }
        }
        int n = arr.size();
        int j = n - 1;
        for(int i=0; i<n; i++){
            if(arr[i] != arr[j]){
                return false;
            }
            j--;
        }
        return true;

        
    }
};
