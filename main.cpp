// Create a class for an ArrayList

#include <iostream>
#include <vector>

using namespace std;

class ArrayList
{
private:
    vector<int> numbers;

public:
    ArrayList() {}

    void insert(int value)
    {
        numbers.push_back(value);
    }

    void display() const
    {
        cout << "[";
        for (int i = 0; i < (int)numbers.size(); i++)
        {
            cout << numbers[i];
            if (i < (int)numbers.size() - 1)
            {
                cout << ", ";
            }
        }
        cout << "]\n";
    }

    void deleteAt(int index)
    {
        if (index >= 0 && index < (int)numbers.size())
        {
            numbers.erase(numbers.begin() + index);
        }
    }

    int search(int value) const
    {
        for (int i = 0; i < (int)numbers.size(); i++)
        {
            if (numbers[i] == value)
            {
                return i;
            }
        }
        return -1;
    }

    void searchDuplicates(int value) const
    {
        vector<int> positions;

        for (int i = 0; i < (int)numbers.size(); i++)
        {
            if (numbers[i] == value)
            {
                positions.push_back(i);
            }
        }

        if (positions.empty())
        {
            cout << "[]\n";
            return;
        }

        cout << "[";
        for (int i = 0; i < (int)positions.size(); i++)
        {
            cout << positions[i];
            if (i < (int)positions.size() - 1)
            {
                cout << ", ";
            }
        }
        cout << "]\n";
    }

    void bubbleUp()
    {
        for (int i = 0; i < (int)numbers.size() - 1; i++)
        {
            for (int j = 0; j < (int)numbers.size() - i - 1; j++)
            {
                if (numbers[j] > numbers[j + 1])
                {
                    swap(numbers[j], numbers[j + 1]);
                }
            }
            cout << "Pass " << i + 1 << ": ";
            display();
        }
    }

    void bubbleDown()
    {
        for (int i = 0; i < (int)numbers.size() - 1; i++)
        {
            for (int j = 0; j < (int)numbers.size() - i - 1; j++)
            {
                if (numbers[j] < numbers[j + 1])
                {
                    swap(numbers[j], numbers[j + 1]);
                }
            }
            cout << "Pass " << i + 1 << ": ";
            display();
        }
    }
};

int main()
{
    ArrayList array;
    int choice;

    do
    {
        cout << "\n--- ArrayList Menu ---\n";
        cout << "1. Insert\n";
        cout << "2. Display\n";
        cout << "3. Delete by index\n";
        cout << "4. Search\n";
        cout << "5. Bubble Up (ascending)\n";
        cout << "6. Bubble Down (descending)\n";
        cout << "0. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;

        int value;
        int index;

        switch (choice)
        {
        case 1:
            cout << "Please enter a value: ";
            cin >> value;
            array.insert(value);
            array.display();
            break;
        case 2:
            array.display();
            break;
        case 3:
            cout << "Please enter an index: ";
            cin >> index;
            array.deleteAt(index);
            array.display();
            break;
        case 4:
            cout << "Please enter a value to search: ";
            cin >> value;
            cout << "First index: " << array.search(value) << "\n";
            cout << "All positions: ";
            array.searchDuplicates(value);
            break;
        case 5:
            array.bubbleUp();
            break;
        case 6:
            array.bubbleDown();
            break;
        case 0:
            cout << "Goodbye!\n";
            break;
        default:
            cout << "Invalid choice.\n";
        }
    } while (choice != 0);

    return 0;
}