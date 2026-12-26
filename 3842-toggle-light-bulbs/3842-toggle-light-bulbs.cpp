class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        unordered_map<int,int>freq;
        vector<int>result;
        for(int i = 0 ; i < n ; i ++ ) {
            freq[bulbs[i]]++;
        }
        for(auto &it : freq) {
            int ele = (it.second);
            if(ele & 1) result.push_back(it.first);
        }
        sort(result.begin(),result.end());
        return result;
    }
};