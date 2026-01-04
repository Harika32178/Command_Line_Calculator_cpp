#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int choice;
    double a, b;

    cout << "Scientific Command Line Calculator\n";
    cout << "1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n";
    cout << "5. Power (a^b)\n6. Square Root\n7. Log base 10\n8. Natural Log (ln)\n";
    cout << "9. Sin\n10. Cos\n11. Tan\n";
    cout << "Enter choice: ";
    cin >> choice;

    switch (choice) {
        case 1:
            cin >> a >> b;
            cout << a + b;
            break;
        case 2:
            cin >> a >> b;
            cout << a - b;
            break;
        case 3:
            cin >> a >> b;
            cout << a * b;
            break;
        case 4:
            cin >> a >> b;
            if (b == 0) cout << "Error";
            else cout << a / b;
            break;
        case 5:
            cin >> a >> b;
            cout << pow(a, b);
            break;
        case 6:
            cin >> a;
            if (a < 0) cout << "Error";
            else cout << sqrt(a);
            break;
        case 7:
            cin >> a;
            if (a <= 0) cout << "Error";
            else cout << log10(a);
            break;
        case 8:
            cin >> a;
            if (a <= 0) cout << "Error";
            else cout << log(a);
            break;
        case 9:
            cin >> a;
            cout << sin(a);
            break;
        case 10:
            cin >> a;
            cout << cos(a);
            break;
        case 11:
            cin >> a;
            cout << tan(a);
            break;
        default:
            cout << "Invalid choice";
    }

    return 0;
}
