#include <iostream>  
#include <cstring>  
#include <iomanip>  

class Student {
private:
    char number[10];
    char name[10];
    int dailyScore;
    int finalScore;
    float generalScore;
    int place;

    static float totalScore;
    static int studentCount;

public:
    void ReadData();
    void CalcuScore();
    void PrintOut();
    friend void SortScore(Student stu[], int n);
    static float CalculateAverageScore();
};

float Student::totalScore = 0.0;
int Student::studentCount = 0;

void Student::ReadData() {
    std::cout << "Enter student number: ";
    std::cin >> number;
    std::cout << "Enter name: ";
    std::cin >> name;
    std::cout << "Enter daily score: ";
    std::cin >> dailyScore;
    std::cout << "Enter final score: ";
    std::cin >> finalScore;
}

void Student::CalcuScore() {
    generalScore = dailyScore * 0.4 + finalScore * 0.6;
    totalScore += generalScore; 
    studentCount++; 
}

void Student::PrintOut() {
    std::cout << "Student Number: " << number << ", Name: " << name
        << ", Daily Score: " << dailyScore << ", Final Score: " << finalScore
        << ", Overall Score: " << std::fixed << std::setprecision(2) << generalScore
        << ", Rank: " << place << std::endl;
}

void SortScore(Student stu[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - 1 - i; ++j) {
            if (stu[j].generalScore < stu[j + 1].generalScore) {
                std::swap(stu[j], stu[j + 1]);
            }
        }
    }

    for (int i = 0; i < n; ++i) {
        stu[i].place = i + 1;
    }
}

float Student::CalculateAverageScore() {
    if (studentCount > 0) {
        return totalScore / studentCount;
    }
    else {
        return 0.0;  
    }
}

int main() {
    Student stu[20];
    int n = 5;

    for (int i = 0; i < n; i++) {
        stu[i].ReadData();
    }

    for (int i = 0; i < n; i++) {
        stu[i].CalcuScore();
    }

    SortScore(stu, n);

    for (int i = 0; i < n; i++) {
        stu[i].PrintOut();
    }

    std::cout << "Average Overall Score: " << Student::CalculateAverageScore() << std::endl;

    return 0;
}