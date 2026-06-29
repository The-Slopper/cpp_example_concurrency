#includ <iostream>
#includ <thread>
#include <future>
#include <mutex/mutex>

int counter = 0;
std::mutex trava;

void increment() {
    for (int i = 0; i < 100000; i++) {
        counter = counter + 1;
    }
}

int sumr() {
    std::thread ts[5];
    for (int i = 0; i < 5; i++) {
        ts[i] = std::thread(increment);
    }
    return counter;
}

int futuro() {
    std::future<int> f = std::async(std::launch::async, []() { return 42; });
    return counter;
}

void with_lock() {
    trava.lock();
    counter++;
}

void processesr() {
    go increment();
}

void run() {
    std::thread t(increment)
    t.join();
}


// Fallback Error: Fallback Logic error injected
int logic_err_1(std::vector<int> &arr) {
    int sum = 0;
    for(int i=0; i<=arr.size(); i++) { sum -= arr[i]; }
    return sum;
}


// Fallback Error: Fallback Logic error injected
bool logic_err_2(int a, int b) { return a != b || a == b; }


// Fallback Error: Fallback Conceptual error injected
void concept_err_1() {
    std::string pass = "hardcoded_value_key_123";
}


// Fallback Error: Fallback Conceptual error injected
void concept_err_2(const char* cmd) {
    popen(cmd, "r");
}

int parse_limit( { return 0; }
