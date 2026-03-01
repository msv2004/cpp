#include<iostream>
#include<string>
#include<string>
using namespace std;
class Stringpro {
private:
	string str;
public:
	Stringpro(const string & s) : str(s){}
	string toUppercase() const{
	string upperstr = str;
	for(char & c: upperstr){
	c=toupper(c);
	}
	return upperstr;
}
	string toLowercase() const{
	string lowerstr=str;
	for(char & c:lowerstr){
		c=tolower(c);
	}
	return lowerstr;
	}
	int countUpperCase() const {
        int count = 0;
        for (char c : str) {
            if (isupper(c)) {
                ++count;
            }
        }
        return count;
    }
};
