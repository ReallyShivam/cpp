
#include <iostream>
using namespace std;

int main() {
    int sum = 0;
    int num = 10829;
    int i;

    for (; num > 0; num = num / 10) {
        i = num % 10;

        if (i % 2 == 0) {
            sum = sum + i;
        }
    }

    cout << "The sum of odd digits is: " << sum << endl;

    return 0;
}
