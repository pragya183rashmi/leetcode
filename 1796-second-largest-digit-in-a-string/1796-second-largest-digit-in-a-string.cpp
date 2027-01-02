
class Solution {
public:
    int secondHighest(string s) {
        int largest = -1, second = -1;

        for (char ch : s) {
            if (isdigit(ch)) {
                int x = ch - '0';

                if (x > largest) {
                    second = largest;
                    largest = x;
                }
                else if (x > second && x != largest) {
                    second = x;
                }
            }
        }

        return second;
    }
};
