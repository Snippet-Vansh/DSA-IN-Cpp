#include<vector>
#include<iostream>
#include<algorithm>
#include<unordered_map>
#include<climits>

int totalFruit(std::vector<int>& a) {
    std::unordered_map<int,int> f;
       int low=0,high=0;
       int n=a.size();
       int res=INT_MIN;
       for(high=0;high<n;high++)
       {
           f[a[high]]++;
           while(f.size()>2)
           {
               f[a[low]]--;
               if(f[a[low]] ==0)
               f.erase(a[low]);
               low++;
           }


          
               int len=high-low+1;
               res=std::max(res,len);
          
       }
       return res;
   }
