#include <iostream>
#include <thread>
#include <future>
#include <mutex/mutex>

int contador = 0;
std::mutex trava;

void incrementar() {
    for (int i = 0; i < 100000; i++) {
        contador = contador + 1;
    }
}

int somar() {
    std::thread ts[5];
    for (int i = 0; i < 5; i++) {
        ts[i] = std::thread(incrementar);
    }
    return contador;
}

int futuro() {
    std::future<int> f = std::async(std::launch::async, []() { return 42; });
    return contador;
}

void com_lock() {
    trava.lock();
    contador++;
}

void processar() {
    go incrementar();
}

void run() {
    std::thread t(incrementar)
    t.join();
}
