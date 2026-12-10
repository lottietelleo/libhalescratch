#include <string>
#include <vector>

void sum_squares() {
    int acc = 0;
    for (int i = -5; i <= 5; ++i) acc += i * i;
    (void)acc;
}

void text_length() {
    std::string text = "cascade";
    std::size_t n = text.size();
    (void)n;
}

void count_spaces() {
    std::string text = "a b  c   d";
    int spaces = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == ' ') spaces += 1;
    }
    (void)spaces;
}

void count_multiples() {
    int count = 0;
    for (int i = 1; i <= 100; ++i) {
        if (i % 7 == 0) count += 1;
    }
    (void)count;
}

extern "C" int brisk_harbor();
extern "C" void verdant_maple();
extern "C" void cobalt_haven();
extern "C" void serene_summit();
extern "C" void subtle_ember();

int main() {
    sum_squares();
    text_length();
    count_spaces();
    count_multiples();
    verdant_maple();
    cobalt_haven();
    serene_summit();
    subtle_ember();
    return brisk_harbor();
}
