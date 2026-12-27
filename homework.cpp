#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

int count_index = -1; // index of the last element (-1 = empty)

template <class T>
void display(T arr[])
{
    cout << "[";
    for (int i = 0; i <= count_index; i++)
    {
        cout << arr[i];
        if (i < count_index)
            cout << ", ";
    }
    cout << "]\n";
}

template <class T>
void insert(T arr[])
{
    int choice, position, i;
    T data;

    if (count_index == 99)
    {
        cout << "Array overflow\n";
        return;
    }

    cout << "1. Insert at beginning\n";
    cout << "2. Insert at ending\n";
    cout << "3. Insert at any position\n";
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1)
    {
        position = 0;
    }
    else if (choice == 2)
    {
        position = count_index + 1;
    }
    else if (choice == 3)
    {
        cout << "Enter the position (0 to " << count_index + 1 << "): ";
        cin >> position;
    }
    else
    {
        cout << "Invalid choice.\n";
        return;
    }

    if (position < 0 || position > count_index + 1)
    {
        cout << "Insertion not possible.\n";
        return;
    }

    cout << "Enter a value: ";
    cin >> data;

    for (i = count_index + 1; i > position; i--)
    {
        arr[i] = arr[i - 1]; // shift right
    }
    arr[position] = data;
    count_index++;
    display(arr);
}

template <class T>
void delete_array(T arr[])
{
    if (count_index == -1)
    {
        display(arr);
    }
    else
    {
        int i, position;
        cout << "Enter the position you want to delete: ";
        cin >> position;

        if (position < 0 || position > count_index)
        {
            cout << "Deletion not possible.\nAs there are no elements in this position.\n";
        }
        else
        {
            for (i = position; i <= count_index - 1; i++)
            {
                arr[i] = arr[i + 1];
            }
            count_index--;
            display(arr);
        }
    }
}

template <class T>
void search(T arr[])
{
    T data;
    cout << "Enter the value you want to search: ";
    cin >> data;

    // first position (-1 if not found)
    int first = -1;
    for (int i = 0; i <= count_index; i++)
    {
        if (arr[i] == data)
        {
            first = i;
            break;
        }
    }
    cout << first << "\n";

    // all positions (for duplicates)
    bool comma = false;
    cout << "[";
    for (int i = 0; i <= count_index; i++)
    {
        if (arr[i] == data)
        {
            if (comma)
                cout << ", ";
            cout << i;
            comma = true;
        }
    }
    cout << "]\n";
}

template <class T>
void bubble_ascending(T arr[])
{
    T temp;
    int pass = 1;
    for (int i = count_index; i > 0; i--)
    {
        for (int j = 0; j < i; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
        cout << "Round " << pass++ << ": ";
        display(arr);
    }
}

template <class T>
void bubble_descending(T arr[])
{
    T temp;
    int pass = 1;
    for (int i = count_index; i > 0; i--)
    {
        for (int j = 0; j < i; j++)
        {
            if (arr[j] < arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
        cout << "Round " << pass++ << ": ";
        display(arr);
    }
}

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