#include "app.h"
#include "calculator.h"
#include "greetings.h"

#include <algorithm>
#include <iostream>
#include <limits>
#include <string>

int App::run() {
    while (true) {
        showMenu();
        int choice = readInt("请选择操作: ");

        switch (choice) {
            case 1:
                greetUser();
                break;
            case 2:
                runCalculator();
                break;
            case 3:
                reverseText();
                break;
            case 0:
                std::cout << "再见！\n";
                return 0;
            default:
                std::cout << "无效选项，请重新输入。\n";
        }

        std::cout << "\n";
    }
}

void App::showMenu() const {
    std::cout << "=== C++ 功能演示 ===\n"
              << "1. 打招呼\n"
              << "2. 简易计算器\n"
              << "3. 反转文本\n"
              << "0. 退出\n";
}

void App::greetUser() {
    std::cout << "请输入你的名字: ";
    std::string name;
    std::getline(std::cin, name);
    if (name.empty()) {
        std::cout << "姓名不能为空，使用默认名称。\n";
        name = "世界";
    }
    std::cout << greet(name) << "\n";
}

void App::runCalculator() {
    double a = readDouble("请输入第一个数: ");
    double b = readDouble("请输入第二个数: ");

    std::cout << "选择运算 (+, -, *, /): ";
    char op;
    std::cin >> op;
    ignoreLine();

    double result{};
    bool ok = true;

    switch (op) {
        case '+':
            result = add(a, b);
            break;
        case '-':
            result = subtract(a, b);
            break;
        case '*':
            result = multiply(a, b);
            break;
        case '/':
            ok = divide(a, b, result);
            break;
        default:
            ok = false;
            break;
    }

    if (ok) {
        std::cout << "结果: " << result << "\n";
    } else {
        std::cout << "无法计算，请检查输入或除数是否为零。\n";
    }
}

void App::reverseText() {
    std::cout << "请输入要反转的文本: ";
    std::string input;
    std::getline(std::cin, input);
    if (input.empty()) {
        std::cout << "文本不能为空。\n";
        return;
    }

    std::reverse(input.begin(), input.end());
    std::cout << "反转结果: " << input << "\n";
}

int App::readInt(const char* prompt) const {
    int value{};
    while (true) {
        std::cout << prompt;
        if (std::cin >> value) {
            ignoreLine();
            return value;
        }
        std::cout << "输入无效，请输入整数。\n";
        std::cin.clear();
        ignoreLine();
    }
}

double App::readDouble(const char* prompt) const {
    double value{};
    while (true) {
        std::cout << prompt;
        if (std::cin >> value) {
            ignoreLine();
            return value;
        }
        std::cout << "输入无效，请输入数字。\n";
        std::cin.clear();
        ignoreLine();
    }
}

void App::ignoreLine() const {
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}
