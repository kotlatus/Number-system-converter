#include <iostream>
#include <format>
#include <string>
using namespace std;
int main(){
    while (true){
        string temp;
        cout << "\n" << "Enter a number (use prefix for base: 0b..., 0x..., 0o..., 0d): ";
        cin >> temp;
        string temp2 = temp;
        temp2.resize(2);
        string temp3 = temp.erase(0, 2);
        if(temp2 == "0b"){
            int finalytemp = stoi(temp3, nullptr, 2);
            cout << "OCT: " << oct << finalytemp << "\n";
            cout << "DEC: " << dec << finalytemp << "\n";
            cout << "HEX: " << hex << finalytemp << "\n";
        }
        else if(temp2 == "0x"){
            int finalytemp = stoi(temp3, nullptr, 16);
            cout << "OCT: " << oct << finalytemp << "\n";
            cout << "DEC: " << dec << finalytemp << "\n";
            cout << "BIN: " << format("{:b}", finalytemp) << "\n";
        }
        else if(temp2 == "0o"){
            int finalytemp = stoi(temp3, nullptr, 8);
            cout << "DEC: " << dec << finalytemp << "\n";
            cout << "BIN: " << format("{:b}", finalytemp) << "\n";
            cout << "HEX: " << hex << finalytemp << "\n";
        }
        else if(temp2 == "0d"){
            int finalytemp = stoi(temp3, nullptr, 10);
            cout << "HEX: " << hex << finalytemp << "\n";
            cout << "OCT: " << oct << finalytemp << "\n";
            cout << "BIN: " << format("{:b}", finalytemp) << "\n";
        }
        else{
            cout<< "Error";
        }
    }
    return 0;
}