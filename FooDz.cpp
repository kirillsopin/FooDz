#include "Foo.h"

int main() {
    Foo f1;
    A::B::Foo f2;

    f1.show();
    f2.show();

    using namespace A::B;

    // Foo test; // ❌ помилка: reference to 'Foo' is ambiguous

    ::Foo a; 
    A::B::Foo b;
    a.show();
    b.show();

    return 0;
}
