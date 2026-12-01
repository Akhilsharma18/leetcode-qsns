class Solution {
    public:
        long long gcdLL(long long a, long long b) {
                return b == 0 ? a : gcdLL(b, a % b);
          }
 long long lcm(long long a, long long b) {
                return a / gcdLL(a, b) * b;
        
         }
 bool check(long long a, long long b, long long c, long long n, long long val) {
                                                              long long cnt = 0;
               cnt += val / a;
          cnt += val / b;
               cnt += val / c;
               cnt -= val / lcm(a, b);
               cnt -= val / lcm(b, c);
               cnt -= val / lcm(c, a);
               cnt += val / lcm(a, lcm(b, c));
            return cnt >= n;
   }
int nthUglyNumber(int n, int a, int b, int c) {
             long long left = 1;
             long long right = 1LL * n * min(a, min(b, c));
             long long ans = -1;
   while (left <= right) {
                    long long mid = left + (right - left) / 2;
 if (check(a, b, c, n, mid)) {
 ans = mid;
                          right = mid - 1;
      } else {
        left = mid + 1;
  
  }
  }
      return (int)ans;
  }
};