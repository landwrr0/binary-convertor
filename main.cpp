#include <iostream>
#include <algorithm>

using namespace std;

int main() {

long long number;

    while (true) {

        cout << "Type a Number: " << '\n';
        cin >> number;
        string result;

        if (number == -1) {
            break;
        }
            cout << "OCTAL: " << oct << number << '\n';
            cout << "HEXADECIMAL: " << hex << number << '\n';
            cout << dec << '\n';

            while (number > 0) {
                int remainder = number % 2;
                result+= to_string(remainder);
                number = number / 2;
            }

            reverse(result.begin(), result.end());
            cout << "BINARY: " << result << '\n';

    }
    return 0;
}