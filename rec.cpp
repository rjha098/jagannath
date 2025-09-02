#include <iostream>
using namespace std;
int maze(int sr,int sc,int er,int ec){
   if(sr>er ||sc>ec) return 0;
   if(sr==er ||sc==ec) return 1;
      int rigthways = (sr,sc+1,er,ec);
   int downways  =  (sr+1,sc,er,ec);
 return rigthways+downways;
}
int main(){
  int n,m;
  cin>>n>>m;
  cout<<maze(0,0,n-1,m-1);
}
