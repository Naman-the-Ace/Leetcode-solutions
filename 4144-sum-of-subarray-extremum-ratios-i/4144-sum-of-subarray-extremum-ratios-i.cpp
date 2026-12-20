class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();

        double sum = 0;
        for(int i=0;i<n;i++) {
            int mx = nums[i], mn = nums[i];

            for(int j=i;j<n;j++) {
                mn = min(mn, nums[j]);
                mx = max(mx, nums[j]);

                sum += (double)mx/mn;
            }
        }

        return sum;
    }
};