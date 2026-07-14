#include <iostream>
#include <string>
using namespace std;

int string_binary_search(string arr[], int size, string target) {
    int left = 0, right = size - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target)
            return mid;
        else if (arr[mid] < target)
            left = mid + 1;
        else
            right = mid - 1;
    }

    return -1;
}

int main() {
    string cities[] = {
        "Barisal",
        "Chittagong",
        "Dhaka",
        "Khulna",
        "Mymensingh",
        "Rajshahi",
        "Rangpur",
        "Sylhet"
    };

    int size = sizeof(cities) / sizeof(cities[0]);

    cout << "Cities:\n";
    for (int i = 0; i < size; i++)
        cout << cities[i] << " ";
    cout << endl;

    string target;

    cout << "\nEnter city to search: ";
    cin >> target;

    int index = string_binary_search(cities, size, target);

    if (index != -1)
        cout << target << " found at index " << index << endl;
    else
        cout << target << " not found." << endl;

    return 0;
}
