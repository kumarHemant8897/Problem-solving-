class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n = nums.size();
        int maxdiff = INT_MAX;
        int ans = 0;

        sort(nums.begin(), nums.end());

        for (int i = 0; i < n - 2; i++) {
            int j = i + 1;
            int k = n - 1;

            while (j < k) {
                int sum = nums[i] + nums[j] + nums[k];

                if (sum == target) {
                    return sum;
                }
                else if (sum < target) {
                    int diff = abs(sum - target);

                    if (maxdiff > diff) {
                        maxdiff = diff;
                        ans = sum;
                    }

                    j++;
                }
                else {
                    int diff = abs(sum - target);

                    if (maxdiff > diff) {
                        maxdiff = diff;
                        ans = sum;
                    }

                    k--;
                }
            }
        }

        return ans;
    }
};