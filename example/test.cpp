#include <iostream>

// This is Comment
/* MULTI LINE COMMENT */

class PS{
public:
    static void Hi(){
        std::cout << "HI" << std::endl;
    }
};

int main(){

    PS::Hi();

    return 0;
}