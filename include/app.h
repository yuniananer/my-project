#pragma once

class App {
public:
    int run();

private:
    void showMenu() const;
    void greetUser();
    void runCalculator();
    void reverseText();
    int readInt(const char* prompt) const;
    double readDouble(const char* prompt) const;
    void ignoreLine() const;
};
