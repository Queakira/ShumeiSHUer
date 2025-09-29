#include <iostream>
#include <memory>
#include <vector>

// 基类
class Animal {
public:
    // 虚函数，用于发声
    virtual void makeSound() const {
        std::cout << "Unknown sound" << std::endl;
    }

    // 虚析构函数
    virtual ~Animal() = default;
};

// 派生类：蜜蜂
class Bee : public Animal {
public:
    void makeSound() const override {
        std::cout << "weng-weng" << std::endl;
    }
};

// 派生类：猫
class Cat : public Animal {
public:
    void makeSound() const override {
        std::cout << "miao-miao" << std::endl;
    }
};

// 派生类：狗
class Dog : public Animal {
public:
    void makeSound() const override {
        std::cout << "wang-wang" << std::endl;
    }
};

int main() {
    // 使用智能指针管理对象的生命周期
    std::vector<std::unique_ptr<Animal>> animals;

    // 创建蜜蜂、猫和狗对象，并将它们添加到动物向量中
    animals.push_back(std::make_unique<Bee>());
    animals.push_back(std::make_unique<Cat>());
    animals.push_back(std::make_unique<Dog>());

    // 使用基类指针调用派生类的 makeSound 方法
    for (const auto& animal : animals) {
        animal->makeSound();
    }

    return 0;
}