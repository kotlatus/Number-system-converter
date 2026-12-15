#include <iostream>
#include <format>
#include <string>
using namespace std;
bool VerifyOctNumber(string one){
    for(int i = 0; i != one.length(); i++){
        if(!(one[i] >= '0' && one[i] <= '7')){
            return false;
        }
    }
    return true;
}
bool VerifyBinNumber(string one){
    for(int i = 0; i != one.length(); i++){
        if(!(one[i] >= '0' && one[i] <= '1')){
            return false;
        }
    }
    return true;
}
bool VerifyDecNumber(string one){
    for(int i = 0; i != one.length(); i++){
        if(!(one[i] >= '0' && one[i] <= '9')){
            return false;
        }
    }
    return true;
}
bool VerifyHexNumber(string one){
    for(int i = 0; i != one.length(); i++){
        if(!(one[i] >= '0' && one[i] <= '9' || one[i] >= 'a' && one[i] <= 'f' || one[i] >= 'A' && one[i] <= 'F')){
            return false;
        }
    }
    return true;
}
int main(){
    while (true){
        string temp;
        cout << "\n" << "Enter a number (use prefix for base: 0b..., 0x..., 0o..., 0d..,) or 'exit': ";
        cin >> temp;
        if(temp == "exit"){
            break;
        }
        else{
            string temp2 = temp;
            temp2.resize(2);
            string temp3 = temp.erase(0, 2);
            if(temp3.empty()){
                cout << "error";
                break;
            }
            if(temp2 == "0b"){
                if(VerifyBinNumber(temp3) == true){
                    unsigned long long int finalytemp = stoull(temp3, nullptr, 2);
                    cout << "OCT: " << oct << finalytemp << "\n";
                    cout << "DEC: " << dec << finalytemp << "\n";
                    cout << "HEX: " << hex << finalytemp << "\n";
                }
                else{
                    cout << "error";
                }

            }
            else if(temp2 == "0x"){
                if(VerifyHexNumber(temp3) == true){
                    unsigned long long int finalytemp = stoull(temp3, nullptr, 16);
                    cout << "OCT: " << oct << finalytemp << "\n";
                    cout << "DEC: " << dec << finalytemp << "\n";
                    cout << "BIN: " << format("{:b}", finalytemp) << "\n";

                }
                else{
                    cout << "error";
                }

            }
            else if(temp2 == "0o"){
                if(VerifyOctNumber(temp3) == true){
                    unsigned long long int finalytemp = stoull(temp3, nullptr, 8);
                    cout << "DEC: " << dec << finalytemp << "\n";
                    cout << "BIN: " << format("{:b}", finalytemp) << "\n";
                    cout << "HEX: " << hex << finalytemp << "\n";

                }
                else{
                    cout << "error";
                }

            }
            else if(temp2 == "0d"){
                if(VerifyDecNumber(temp3) == true){
                    unsigned long long int finalytemp = stoull(temp3, nullptr, 10);
                    cout << "HEX: " << hex << finalytemp << "\n";
                    cout << "OCT: " << oct << finalytemp << "\n";
                    cout << "BIN: " << format("{:b}", finalytemp) << "\n";
                }
                else{
                    cout << "error";
                }

            }
            else{
                cout<< "Error";
            }

        }
    }
    return 0;
}
