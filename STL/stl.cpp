#include <bits/stdc++.h>
using namespace std;

int main(){
    pair<int,int>p1=make_pair(23,54);
    pair<int,string>p2={23,"manas"};
  //  cout<<p1<<endl;
    cout<<p1.first<<endl;
    cout<<p1.second<<endl;
    // cout<<p2<<endl;
    cout<<p2.first<<endl;
    // cout<<p2<<endl;
    cout<<p2.second<<endl;

    pair<string,int>marks[3];
    marks[0]={"dilip",20};
    marks[1]={"deepak",22};
    marks[2]={"rajiv",23};
    swap(marks[1],marks[2]);
    for(int i=0;i<3;i++){
       cout<<marks[i].first<<" "<<marks[i].second<<endl;
    }

}
// int main(){
//     vector<int>v1(5,5);
//     // cout<<p2<<endl;
//   for(int i=0;i<v1.size();i++){
//     cout<<v1[i]<<endl;
//   }
//     return 0;
// }
