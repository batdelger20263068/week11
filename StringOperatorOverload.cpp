
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

class StringFunction {
public:
    virtual string apply(string s) = 0;
};

string operator|(string s, StringFunction& f) {
    return f.apply(s);
}

class Shout : public StringFunction {
public:
    string apply(string s) override {
        for (int i = 0; i < s.length(); i++) {
            s[i] = toupper(s[i]);
        }

        return s + "!!!";
    }
};

class Ending : public StringFunction {
    string ending;

public:
    Ending(string s) {
        ending = s;
    }

    string apply(string s) override {
        return s + ending;
    }
};

int main() {
    string input;

    cout << "문자열을 입력하세요: ";
    cin >> input;

    Ending nya("nya");
    Shout shout;

    cout << (input | shout | nya) << endl;
    cout << (input | nya | shout) << endl;

    return 0;
}
