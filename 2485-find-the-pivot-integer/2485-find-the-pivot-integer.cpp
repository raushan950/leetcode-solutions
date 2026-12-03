class Solution {
public:
    int pivotInteger(int n) {
        int leftSum = 0;
        int rightSum = n * (n + 1) / 2;

        for (int mid = 1; mid <= n; mid++) {
            leftSum += mid;

            if (leftSum == rightSum) {
                return mid;
            }

            rightSum -= mid;
        }

        return -1;
    }
};