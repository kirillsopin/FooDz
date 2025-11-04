#ifndef FOO_H
#define FOO_H

#include <iostream>

class Foo {
public:
    void show();
};

namespace A {
    namespace B {
        class Foo {
        public:
            void show();
        };
    }
}

#endif


