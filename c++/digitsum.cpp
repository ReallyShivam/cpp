#include <iostream>
using namespace std;
int main() {
    int sum = 0;
    int num = 10829;
    int i;
for (num = 10829; num>0; num = num/10 ) {
    i = num %10;
    sum = i + sum; 
}
    cout<<"the sum is : "<< sum <<endl;

    return 0;


}
