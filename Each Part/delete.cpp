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