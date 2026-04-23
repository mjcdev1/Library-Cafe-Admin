// Tristan Fyfe, Matthew Cunningham, Mitch Vonlukawiecki

#include <iostream>
using namespace std;

int cafeMenu();
int libMenu();

int main()
{
    int menuChoice;

    do
    {
        cout << "\n===== MAIN MENU =====\n";
        cout << "1. Cafe" << endl;
        cout << "2. Library" << endl;
        cout << "3. Exit" << endl;
        cin >> menuChoice;

        switch (menuChoice)
        {
        case 1:
            cafeMenu();
            break;
        case 2:
            libMenu();
            break;
        case 3:
            cout << "Thank you, have a nice day" << endl;
            break;
        default:
            cout << "Not an option" << endl;
        }

    } while (menuChoice != 3);

    return 0;
}