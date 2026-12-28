class Solution {
    bool check(const vector<int>& v, int m, int k, int day) {
        int bouquets = 0;
        int flowers = 0;
        for (int bloom : v) {
            if (bloom <= day) {
                flowers++;
                if (flowers == k) {
                    bouquets++;
                    flowers = 0;
                }
            } else {
                flowers = 0;
            }
        }
        return bouquets >= m;
    }
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        if (bloomDay.size() < (long long)m * k) return -1;
        int low = *min_element(bloomDay.begin(), bloomDay.end());
        int high = *max_element(bloomDay.begin(), bloomDay.end());     
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (check(bloomDay, m, k, mid)) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }        
        return low;
    }
};