#include <cstdio>
#include <cstdlib>

#if defined(_MSC_VER)
__declspec(noinline)
#else
__attribute__((noinline))
#endif
unsigned frame(unsigned edge) {
    return (edge + 2u) * (edge + 2u) - edge * edge;
}

int main(int argc, char **argv) {
    if (argc != 2) return 2;
    char *end = nullptr;
    const auto size = std::strtoul(argv[1], &end, 10);
    if (end == argv[1] || *end || size > 10000) return 2;
    std::printf("%u\n", frame(static_cast<unsigned>(size)));
}
