class Solution {
public:
    int findMin(vector<int>& a) {
        int n=a.size();
        int high=n-1;
        int low=0;
        int ans=INT_MAX;
        while(low<=high)
        {
            int mid=(low+high)/2;
            if(a[low]<=a[mid])
            {
                ans=min(ans,a[low]);
                low=mid+1;
            }
            else
            {
                high=mid-1;
                ans=min(ans,a[mid]);
            }
        }
        return ans;
        
    }
};