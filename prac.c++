#include <iostream>
using namespace std;

int main() {
    int A[5];


    for (int i = 0; i < 5; i++) {
        cout << "Enter number " << i + 1 << ": ";
        cin >> A[i];
    }


    for (int i = 0; i < 5; i++) {
        cout << "Element " << i << " is " << A[i] << endl;
    }

    return 0;
}


#include <iostream>
using namespace std;

int main() {
    int age;
    cout << "Enter your age: ";
    cin >> age;

    if (age >= 18) {
        cout << "Adult" << endl;
    }

    return 0;

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;

    if (number % 2 == 0) {
        cout << "Even" << endl;
    } else {
        cout << "Odd" << endl;
    }

    return 0;
}


#include <iostream>
using namespace std;

int main() {
    for (int i = 1; i <= 5; i++) {
        cout << "Number: " << i << endl;
    }

    return 0;
}
 

#include <iostream>
using namespace std;

int main() {
    int i = 1;
    while (i <= 5) {
        cout << "Number: " << i << endl;
        i++;
    }

    return 0;
}


#include <iostream>
using namespace std;

int main() {
    int i = 1;
    do {
        cout << "Number: " << i << endl;
        i++;
    } while (i <= 5);

    return 0;
}
