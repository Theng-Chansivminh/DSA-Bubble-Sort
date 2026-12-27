template <class T>
void insert(T arr[])
{
    int position, i;
    T data;
    cout << "Enter the position you want to insert: ";
    cin >> position;
    cout << "Enter a value: ";
    cin >> data;

    if (count_index != 99)
    {
        if (position >= 0 && position <= count_index + 1)
        {
            for (i = count_index + 1; i > position; i--)
            {
                arr[i] = arr[i - 1];
            }
            count_index++;
            arr[position] = data;
            display(arr);
        }
        else
        {
            cout << "Insertion not possible. Choose position 0 to "
                 << count_index + 1 << ".\n";
        }
    }
    else
    {
        cout << "Array overflow\n";
    }
}