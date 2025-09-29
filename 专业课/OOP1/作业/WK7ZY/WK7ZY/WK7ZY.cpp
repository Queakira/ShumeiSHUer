#include <iostream>
#include <cstring>

class Car {
private:
    char* brand;
    char* model;
    int year;
    double price;

public:
    Car(const char* b, const char* m, int y, double p) {
        brand = new char[strlen(b) + 1];
        strcpy_s(brand, strlen(b) + 1, b); 

        model = new char[strlen(m) + 1];
        strcpy_s(model, strlen(m) + 1, m); 

        year = y;
        price = p;
    }

    ~Car() {
        delete[] brand;
        delete[] model;
    }

    const char* getBrand() const {
        return brand;
    }

    const char* getModel() const {
        return model;
    }

    int getYear() const {
        return year;
    }

    double getPrice() const {
        return price;
    }

    void printInfo() const {
        std::cout << "Brand: " << brand << ", Model: " << model
            << ", Year: " << year << ", Price: $" << price << std::endl;
    }
};

int main() {
    const int carCount = 3;
    Car cars[carCount] = {
        Car("Toyota", "Camry", 2020, 24425),
        Car("Honda", "Accord", 2021, 24970),
        Car("Ford", "Mustang", 2022, 27155)
    };

    std::cout << "Car objects from array:" << std::endl;
    for (int i = 0; i < carCount; ++i) {
        cars[i].printInfo();
    }

    Car* heapCar = new Car("Tesla", "Model S", 2023, 94990);
    std::cout << "\nCar object from heap:" << std::endl;
    heapCar->printInfo();

    delete heapCar;

    return 0;
}
