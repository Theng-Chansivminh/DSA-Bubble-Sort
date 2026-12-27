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