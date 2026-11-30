/*

 - Problem : 果汁計價（單價 23.34 元）
 - Input   : 購買數量（整數）
 - Output  : 總價格（四捨五入至小數點後 2 位）
 - Key     : fixed, setprecision()
 
 */

#include <iostream>
#include <iomanip>

using namespace std;

int main(){
    int n;

    cin >> n ;
    cout << setprecision(2) << fixed << n*23.34 << endl;
}
