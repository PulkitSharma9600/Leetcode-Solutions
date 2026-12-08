
class Solution {
public:
    double myPow(double x, int n) {

        long long binForm = n;

        if(binForm < 0) {
            binForm = -binForm;
        }

        double ans = 1.0;

        while(binForm > 0) {

            if(binForm % 2 == 1) {
                ans *= x;
            }

            x *= x;
            binForm /= 2;
        }

        if(n < 0) {
            ans = 1.0 / ans;
        }

        return ans;
    }
};
