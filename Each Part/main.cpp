#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

int count_index = -1; // index of the last element (-1 = empty)

// each part is in its own file (display must be first)
#include "display.cpp"
#include "insert.cpp"
#include "delete.cpp"
#include "search.cpp"
#include "bubble_ascending.cpp"
#include "bubble_descending.cpp"

template <class T>
void array_menu()
{
    T arr[100];
    int choice, n;

    cout << "How many elements do you want to store? (1-100): ";
    cin >> n;
    while (cin && (n < 1 || n > 100))
    {
        cout << "Please enter a number from 1 to 100: ";
        cin >> n;
    }
    if (!cin)
        return;

    for (int i = 0; i < n; i++)
    {
        cout << "Enter element " << i + 1 << ": ";
        cin >> arr[i];
        count_index++;
    }
    display(arr);
    while (true)
    {
        cout << "\n---Array Menu---\n";
        cout << "1. Insert.\n";
        cout << "2. Delete.\n";
        cout << "3. Display.\n";
        cout << "4. Search.\n";
        cout << "5. Bubble Sort (Ascending).\n";
        cout << "6. Bubble Sort (Descending).\n";
        cout << "7. Exit.\n";
        cout << "Enter your choice: ";
        if (!(cin >> choice))
            break; // stop on wrong input

        switch (choice)
        {
        case 1:
            insert(arr);
            break;
        case 2:
            delete_array(arr);
            break;
        case 3:
            display(arr);
            break;
        case 4:
            search(arr);
            break;
        case 5:
            bubble_ascending(arr);
            break;
        case 6:
            bubble_descending(arr);
            break;
        case 7:
            cout << "---Thank you for using our program!---\n";
            exit(0);
        default:
            cout << "Invalid choice.\n";
        }
    }
}

int main()
{
    int type;
    cout << "What type of data do you want to store?\n";
    cout << "1. int\n";
    cout << "2. float\n";
    cout << "3. string\n";
    cout << "Enter your choice: ";
    cin >> type;

    if (type == 1)
        array_menu<int>();
    else if (type == 2)
        array_menu<float>();
    else if (type == 3)
        array_menu<string>();
    else
        cout << "Invalid choice.\n";

    return 0;
}