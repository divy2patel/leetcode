class Solution {
public:
    int kItemsWithMaximumSum(int numOnes, int numZeros, int numNegOnes, int k) {
        int n=0;
        if(k>numOnes)
        {
            n=k-numOnes;
            if(k>numOnes+numZeros)
            {
                n=numOnes-(k-numOnes-numZeros);
                return n;
            }
            else
            {
                return k-n;
            }
        }
        else
        {
            return k;
        }
    }
};