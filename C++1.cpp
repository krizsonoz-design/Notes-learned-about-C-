#include <iostream>

int main () {
    // int เก็บข้แอมูลตัวเลขจำนวนเต็ม
    int age = 17;
    int year = 2026;
    int height = 167;
    int days = 365;
    // double เก็บข้อมูลตัวเลขทศนิยม
    double HowmuchmoneyIhave = 100.50;
    double Gpax = 3.94;
    double weight = 60.5;
    double temperature = 36.5;
    //CHAR เก็บข้อมูลตัวอักษร เก็บได้เพียงตัวอักษรเดียว
    char grade = 'A';
    char initial = 'B';
    char dollarSign = '$';
   //Bool บูลีน เก็บข้อมูลค่าความจริง (true/false) false = 0 true = 1 
    bool Student = true;
    bool Power = false;
    bool Forsale = true;
    //string เก็บข้อมูลตัวอักษรหลายตัวอักษร เรียงต่อกันเป็นคำหรือประโยค
    std::string name = "ohm";
    std::string day = "Tuseday";
    std::string address = "12/11 Songkla";
    std::cout << "Hello " << name << std::endl;
    std::cout << "I am " << age << " years old." << std::endl;
    return 0;
}