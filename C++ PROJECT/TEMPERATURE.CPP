#include <iostream>

int main(){
    using std::cout;
    using std::cin;
       
    double temp;
    char unit;

    cout << "*** Temperature conversion *****\n";
    cout << "F = Fahrenheit\n";
    cout << "C = Celsius\n";
    cout << "What unit would you like to convert to: ";
    cin >> unit;

    unit = toupper(unit);
    
    switch(unit){
        case 'F':
    
            cout << "Enter the temperature in Celsius: ";
            cin >> temp;

            temp = (1.8 * temp) + 32.0;
            cout << "Temperature is: " << temp << "°F\n";
        break;

        case 'C':

            cout << "Enter the temperature in Fahrenheit: ";
            cin >> temp;
            temp = (temp - 32) / 1.8;
            cout << "Temperature is: " << temp << "°C\n";
            break;
        default:
   
            cout << "Please enter in only C or F\n";

    }

            cout << "**********************************";


    cout<< "\n";
    return 0;
}
