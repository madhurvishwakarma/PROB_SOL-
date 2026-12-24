class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size() ;
        double sum = 0 ;
        for( int i=0 ; i<n ; i++ ){
            int mn = nums[i] ;
            int mx = nums[i]  ;
            for( int j=i ; j<n ; j++ ){
                mn = min(mn,nums[j]) ;
                mx = max( mx , nums[j]) ;
                sum += (double)mx/mn ;
            }
        }
        return sum ;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna