#include <iostream>
#include <vector>
#include <string>
#include <map>
using namespace std;

class Student {
private:
    string id;
    string name;
    vector<int> attendance; // 存储10周的考勤记录

public:
    Student(string id, string name) : id(id), name(name) {
        attendance.resize(10, -1); // 初始化10周的考勤为-1
    }

    void setAttendance(int week, int status) {
        if (week >= 1 && week <= 10) {
            attendance[week - 1] = status;
        }
    }

    void display() const {
        cout << "学号：" << id << "\t姓名：" << name << "\n考勤：";
        for (int i = 0; i < 10; ++i) {
            cout << "第" << i + 1 << "周(" << attendance[i] << ") ";
        }
        cout << "\n----------------------------------------\n";
    }

    string getId() const { return id; }
    string getName() const { return name; }
};

class AttendanceSystem {
private:
    map<string, Student> students; // 用学号快速查找学生

public:
    void addStudent(const Student& s) {
        students.insert({ s.getId(), s });
    }

    bool modifyAttendance(const string& id, int week, int status) {
        auto it = students.find(id);
        if (it != students.end() && week >= 1 && week <= 10) {
            it->second.setAttendance(week, status);
            return true;
        }
        return false;
    }

    void displayAll() const {
        cout << "\n============ 考勤表总览 ============\n";
        for (const auto& pair : students) {
            pair.second.display();
        }
    }
};

int main() {
    AttendanceSystem system;

    // 添加学生
    system.addStudent(Student("1001", "张三"));
    system.addStudent(Student("1002", "李四"));
    system.addStudent(Student("1003", "王五"));

    // 填充考勤数据
    system.modifyAttendance("1001", 1, 2);  // 第1周正常
    system.modifyAttendance("1001", 2, 1);  // 第2周迟到
    system.modifyAttendance("1002", 1, 0);  // 第1周旷课
    system.modifyAttendance("1002", 3, 2);  // 第3周正常
    system.modifyAttendance("1003", 5, 1);  // 第5周迟到

    // 显示所有考勤记录
    system.displayAll();

    // 修改考勤示例
    system.modifyAttendance("1003", 5, 2); // 修正第5周为正常
    cout << "\n==== 修改后的考勤 ====\n";
    system.displayAll();

    return 0;
}