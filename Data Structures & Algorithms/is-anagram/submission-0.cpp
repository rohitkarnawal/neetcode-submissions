class Solution {
   public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) {
            return false;
        }
        int arr1[26] = {0};
        int arr2[26] = {0};
        for (int i = 0; i < s.size(); i++) {
            int num1 = ((int)s[i]) - 97;
            int num2 = ((int)t[i]) - 97;
            arr1[num1]++;
            arr2[num2]++;
        }
        int n1 = sizeof(arr1) / sizeof(arr1[0]);
        int n2 = sizeof(arr2) / sizeof(arr2[0]);
        if (n1 == n2 && equal(arr1, arr1 + n1, arr2)) {
           return true;
        }
        return false;
    }
};
