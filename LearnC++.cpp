#include <bits/stdc++.h>
using namespace std;

void explainvector()
{
    vector<int> vec;

    // Insert elements
    vec.push_back(10);
    vec.push_back(20);
    vec.push_back(30);
    vec.push_back(40);
    vec.push_back(50);

    cout << "Original Vector : ";
    for(auto it : vec)
        cout << it << " ";
    cout << endl;

    // Size
    cout << "Size = " << vec.size() << endl;

    // First and Last element
    cout << "Front = " << vec.front() << endl;
    cout << "Back = " << vec.back() << endl;

    // Access by index
    cout << "Element at index 2 = " << vec[2] << endl;

    // Insert
    vec.insert(vec.begin() + 3, 22);

    cout << "\nAfter Insert :" << endl;
    for(auto it : vec)
        cout << it << " ";
    cout << endl;

    // Erase
    vec.erase(vec.begin() + 2);

    cout << "\nAfter Erase :" << endl;
    for(auto it : vec)
        cout << it << " ";
    cout << endl;

    // Pop last element
    vec.pop_back();

    cout << "\nAfter pop_back() :" << endl;
    for(auto it : vec)
        cout << it << " ";
    cout << endl;

    // Sort
    sort(vec.begin(), vec.end());

    cout << "\nAfter Sort :" << endl;
    for(auto it : vec)
        cout << it << " ";
    cout << endl;

    // Reverse
    reverse(vec.begin(), vec.end());

    cout << "\nAfter Reverse :" << endl;
    for(auto it : vec)
        cout << it << " ";
    cout << endl;

    // Find
    auto pos = find(vec.begin(), vec.end(), 22);

    if(pos != vec.end())
        cout << "\n22 Found" << endl;
    else
        cout << "\n22 Not Found" << endl;

    // Count
    cout << "Count of 22 = "
         << count(vec.begin(), vec.end(), 22) << endl;

    // Maximum and Minimum
    cout << "Maximum = "
         << *max_element(vec.begin(), vec.end()) << endl;

    cout << "Minimum = "
         << *min_element(vec.begin(), vec.end()) << endl;

    // Empty
    cout << "Is Empty = "
         << vec.empty() << endl;

    // Clear
    vec.clear();

    cout << "Size after clear = "
         << vec.size() << endl;
}

int main()
{
    explainvector();
    return 0;
}