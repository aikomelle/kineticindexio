#include <string>
#include <vector>

void bit_flip() {
    unsigned int n = 0b1100u;
    unsigned int flipped = n ^ 0b1111u;
    (void)flipped;
}

void cube_value() {
    int x = 7;
    int cube = x * x * x;
    (void)cube;
}

void text_contains() {
    std::string text = "hidden harbor";
    std::string part = "harbor";
    bool found = false;
    for (std::size_t i = 0; i + part.size() <= text.size(); ++i) {
        bool match = true;
        for (std::size_t j = 0; j < part.size(); ++j) {
            if (text[i + j] != part[j]) { match = false; break; }
        }
        if (match) { found = true; break; }
    }
    (void)found;
}

extern "C" int gentle_prism();
extern "C" void quiet_kite();
extern "C" void prime_haven();

int main() {
    bit_flip();
    cube_value();
    text_contains();
    quiet_kite();
    prime_haven();
    return gentle_prism();
}
