// unicorn.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Unicorn {
    string n;  
    //name and used names 

    static vector<string> un; 

    static bool nt(const string& x) {

        for (const string& s : un) { 
            if (s == x) return true; //loop throigh each name 
            //if x ==s there is already a name like that and we loop again 
        }
        return false;
    }

public:
    Unicorn(const string& x) {
        if (nt(x)==true) { 

            cout << "\nERROR NAME ALREADY TAKEN\n";
            n = ""; 
        }
        else {
            n = x;

            un.push_back(n);
            cout << "\n"<<n<<" Unicorn Created\n";
        }
    }

    ~Unicorn() {
        if (n != "") {
            for (int i = 0; i < un.size(); i++) { //erases unicorn names replaces them with empty strings

                if (un[i] == n) {
                    un.erase(un.begin() + i);

                    break;
                }
            }
            cout << "\nUNICORN Destroyed/Killed\n";
        }
    }
};

vector<string> Unicorn::un;

int main() {

    {
        Unicorn a("Star");
        Unicorn b("Moon");
        Unicorn c("Star");
    }
    

    //after this the names are free and we can use those names again 

    Unicorn d("Star"); 
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
