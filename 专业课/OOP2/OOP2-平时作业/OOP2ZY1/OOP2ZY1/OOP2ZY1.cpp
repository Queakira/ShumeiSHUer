#include <iostream>

// 基类 Car
class Car {
public:
    Car(double car_price) : price(car_price) {}

    double getCarPrice() const {
        return price;
    }

    void setCarPrice(double car_price) {
        price = car_price;
    }

private:
    double price;
};

// 基类 Room
class Room {
public:
    Room(double room_price) : price(room_price) {}

    double getRoomPrice() const {
        return price;
    }

    void setRoomPrice(double room_price) {
        price = room_price;
    }

private:
    double price;
};

// 派生类 Room_Car，多重继承自 Car 和 Room
class Room_Car : public Car, public Room {
public:
    Room_Car(double car_price, double room_price)
        : Car(car_price), Room(room_price) {
        this->room_car_price = room_price;
    }

    // 提供一个新的 getter 方法来获取房车价格
    double getRoomCarPrice() const {
        return room_car_price;
    }

    // 提供一个新的 setter 方法来设置房车价格
    void setRoomCarPrice(double room_car_price) {
        this->room_car_price = room_car_price;
    }

private:
    double room_car_price; 
};

int main() {
    Room_Car room_car(20000, 30000);

    std::cout << "Initial Car Price: " << room_car.getCarPrice() << std::endl;
    room_car.setCarPrice(25000);
    std::cout << "Updated Car Price: " << room_car.getCarPrice() << std::endl;

    std::cout << "Initial Room_Car Price: " << room_car.getRoomCarPrice() << std::endl;
    room_car.setRoomCarPrice(35000);
    std::cout << "Updated Room_Car Price: " << room_car.getRoomCarPrice() << std::endl;

    return 0;
}