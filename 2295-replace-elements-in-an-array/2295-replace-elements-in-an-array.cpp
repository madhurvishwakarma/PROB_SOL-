class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> pos;
        for( int i=0 ; i<nums.size() ; i++ ) pos[nums[i]] = i ;

        for( auto& op : operations ){
            int index = pos[op[0]] ;
            nums[index] = op[1] ;
            pos[op[1]] = index ;
        }
        return nums ;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna