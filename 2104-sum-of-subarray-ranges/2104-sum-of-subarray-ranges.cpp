class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        for(int i = 0 ; i < n ; i ++ ) {
            int n1 = nums[i];
            int n2 = nums[i];
            for(int j = i ; j < n ; j ++ ) {
                n1 = max(n1, nums[j]);
                n2 = min(n2, nums[j]);
                sum += abs(n2-n1);
            }
        }
        return sum;
    }
};