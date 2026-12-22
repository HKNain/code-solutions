class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> hash;
        for(int i=0;i<s.size();i++){
            hash[s[i]]++;
        }
        vector<pair<char, int>> nums(hash.begin(),hash.end());
        // for(auto it : hash){
        //     nums.push_back({it.first, it.second});
        // }
        sort(nums.begin(), nums.end(), [](const auto& a, const auto& b) {
            return a.second < b.second;
        });
        int sz = nums.size();
        int count = 0;
        int i=0;
        while(sz>k){
            count+=nums[i++].second;
            sz--;
        }
        return count;
    }
};
