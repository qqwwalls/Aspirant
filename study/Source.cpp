#include <iostream>
#include <string>
using namespace std;

class Student {
protected:
    string name;
    int age;
    string group;

public:
    Student(const string& name, int age, const string& group)
        : name(name), age(age), group(group) {
    }

    void show() const {
        cout << "Name: " << name << "\n";
        cout << "Age: " << age << "\n";
        cout << "Group: " << group << "\n";
    }
};

class Aspirant : public Student {
private:
    string thesisTopic;

public:
    Aspirant(const string& name, int age, const string& group,
        const string& thesisTopic)
        : Student(name, age, group), thesisTopic(thesisTopic) {
    }

    void show_aspirant() const {
        show();
        cout << "Thesis topic: " << thesisTopic << "\n";
    }
};

int main() {
    Aspirant asp("Olena Shcherbyna", 19, "AI-01", "Coal combustion characteristics");
    asp.show_aspirant();
    return 0;
}