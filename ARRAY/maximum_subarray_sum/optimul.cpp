#include<bits/stdc++.h>
using namespace std;
int maxisub(vector <int> arr){
    int sum=0;
    int maxi=INT_MIN;
    for(int i=0;i<arr.size();i++){
        sum=sum+arr[i];
        if(sum>maxi){
            maxi=sum;
        }
        if(sum<0){
            sum=0;
        }
        //if(maxi<0){ note:If your question allows an empty subarray, then 0 is fine.
         //   maxi=0;

       // }
    }
    return maxi;
}
int main(){
    vector <int> arr={-2,-3,4,-1,-2,1,5,-3};
    cout<<maxisub(arr);
    return 0;
}