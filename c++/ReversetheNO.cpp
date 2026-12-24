#include <iostream>
using namespace std;
int main() {
    int num ;
    int i;
    int z = 0;

    for(num = 10829; num>0; num = num /10  ) {
    i = num%10;
    z = z*10 + i;

}
    cout << z;

return 0;

} 
