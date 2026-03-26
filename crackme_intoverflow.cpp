#include <iostream>
#include <cstdint>
#include <cstdlib>

long DEBT_BALANCE = 100000000;
int8_t choice = 0;

void clearScreen() {
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

void adminTerminal() {
    clearScreen();

    std::cout << "\nADMIN TERMINAL\n";
    std::cout << "1: Set users debt to zero\n";
    std::cout << "2: Exit\n";

    int adminChoice;
    std::cout << "\nSelection: ";
    std::cin >> adminChoice;

    if (adminChoice == 1) {
        DEBT_BALANCE = 0;
        std::cout << "\n[+] Debt cleared.\n";
        std::cout << "dzctf(bob_is_free_1337)\n";
    }

    std::cout << "\nPress enter to continue...";
    std::cin.ignore();
    std::cin.get();

    clearScreen();
}

int main()
{
    while (DEBT_BALANCE != 0) {
        clearScreen();

        std::cout << "_\\|/ ^\n(_oo\n | \n/|\\\n |\n LL";
        std::cout << "\n\nplease help bob pay off his gambling debts of "
            << DEBT_BALANCE << " Groschen";

        std::cout << "\n\nMENU:"
            << "\n-1: Admin Terminal"
            << "\n1: Payment Portal"
            << "\n2: Talk to a representative";

        std::cout << "\n\nYOUR CHOICE: ";

        int input;
        std::cin >> input;
        while (std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore();
            std::cout << "\nInvalid input. Please enter a number: ";
            std::cin >> input;
        }
        if (input < 0) {
            std::cout << "\nNegative values are not allowed.\n";
            std::cin.ignore();
            std::cin.get();
            continue;
        }

        choice = (int16_t)input;

        if (choice + 1 == 0) {
            std::cout << "\n[+] Hidden admin access unlocked\n";
            std::cin.ignore();
            std::cin.get();
            adminTerminal();
            continue;
        }

        if (choice == 1) {
            std::cout << "\nPayment system is currently down...\n";
        }
        else if (choice == 2) {
            std::cout << "\nAll representatives are busy. Try again later.\n";
        }
        else {
            std::cout << "\n\nPlease choose a valid choice\n";
        }

        std::cout << "\n\nPress enter to continue...";
        std::cin.ignore();
        std::cin.get();
    }

    return 0;
}