class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long tsum = 0, lsum = 0;
        long long ans = LLONG_MAX;
        int ind = 0;

        for(int i = 0; i < n; i++) {
            tsum += nums[i];
        }

        for(int i = 0; i < n; i++) {
            lsum += nums[i];
            long long rsum = tsum - lsum;

            long long lavg = lsum / (i + 1);
            long long ravg = 0;

            if(i != n - 1) {
                ravg = rsum / (n - i - 1);
            }

            long long avg = abs(lavg - ravg);

            if(avg < ans) {
                ans = avg;
                ind = i;
            }
        }

        return ind;
    }
};