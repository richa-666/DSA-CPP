#include <bits/stdc++.h>
using namespace std;
vector<int> twosum(vector <int> & arr,int target){
    int n=arr.size();
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]+arr[j]==target){
                return {i,j};
            }
        }
    }
    return {-1,-1};
}
int main(){
    vector<int> arr={2,7,4,8,9,5};
    int target=9;
    vector <int> ans=twosum(arr,target);
    cout<<ans[0]<<"  "<<ans[1]<<endl;
    return 0;



}
