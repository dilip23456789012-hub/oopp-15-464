#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int>nums={10,20,30,40,50};
    vector<int>::iterator it;
    it=nums.begin();
    cout<<*it<<endl;
    cout<<*(it+1)<<endl;
}