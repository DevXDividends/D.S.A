// Binary search TC:O(n Log n) SC:O(n)
class Solution {
public:
    bool isPossible(string arr, int noBuckets) {
        int cnt = 0;
        int n = arr.length();
        for (int i = 0; i < n; i++) {
            if (arr[i] != 'H')
                continue;

            if (i > 0 && arr[i - 1] == 'B')
                continue;

            if (i < n && arr[i + 1] == '.') {
                arr[i + 1] = 'B';
                cnt++;
            } else if (i > 0 && arr[i - 1] == '.') {
                arr[i - 1] = 'B';
                cnt++;
            } else
                return false;
            if (cnt > noBuckets)
                return false;
        }
        return true;
    }
    int minimumBuckets(string hamsters) {
        int n = hamsters.length();

        int low = 0;
        int high = n;
        int ans = -1;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (isPossible(hamsters, mid)) {
                ans = mid;
                high = mid - 1;
            } else
                low = mid + 1;
        }
        return ans;
    }
};

// greddy  TC:O(n) SC:O(1)
class Solution {
public:
    int minimumBuckets(string arr) {
        ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
        int cnt = 0;
        int n = arr.length();
        for (int i = 0; i < n; i++) {
            if (arr[i] != 'H')
                continue;

            if (i > 0 && arr[i - 1] == 'B')
                continue;

            if (i < n && arr[i + 1] == '.') {
                arr[i + 1] = 'B';
                cnt++;
            } else if (i > 0 && arr[i - 1] == '.') {
                arr[i - 1] = 'B';
                cnt++;
            } else
                return -1;
        }
        return cnt;
    }
};
