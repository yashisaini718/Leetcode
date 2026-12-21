class Solution {
    // identification: HEAP (after each process requires two greatest elements)
public:
    int lastStoneWeight(vector<int>& stones) {
        int n = stones.size();
        vector<int> nums = stones;
        while(nums.size() > 1) {
            sort(nums.begin(),nums.end());
            int n1 = nums[nums.size()-1];
            int n2 = nums[nums.size()-2];
            nums.pop_back();
            nums.pop_back();
            if (n1 != n2) nums.push_back(n1-n2);
        }
        if(nums.size() == 1) return nums[0];
        return 0;
    }
};