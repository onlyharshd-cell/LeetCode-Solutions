class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int> visit;
        while (n!=1) {
            if(visit.count(n)!=0){
                return false;
            }
            int sum = 0;
            visit.insert(n);
            while (n > 0) {
                int n2 = n % 10;
                sum += n2 * n2;
                n /= 10;
            }
            n=sum;
        }
            return true;
        }
    };