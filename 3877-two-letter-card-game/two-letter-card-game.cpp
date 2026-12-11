
class Solution {
public:
    int score(vector<string>& cards, char x) {
        vector<int> first(26, 0), second(26, 0);
        int cg1 = 0, cg2 = 0, cntXX = 0;

        for (auto& card : cards) {
            if (card[0] == x && card[1] == x) {
                cntXX++;
            }
            else if (card[0] == x) {
                first[card[1] - 'a']++;
                cg1++;
            }
            else if (card[1] == x) {
                second[card[0] - 'a']++;
                cg2++;
            }
        }

        int maxFreq_A = 0, maxFreq_B = 0;

        for (int i = 0; i < 26; i++) {
            maxFreq_A = max(maxFreq_A, first[i]);
            maxFreq_B = max(maxFreq_B, second[i]);
        }

        int pairs_A = min(cg1 / 2, cg1 - maxFreq_A);
        int remaining_A = cg1 - 2 * pairs_A;

        int pairs_B = min(cg2 / 2, cg2 - maxFreq_B);
        int remaining_B = cg2 - 2 * pairs_B;

        int remaining = remaining_A + remaining_B;
        int extra = min(cntXX, remaining);

        // Use two remaining xx cards to improve an existing pair
        int additional = min(pairs_A + pairs_B,(cntXX - extra) / 2);

        return pairs_A + pairs_B + extra + additional;
    }
};
