class Solution {
public:
    bool search(vector<int>& a, int target) {
        int n=a.size();
        int high=n-1;
        int low=0;
        while(low<=high)
        {
            int mid=(low+high)>>1;
            if(a[mid]==target) return true;
            if(a[mid]==a[low]&&a[mid]==a[high])
            {
                high=high-1;
                low=low+1;
                continue;
            }
            if(a[mid]>=a[low])
            {
                if(target>=a[low]&&target<=a[mid])
                {
                    high=mid-1;
                }
                else low=mid+1;
            }
            else
            {
                if(target>=a[mid]&&target<=a[high])
                {
                    low=mid+1;
                }
                else high=mid-1;
            }
        }
        return false;
        
    }
};