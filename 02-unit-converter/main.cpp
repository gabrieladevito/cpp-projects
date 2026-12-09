#include <iostream>
#include <cmath>
#include <limits>
#include <string>

using namespace std;

void showMenu() {

    cout << "=========================" << endl;
    cout << "|     UNIT CONVERTER    |" << endl;    
    cout << "=========================" << endl;
    cout << "| 1. Length             |" << endl;
    cout << "| 2. Mass               |" << endl;
    cout << "| 3. Temperature        |" << endl;
    cout << "| 4. Time               |" << endl;
    cout << "| 5. Speed              |" << endl;
    cout << "| 6. Volume             |" << endl;
    cout << "| 7. Digital Storage    |" << endl;
    cout << "| 8. Area               |" << endl;
    cout << "| 9. Exit               |" << endl;
    cout << "=========================" << endl;
    cout << "| Choose a category:    |" << endl;
}
void convertLength(){
    int from, to;
    double value;
    const string units[7] = {"mm", "cm", "m", "km", "in", "ft", "mi"};
    const double factors[7] = {0.001, 0.01, 1, 1000, 0.0254, 0.3048, 1609.344};
    // menu de comprimento
    cout << "=========================" << endl;
    cout << "|   LENGTH CONVERTER    |" << endl;   
    cout << "=========================" << endl;
    cout << "| 1. Millimeters (mm)   |" << endl;
    cout << "| 2. Centimeters (cm)   |" << endl;
    cout << "| 3. Meters (m)         |" << endl;
    cout << "| 4. Kilometers (km)    |" << endl;
    cout << "| 5. Inches (in)        |" << endl;
    cout << "| 6. Feet (ft)          |" << endl;
    cout << "| 7. Miles (mi)         |" << endl;
    cout << "=========================" << endl;
    // from, to e value
    cout << "| Convert from:         |" << endl;
    cout << "------------------------ " << endl;
    cin >> from;
    cout << "------------------------ " << endl;
    cout << "| Convert to:           |" << endl;
    cout << "------------------------ " << endl;
    cin >> to;
    cout << "| Enter the value:      |" << endl;
    cout << "-------------------------" << endl;
    cin >> value;

    if(cin.fail() || from < 1 || from > 7 || to < 1 || to > 7 || value < 0){
        cout << "| Invalid input!        |" << endl;
        return;
    }
    double result = value * factors[from - 1] / factors[to - 1]; // 
    cout << "| Result: " << value << " " << units[from - 1] << " = " << result << " " << units[to - 1] << endl;

}
void convertMass(){
    int from, to;
    double value;
    const string units[5] = {"mg", "g", "kg", "t", "lb"};
    const double factors[5] = {
    0.000001, 0.001, 1, 1000, 0.45359237
    };
    // menu de  massa
    cout << "=========================" << endl;
    cout << "|    MASS CONVERTER     |" << endl;   
    cout << "=========================" << endl;
    cout << "| 1. Milligrams (mg)    |" << endl;
    cout << "| 2. Grams (g)          |" << endl;
    cout << "| 3. Kilograms (kg)     |" << endl;
    cout << "| 4. Tonnes (t)         |" << endl;
    cout << "| 5. Pounds (lb)        |" << endl;
    cout << "=========================" << endl;
    // from, to e value
    cout << "| Convert from:         |" << endl;
    cout << "------------------------ " << endl;
    cin >> from;
    cout << "------------------------ " << endl;
    cout << "| Convert to:           |" << endl;
    cout << "------------------------ " << endl;
    cin >> to;
    cout << "| Enter the value:      |" << endl;
    cout << "------------------------ " << endl;
    cin >> value;

    if(cin.fail() || from < 1 || from > 5 || to < 1 || to > 5 || value < 0){
        cout << "| Invalid input!        |" << endl;
        return;
    }
    double result = value * factors[from - 1] / factors[to - 1]; // 
    cout << "| Result: " << value << " " << units[from - 1] << " = " << result << " " << units[to - 1] << endl;
    
}
void convertTemp(){
    int from, to;
    const string units[3] = {"C", "F", "K"};
    double value; 
    // menu temperatura
    cout << "=========================" << endl;
    cout << "| TEMPERATURE CONVERTER |" << endl;   
    cout << "=========================" << endl;
    cout << "| 1. Celsius (C)        |" << endl;
    cout << "| 2. Fahrenheit (F)     |" << endl;
    cout << "| 3. Kelvin (K)         |" << endl;
    cout << "=========================" << endl;
    // from, to e value
    cout << "| Convert from:         |" << endl;
    cout << "------------------------ " << endl;
    cin >> from;
    cout << "------------------------ " << endl;
    cout << "| Convert to:           |" << endl;
    cout << "------------------------ " << endl;
    cin >> to;
    cout << "| Enter the value:      |" << endl;
    cout << "------------------------ " << endl;
    cin >> value;

    if(cin.fail() || from < 1 || from > 3 || to < 1 || to > 3){
        cout << "| Invalid input!        |" << endl;
        return;
    }
    double celsius, result;
    switch(from){

    case 1:
        celsius = value;
        break;

    case 2:
        celsius = (value - 32) / 1.8;
        break;

    case 3:
        celsius = value - 273.15;
        break;
}
    if ((from == 1 && value < -273.15) ||
    (from == 2 && value < -459.67) ||
    (from == 3 && value < 0)) {

        cout << "| Invalid temperature!  |" << endl;
        return;
}
    switch(to){

    case 1:
        result = celsius;
        break;

    case 2:
        result = celsius * 1.8 + 32;
        break;

    case 3:
        result = celsius + 273.15;
        break;
}
    cout << "| Result: " << value << " " << units[from - 1] << " = " << result << " " << units[to - 1] << endl;

}
void convertTime(){ 
    int from, to;
    double value;
    const string units[4] = {"s", "min", "h", "d"};
    const double factors[4] = {
    1, 60, 3600, 86400
    };
    // menu tempo
    cout << "=========================" << endl;
    cout << "|    TIME CONVERTER     |" << endl;   
    cout << "=========================" << endl;
    cout << "| 1. Seconds (s)        |" << endl;
    cout << "| 2. Minutes (min)      |" << endl;
    cout << "| 3. Hours (h)          |" << endl;
    cout << "| 4. Days (d)           |" << endl;
    cout << "=========================" << endl;
    // from, to e value
    cout << "| Convert from:         |" << endl;
    cout << "------------------------ " << endl;
    cin >> from;
    cout << "------------------------ " << endl;
    cout << "| Convert to:           |" << endl;
    cout << "------------------------ " << endl;
    cin >> to;
    cout << "| Enter the value:      |" << endl;
    cout << "------------------------ " << endl;
    cin >> value;

     if(cin.fail() || from < 1 || from > 4 || to < 1 || to > 4 || value < 0){
        cout << "| Invalid input!        |" << endl;
        return;
    }
    double result = value * factors[from - 1] / factors[to - 1]; // 
    cout << "| Result: " << value << " " << units[from - 1] << " = " << result << " " << units[to - 1] << endl;

}
void convertSpeed(){
    int from, to;
    double value;
    const string units[3] = {"km/h", "m/s", "mph"};
    const double factors[3] = {
    1.0 / 3.6, 1, 0.44704
    };
    // menu speed
    cout << "=========================" << endl;
    cout << "|    SPEED CONVERTER    |" << endl;   
    cout << "=========================" << endl;
    cout << "| 1. km/h               |" << endl;
    cout << "| 2. m/s                |" << endl;
    cout << "| 3. (mph)              |" << endl;
    cout << "=========================" << endl;
    // from, to e value
    cout << "| Convert from:         |" << endl;
    cout << "------------------------ " << endl;
    cin >> from;
    cout << "------------------------ " << endl;
    cout << "| Convert to:           |" << endl;
    cout << "------------------------ " << endl;
    cin >> to;
    cout << "| Enter the value:      |" << endl;
    cout << "------------------------ " << endl;
    cin >> value;

     if(cin.fail() || from < 1 || from > 3 || to < 1 || to > 3 || value < 0){
        cout << "| Invalid input!        |" << endl;
        return;
    }
    double result = value * factors[from - 1] / factors[to - 1]; // 
    cout << "| Result: " << value << " " << units[from - 1] << " = " << result << " " << units[to - 1] << endl;
}
void convertVolume(){
    int from, to;
    double value;
    const string units[3] = {"mL", "L", "gal"};
    const double factors[3] = {
    0.001, 1, 3.785411784
    };
     // menu volume
    cout << "=========================" << endl;
    cout << "|    VOLUME CONVERTER   |" << endl;   
    cout << "=========================" << endl;
    cout << "| 1. Milliliters (mL)   |" << endl;
    cout << "| 2. Liters (L)         |" << endl;
    cout << "| 3. US Gallons (gal)   |" << endl;
    cout << "=========================" << endl;
    // from, to e value
    cout << "| Convert from:         |" << endl;
    cout << "------------------------ " << endl;
    cin >> from;
    cout << "------------------------ " << endl;
    cout << "| Convert to:           |" << endl;
    cout << "------------------------ " << endl;
    cin >> to;
    cout << "| Enter the value:      |" << endl;
    cout << "------------------------ " << endl;
    cin >> value;

     if(cin.fail() || from < 1 || from > 3 || to < 1 || to > 3 || value < 0){
        cout << "| Invalid input!        |" << endl;
        return;
    }
    double result = value * factors[from - 1] / factors[to - 1]; // 
    cout << "| Result: " << value << " " << units[from - 1] << " = " << result << " " << units[to - 1] << endl;
}
void convertStorage(){
    int from, to;
    double value;
    const string units[5] = {"B", "KB", "MB", "GB", "TB"};
    const double factors[5] = {
    1, 1000, 1000000,
    1000000000, 1000000000000.0
    };
    // menu storage
    cout << "=========================" << endl;
    cout << "|   STORAGE CONVERTER   |" << endl;   
    cout << "=========================" << endl;
    cout << "| 1. Bytes (B)          |" << endl;
    cout << "| 2. Kilobytes (KB)     |" << endl;
    cout << "| 3. Megabytes (MB)     |" << endl;
    cout << "| 4. Gigabytes (GB)     |" << endl;
    cout << "| 5. Terabytes (TB)     |" << endl;
    cout << "=========================" << endl;
    // from, to e value
    cout << "| Convert from:         |" << endl;
    cout << "------------------------ " << endl;
    cin >> from;
    cout << "------------------------ " << endl;
    cout << "| Convert to:           |" << endl;
    cout << "------------------------ " << endl;
    cin >> to;
    cout << "| Enter the value:      |" << endl;
    cout << "------------------------ " << endl;
    cin >> value;

     if(cin.fail() || from < 1 || from > 5 || to < 1 || to > 5 || value < 0){
        cout << "| Invalid input!        |" << endl;
        return;
    }
    double result = value * factors[from - 1] / factors[to - 1]; // 
    cout << "| Result: " << value << " " << units[from - 1] << " = " << result << " " << units[to - 1] << endl;
}
void convertArea(){
    int from, to;
    double value;
    const string units[4] = {"cm2", "m2", "km2", "ha"};
    const double factors[4] = {
    0.0001, 1, 1000000, 10000
    };
    // menu area
    cout << "=========================" << endl;
    cout << "|    AREA CONVERTER     |" << endl;
    cout << "=========================" << endl;
    cout << "| 1. Square cm (cm2)    |" << endl;
    cout << "| 2. Square m (m2)      |" << endl;
    cout << "| 3. Square km (km2)    |" << endl;
    cout << "| 4. Hectares (ha)      |" << endl;
    cout << "=========================" << endl;
    // from, to e value
    cout << "| Convert from:         |" << endl;
    cout << "------------------------ " << endl;
    cin >> from;
    cout << "------------------------ " << endl;
    cout << "| Convert to:           |" << endl;
    cout << "------------------------ " << endl;
    cin >> to;
    cout << "| Enter the value:      |" << endl;
    cout << "------------------------ " << endl;
    cin >> value;

     if(cin.fail() || from < 1 || from > 4 || to < 1 || to > 4 || value < 0){
        cout << "| Invalid input!        |" << endl;
        return;
    }
    double result = value * factors[from - 1] / factors[to - 1]; // 
    cout << "| Result: " << value << " " << units[from - 1] << " = " << result << " " << units[to - 1] << endl;
}

int main (){
    int option = 0;

    do{
        showMenu();
        cin >> option;
        
        if(cin.fail()){
            if(cin.eof() || cin.bad()){
                return 0;
            }
            cout << "| Not Valid.            |" << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // nao esquecer biblioteca <limits>
            option = 0;
            continue;   
        }

        switch (option){

            case 1: // length
                convertLength();
                
            break;

            case 2: //mass
                convertMass();

            break;

            case 3: // temperature 
                convertTemp();

            break;

            case 4: // time
                convertTime();

            break;

            case 5: // speed
                convertSpeed();

            break;

            case 6: //volume
                convertVolume();

            break;

            case 7: // digital storage
                convertStorage();

            break;

            case 8: // area
                convertArea();

            break;

            case 9: // exit
                cout << "=========================" << endl;
                cout << "| Unit converter closed |" << endl;    
                cout << "=========================" << endl;
            break;

            default:
                cout << "=========================" << endl;
                cout << "|          Error        |" << endl;    
                cout << "=========================" << endl;
            break;
        }
    } while (option != 9);
    
    return 0;
    }
