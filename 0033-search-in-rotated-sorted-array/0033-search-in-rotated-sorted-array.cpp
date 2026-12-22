class Solution {
public:
    int search(vector<int>& arr, int t) {
        int st=0;
        int end=arr.size()-1;
        while(st<=end)
        {
            int mid=st+(end-st)/2;
            if(arr[mid]==t)
            {
                return mid;
            }
            if(arr[st]<=arr[mid])
            {
                if(arr[st]<=t&&t<=arr[mid])
                {
                    end=mid-1;   
                }
                else
                {
                    st=mid+1;
                }
            }
            else
            {
                if(arr[mid]<=t&&t<=arr[end])
                {
                    st=mid+1;   
                }
                else
                {
                    end=mid-1;
                }
            }
        }
        return -1;
    }
};