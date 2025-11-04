#include "Foo.h"

void Foo::show() {
    std::cout << "Global class Foo\n";
}

void A::B::Foo::show() {
    std::cout << "Class A::B::Foo\n";
}
