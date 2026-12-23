#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--){
        
    
    int n ,k;
    cin >> n >> k;
    vector<int> arr(n);
    for(int i =0;i<n;i++){
        cin >> arr[i];
    }
    
    vector<int> ans;
    deque<int> dq;
    for(int i =0;i<n;i++){
        if(!dq.empty() && dq.front() <= i - k){
            dq.pop_front();
        }
        while(!dq.empty() && arr[dq.back()] <= arr[i]){
            dq.pop_back();
        }
        dq.push_back(i);
        
        if(i >= k-1){
            ans.push_back(arr[dq.front()]);
        }
    }
    for(int x : ans){
        cout << x << " ";
    }
    cout << endl;
    }
    
return 0;
    
    

}
