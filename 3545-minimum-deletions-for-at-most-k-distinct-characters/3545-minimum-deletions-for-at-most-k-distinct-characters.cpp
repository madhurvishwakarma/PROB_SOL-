class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp ;
        for( auto x : s ){
            mp[x]++ ;
        }
        vector<pair<char,int>> v(mp.begin(),mp.end()) ;
        sort(v.begin(), v.end(), [](auto& a, auto& b) {
            if (a.second != b.second) return a.second > b.second; 
            return a.first < b.first;                              
        });
        int ans = 0 ;
        for (int i = k; i < v.size(); i++)   
            ans += v[i].second ;
        return ans ;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna