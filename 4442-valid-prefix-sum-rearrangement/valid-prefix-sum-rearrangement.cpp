class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        
        if (accumulate(nums.begin(), nums.end(), 0LL) < k)
            return nums;

        sort(begin(nums), end(nums));
        int n = nums.size();
        int l = 0;
        int ansL = -1, ansR = -1;
        long long sum = 0;
        for (int r = 0; r < n; r++) {
            sum += nums[r];
            if (sum == k and l <= r) {
                sum -= nums[l++];
            }
            if (sum > k) {
                ansL = l;
                ansR = r;
                break;
            }
        }
        vector<int> ans;
        if (ansL != -1) {
            for (int i = ansL; i <= ansR; i++) {
                ans.push_back(nums[i]);
            }
            for (int i = 0; i < n; i++) {
                if (i < ansL or i > ansR)
                    ans.push_back(nums[i]);
            }
        }
        return ans;
    }
};