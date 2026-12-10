
class Solution {
public:
    int strStr(string s1, string s2) {
        int i = 0;
        int j = 0;
        int start = 0;

        while (start + s2.size() <= s1.size()) {

            if (s1[i] == s2[j]) {
                i++;
                j++;

                if (j == s2.size()) {
                    return start;
                }
            }
            else {
                start++;
                i = start;
                j = 0;
            }
        }

        return -1;
    }
};
