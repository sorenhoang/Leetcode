class Solution {
public:
    int minimumBuckets(string hamsters) {
        hamsters = '#' + hamsters + '#';
        int n = hamsters.size();
        int lastBucket = -1;
        int numberOfBuckets = 0;

        for (int i = 1; i < n - 1; ++i) {
            if (hamsters[i] == '.')
                continue;
            if (i == lastBucket + 1)
                continue;
            if (hamsters[i + 1] == '.') {
                lastBucket = i + 1;
                numberOfBuckets++;
                continue;
            }

            if(hamsters[i - 1] == '.')
            {
                lastBucket = i - 1;
                numberOfBuckets++;
                continue;
            }

            return -1;
        }

        return numberOfBuckets;
    }
};
