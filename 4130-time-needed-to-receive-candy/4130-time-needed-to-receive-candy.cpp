class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int adults = numAdults;
        int children = numChildren + 1;

        int time = 0;

        while(children>0){
            int c = min(children, 8);
            int a = min(adults, 4);

            if (children <= 8) {
                a = min(adults, 12 - c);
            }
            else if (adults <= 4) {
                c = min(children, 12 - a);
            }

            children -= c;
            adults -= a;

            if (children == 0) return time;

            time += 5;


        }
        return time;
    }
};