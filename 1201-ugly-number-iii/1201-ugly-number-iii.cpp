class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1;
        long long high = 2000000000LL;
        long long la = a, lb = b, lc = c;
        long long lcm_ab = std::lcm(la, lb);
        long long lcm_bc = std::lcm(lb, lc);
        long long lcm_ac = std::lcm(la, lc);
        long long lcm_abc = std::lcm(lcm_ab, lc);
        auto countUgly = [&](long long x)-> long long{
            return (x/ la) + (x / lb) + (x / lc) - (x / lcm_ab) - (x / lcm_bc) - (x / lcm_ac) + (x / lcm_abc);
        };
        while(low < high){
            long long mid = low + (high - low) / 2;
            if(countUgly(mid) >= n){
                high = mid;
            }
            else{
                low = mid + 1;
            }
        }
        return static_cast<int>(low); 
    }
};