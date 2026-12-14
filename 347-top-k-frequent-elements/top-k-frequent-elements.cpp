class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        typedef pair<int , int> P;
    
        unordered_map<int, int> mpp;
        for(auto& num: nums){
            mpp[num]++;
        }

        priority_queue< P, vector<P>, greater<P>> pq;

        // FILLING VALUSES min HEAP

        for(auto& it : mpp){
            int value = it.first;
            int freq = it.second;

            pq.push({freq, value});

            if(pq.size() > k){
                pq.pop();
            }
        }
        vector<int> ans;
        while(!pq.empty()){
            ans.push_back(pq.top().second);
            pq.pop();
        }
        return ans;



        
    }
};