class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int l = 0, r = 0;
        int n = nums.size();
        long long cur = 0, sum = 0;
        int ans = n + 1;
        sum = accumulate(begin(nums), end(nums), 0);

        if(sum == x) 
            return n;
            
        for(int r = 0; r < n;  r++) {
            cur += nums[r];
            while(l <= r and sum - cur < x) {
                cur -= nums[l++];
            }
            if(sum - cur == x) {
                ans = min(ans, n - (r - l + 1));
            }
        }
        if(ans == n + 1) ans = -1;
        return ans;

    }
};