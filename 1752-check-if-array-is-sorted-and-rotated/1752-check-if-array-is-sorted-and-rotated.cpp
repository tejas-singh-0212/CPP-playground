class Solution {
public:
    bool check(vector<int>& nums) {
        bool flag = false;
        int numPeeks = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            if (nums[i] > nums[(i+1)%n]) numPeeks++;
        }
        return numPeeks <= 1;
    }
};