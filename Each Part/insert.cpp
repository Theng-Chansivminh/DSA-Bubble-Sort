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