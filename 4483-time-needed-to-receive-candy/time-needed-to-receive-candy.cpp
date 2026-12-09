class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int adults = numAdults;
        int children = numChildren + 1;

        int childrenServed = 0;

        for (int time = 0; ; time += 5) {

            int c = min(8, children);
            int a = min(4, adults);

            int remaining = 12 - (c + a);

            int extraChildren = min(remaining, children - c);
            c += extraChildren;

            remaining -= extraChildren;

            int extraAdults = min(remaining, adults - a);
            a += extraAdults;

            children -= c;
            adults -= a;

            childrenServed += c;

            if (childrenServed == numChildren + 1)
                return time;
        }
    }
};