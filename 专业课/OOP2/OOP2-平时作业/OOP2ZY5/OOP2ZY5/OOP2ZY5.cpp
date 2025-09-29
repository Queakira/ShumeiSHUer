#include <iostream>
#include <string>
#include <algorithm> // 用于swap函数
using namespace std;

// 冒泡排序函数模板
template<typename T>
void sort_bubble(T arr[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (arr[j] < arr[j + 1]) { // 比较相邻元素
                swap(arr[j], arr[j + 1]); // 交换元素
            }
        }
    }
}

// 学生类定义
class Student {
private:
    int id;
    string name;
public:
    Student(int i, const string& n) : id(i), name(n) {}

    // 重载<运算符，按学号比较
    bool operator<(const Student& other) const {
        return id < other.id;
    }

    // 获取学号和姓名
    int getId() const { return id; }
    string getName() const { return name; }
};

int main() {
    // 测试整型数组
    int intArr[] = { 5, 3, 8, 1 };
    int n = sizeof(intArr) / sizeof(int);
    sort_bubble(intArr, n);
    cout << "Sorted integers: ";
    for (int num : intArr) cout << num << " ";
    cout << endl;

    // 测试浮点数组
    float floatArr[] = { 5.5f, 2.2f, 7.7f, 1.1f };
    n = sizeof(floatArr) / sizeof(float);
    sort_bubble(floatArr, n);
    cout << "Sorted floats: ";
    for (float num : floatArr) cout << num << " ";
    cout << endl;

    // 测试字符数组
    char charArr[] = { 'g', 'a', 'd', 'b' };
    n = sizeof(charArr) / sizeof(char);
    sort_bubble(charArr, n);
    cout << "Sorted chars: ";
    for (char ch : charArr) cout << ch << " ";
    cout << endl;

    // 测试学生类数组
    Student students[] = {
        Student(1003, "Alice"),
        Student(1001, "Bob"),
        Student(1004, "Charlie"),
        Student(1002, "David")
    };
    n = sizeof(students) / sizeof(Student);
    sort_bubble(students, n);
    cout << "Sorted students by ID:\n";
    for (const Student& s : students) {
        cout << s.getId() << "\t" << s.getName() << endl;
    }

    return 0;
}