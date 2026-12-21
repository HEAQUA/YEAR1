// Date: 10.22.2026
// Last update: 10.22.2026

#include <iostream>
#include <string> //needed for getline
#include <iomanip> //required for setw
#include <cmath> // for math operations
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int value_a;
    int value_b;
    int command;
    
    cout << "Enter what number operation you need to do" << endl; ;
    
    while (true){
    cout << "The operations are:\n1: add\n2: subtract\n3: multiply\n4: divide\n5: mod\n6: exit\n";
    cout << "Enter: ";
    cin >> command;
        if (command >= 6){
            cout << "Exiting.." << endl;
            break;
        }
        if (command <= 0){
            cout << "Exiting.." << endl;
            break;
        }
        cout << "Enter first value: ";
        cin >> value_a;
        cout << "Enter second value: ";
        cin >> value_b;
        
        if (command == 1){
            cout << "Your answer: " << value_a + value_b << endl;
            cout << endl;
        }
        else if (command == 2){
            cout << "Your answer: " << value_a - value_b << endl;
            cout << endl;
        }
        else if (command == 3){
            cout << "Your answer: " << value_a * value_b << endl;
            cout << endl;
        }
        else if (command == 4){
            cout << "Your answer: " << value_a / value_b << endl;
            cout << endl;
        }
        else if (command == 5){
            cout << "Your answer: " << value_a % value_b << endl;
            cout << endl;
        }
        else{
            cout << "invalid command" << endl;
        }
    }
    
    int guess;
    cout << "Guess the number between 1 and 100." << endl;
    cout << "Enter: ";
    cin >> guess;
    
    cout << time(nullptr) << endl;
    
       return 0;
}
