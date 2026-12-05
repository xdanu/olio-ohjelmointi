#ifndef CLASSB_H
#define CLASSB_H
#include <string>
class ClassB
{
private:
    std::string info;
public:
    ClassB();
    std::string getInfo();
    void setInfo(std::string info);
};

#endif // CLASSB_H
