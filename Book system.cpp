#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>  // for system("clear") or "cls"
using namespace std;

// Function prototypes
void showMainMenu();
void showHistoryMenu();
void showLearnMenu();
void displayFileContent(const string& filename);
void clearScreen();

int main() {
    int mainChoice;
    do {
        showMainMenu();
        cout << "Enter your choice: ";
        cin >> mainChoice;

        switch (mainChoice) {
            case 1:
                showHistoryMenu();
                break;
            case 2:
                showLearnMenu();
                break;
            case 3:
                cout << "\nExiting C++ Book System. Goodbye!\n";
                break;
            default:
                cout << "\033[31mInvalid choice! Please enter 1, 2, or 3.\033[0m\n";
        }
    } while (mainChoice != 3);

    return 0;
}

void showMainMenu() {
    clearScreen();
    cout << "\n\033[33m======== FOUNDATIONS AND HISTORY OF C++ ========\033[0m\n";
    cout << "  1. History of C++\n";
    cout << "  2. Learn about C++ Concepts\n";
    cout << "  3. Exit\n";
    cout << "\033[33m=================================================\033[0m\n";
}

void showHistoryMenu() {
    int choice;
    do {
        clearScreen();
        cout << "\n\033[36m======== HISTORY OF C++ ========\033[0m\n";
        cout << "  1. Introduction\n";
        cout << "  2. Origin and Development\n";
        cout << "  3. Evolution (C++98 to C++20)\n";
        cout << "  4. Back to Main Menu\n";
        cout << "\033[36m================================\033[0m\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                displayFileContent("history_intro.txt");
                break;
            case 2:
                displayFileContent("history_origin.txt");
                break;
            case 3:
                displayFileContent("history_evolution.txt");
                break;
            case 4:
                return;
            default:
                cout << "\033[31mInvalid choice!\033[0m\n";
        }
        cout << "\nPress Enter to continue...";
        cin.ignore();
        cin.get();
    } while (choice != 4);
}

void showLearnMenu() {
    int choice;
    do {
        clearScreen();
        cout << "\n\033[35m======== LEARN C++ CONCEPTS ========\033[0m\n";
        cout << "  1. Data Types\n";
        cout << "  2. Control Flow (if, switch)\n";
        cout << "  3. Loops (for, while, do-while)\n";
        cout << "  4. Arrays\n";
        cout << "  5. File Streams (ifstream, ofstream)\n";
        cout << "  6. Back to Main Menu\n";
        cout << "\033[35m====================================\033[0m\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                displayFileContent("datatypes.txt");
                break;
            case 2:
                displayFileContent("controlflow.txt");
                break;
            case 3:
                displayFileContent("loops.txt");
                break;
            case 4:
                displayFileContent("arrays.txt");
                break;
            case 5:
                displayFileContent("filestreams.txt");
                break;
            case 6:
                return;
            default:
                cout << "\033[31mInvalid choice!\033[0m\n";
        }
        cout << "\nPress Enter to continue...";
        cin.ignore();
        cin.get();
    } while (choice != 6);
}

void displayFileContent(const string& filename) {
    ifstream file(filename.c_str());
    if (!file) {
        cout << "\033[31mError: Cannot open file '" << filename << "'. Make sure it exists.\033[0m\n";
        return;
    }
    cout << "\n\033[32m--- Content ---\033[0m\n";
    string line;
    while (getline(file, line)) {
        cout << line << endl;
    }
    file.close();
    cout << "\033[32m--- End of content ---\033[0m\n";
}

void clearScreen() {
    // For Windows: system("cls");
    // For Linux/Mac: system("clear");
    // Use conditional compilation or simply comment if you don't want screen clearing.
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}