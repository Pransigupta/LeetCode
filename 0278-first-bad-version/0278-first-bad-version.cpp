class Solution {
public:
    int firstBadVersion(int n) {
        long long start = 1;
        long long end  = n;

        while (start < end) {
            long long mid = start + (end - start ) / 2;

            if (isBadVersion(mid)) {
                end = mid;   
            } else {
              start  = mid + 1;  
            }
        }

        return start;
    }
};
