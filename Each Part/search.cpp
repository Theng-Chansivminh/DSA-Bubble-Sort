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
            if (comma) cout << ", ";
            cout << i;
            comma = true;
        }
    }
    cout << "]\n";
}