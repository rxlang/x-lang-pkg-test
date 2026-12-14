#include "abi.h"
#include <string>
static LaxValue* add2(LaxVM*, LaxValue** args, int argc, void*) {
    if (argc < 2) return lax_value_int(0);
    return lax_value_int(lax_value_as_int(args[0]) + lax_value_as_int(args[1]));
}
extern "C" void lax_extension_register(LaxVM* vm) {
    lax_register_function(vm, "pkgtest", "add2", add2, nullptr);
}
