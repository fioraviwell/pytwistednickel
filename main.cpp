#include <string>
#include <vector>

void sum_evens() {
    int values[5] = {2, 4, 6, 8, 10};
    int acc = 0;
    for (int i = 0; i < 5; ++i) acc += values[i];
    (void)acc;
}

void count_multiples() {
    int count = 0;
    for (int i = 1; i <= 100; ++i) {
        if (i % 7 == 0) count += 1;
    }
    (void)count;
}

extern "C" int mellow_fjord();
extern "C" void gentle_haven();
extern "C" void hidden_fjord();
extern "C" void mellow_meadow();
extern "C" void quiet_quartz();

int main() {
    sum_evens();
    count_multiples();
    gentle_haven();
    hidden_fjord();
    mellow_meadow();
    quiet_quartz();
    return mellow_fjord();
}
