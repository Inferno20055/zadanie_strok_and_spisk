
#include <iostream>
#include <vector>
#include <sstream>
#include <string>
#include <algorithm>
using namespace std;
int main()
{
    setlocale(LC_ALL,"Ru");
    //cout << "zadanie 1"<<endl;
    //int sum = 0;
    //long long sumOfSquares = 0;
    //int num;
    //cout << "Введите любое число:"<<endl;
    //while (true) {
    //    cin >> num;
    //    sum += num;
    //    sumOfSquares += static_cast<long long>(num) * num;

    //    if (sum == 0) {
    //        cout<<"Ответ:" << sumOfSquares << endl;
    //        break;
    //    }
    //}
    //cout << "zadanie 2" << endl;
    //int n;
    //cin >> n; 
    //int count = 0; 
    //int num = 1;   

    //while (count < n) {
    //    for (int i = 0; i < num && count < n; i++) {
    //        cout << num;
    //        count++;
    //        if (count < n) cout << " "; 
    //    }
    //    num++;
    //}

    //cout << endl;
   /* cout << "zadanie 3" << endl;
    string line;
    getline(cin, line);
    istringstream iss(line);

    const int MAX_SIZE = 1000; 
    int lst[MAX_SIZE];
    int count = 0; 
    int n;

    while (iss >> n && count < MAX_SIZE) {
        lst[count] = n;
        count++;
    }

    int x;
    cin >> x;

    bool found = false;
    for (int i = 0; i < count; ++i) {
        if (lst[i] == x) {
            if (found) cout << " ";
            cout << i;
            found = true;
        }
    }

    if (!found)
        cout << "Отсутствует";

    cout << endl;*/
    //cout << "zadanie 4" << endl;
    /*vector<vector<int>> matrix;
    string line;

    while (true) {
        getline(cin, line);
        if (line == "end") break;

        istringstream iss(line);
        vector<int> row;
        int num;
        while (iss >> num) {
            row.push_back(num);
        }
        matrix.push_back(row);
    }

    if (matrix.empty()) {
        return 0;
    }

    int rows = matrix.size();
    int cols = matrix[0].size();

    for (const auto& row : matrix) {
        if (row.size() != cols) {
            cerr << "Неверная матрица: строки разной длины." << endl;
            return 1;
        }
    }

    vector<vector<int>> result(rows, vector<int>(cols, 0));

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            int up = (i == 0) ? rows - 1 : i - 1;
            int down = (i == rows - 1) ? 0 : i + 1;
            int left = (j == 0) ? cols - 1 : j - 1;
            int right = (j == cols - 1) ? 0 : j + 1;

            result[i][j] = matrix[up][j] + matrix[down][j] + matrix[i][left] + matrix[i][right];
        }
    }

    for (const auto& row : result) {
        for (int j = 0; j < row.size(); ++j) {
            if (j > 0) cout << " ";
            cout << row[j];
        }
        cout << endl;
    }*/
   /* cout << "zadanie 1" << endl;
    cout << "Введите строку чисел:(писать через пробел!)" << endl;
    int sum = 0,num;
    string l;
    getline(cin, l);
    istringstream iss(l);
    while (iss >> num) {
        sum += num;

    }
    cout << "Ответ:" << sum << endl;*/

    //cout << "zadanie 2" << endl;
    //cout << "Введите строку чисел:(писать через пробел!)" << endl;
    //string li;
    //int sum = 0, num;
    //getline(cin, li);
    //istringstream iss(li);
    //vector<int> numb;
    //while (iss >> num) {
    //    numb.push_back(num);
    //}
    //int n = numb.size();
    //if (n == 1) {
    //    cout<<"Выведенная строка из "<<n<<": " << numb[0] << endl;
    //    return 0;
    //}

    //vector<int> result(n);

    //for (int i = 0; i < n; ++i) {
    //    int prev_index = (i == 0) ? n - 1 : i - 1;
    //    int next_index = (i == n - 1) ? 0 : i + 1;

    //    result[i] = numb[prev_index] + numb[next_index];
    //}
    //for (int i = 0; i < n; ++i) {
    //    if (i > 0) cout << " ";
    //    cout<< result[i];
    //}
    //cout << endl;
   
    cout << "zadanie 3" << endl;
    cout << "Введите строку чисел:(писать через пробел!)" << endl;
    string line;
    getline(cin, line); 

    istringstream iss(line);
    vector<int> numbers;
    int num;

    while (iss >> num) {
        numbers.push_back(num);
    }

    if (numbers.empty()) {
        return 0;
    }

    sort(numbers.begin(), numbers.end());

    vector<int> duplicates;
    int prev = numbers[0];
    bool found_duplicate = false;

    for (size_t i = 1; i < numbers.size(); ++i) {
        if (numbers[i] == prev) {
            if (!found_duplicate || duplicates.back() != prev) {
                duplicates.push_back(prev);
                found_duplicate = true;
            }
        }
        else {
            found_duplicate = false;
            prev = numbers[i];
        }
    }

    for (size_t i = 0; i < duplicates.size(); ++i) {
        if (i > 0) cout << " ";
        cout << duplicates[i];
    }
    cout << endl;

    return 0;
}

