/*

 - Problem : 浮點數相加之和
 - Input   : 兩個浮點數
 - Output  : 相加結果（四捨五入至小數點後 2 位）
 - Key     : float, fixed, setprecision()
 
 */

#include <iostream>
#include <iomanip>

using namespace std;

int main(){
    float a,b;

    cin >> a >> b;
    cout << setprecision(2) << fixed << a+b << endl;
}
