#include <iostream>
#include <cstdlib>
#include <ctime>
#include <thread>
#include <future>

bool Timeout(int& answer, int timeoutSeconds) {
    std::promise<bool> promise;
    std::future<bool> future = promise.get_future();

    std::thread inputThread([&answer, &promise]() {
        try {
            std::cin >> answer;
            promise.set_value(true);
        } catch (...) {}
    });

    auto status = future.wait_for(std::chrono::seconds(timeoutSeconds));

    if (status == std::future_status::timeout) {
        std::cout << "Time's up!\n";
        if (inputThread.joinable()) inputThread.detach();
        return false;
    }
    if (inputThread.joinable()) inputThread.join();
    return true;
}

int main() {
    int a;
    int b;
    int ans;
    int choice;

    srand(time(0));

    do
    {
        std::cout << "-- Menu --\n";
        std::cout << "1: Add\n";
        std::cout << "2: Subtract\n";
        std::cout << "3: Multiply\n";
        std::cout << "4: Divide\n";
        std::cout << "0: Exit\n";
        std::cout << "Enter your choice: ";
        std::cin >> choice;

        if (choice >= 1 && choice <= 4) {
            a = rand() % 100;
            b = rand() % 100 + 1;
        }

        switch (choice)
        {
            case 1:
                std::cout << "What is " << a << " + " << b << "? ";
                std::cout << "(You have 10 seconds): ";

                if (Timeout(ans, 10)) {
                    if (ans == a + b) {
                        std::cout << "Correct answer!\n";
                    }
                    else {
                        std::cout << "Wrong! The correct answer is " << (a + b) << "\n";
                    }
                }
                break;

            case 2:
                std::cout << "What is " << a << " - " << b << "? ";
                std::cout << "(You have 10 seconds): ";

                if (Timeout(ans, 10)) {
                    if (ans == a - b) {
                        std::cout << "Correct answer!\n";
                    }
                    else {
                        std::cout << "Wrong! The correct answer is " << (a - b) << "\n";
                    }
                }
                break;

            case 3:
                std::cout << "What is " << a << " * " << b << "? ";
                std::cout << "(You have 10 seconds): ";

                if (Timeout(ans, 10)) {
                    if (ans == a * b) {
                        std::cout << "Correct answer!\n";
                    }
                    else {
                        std::cout << "Wrong! The correct answer is " << (a * b) << "\n";
                    }
                }
                break;

            case 4:
                std::cout << "What is " << a << " / " << b << "? ";
                std::cout << "(You have 10 seconds): ";

                if (Timeout(ans, 10)) {
                    if (ans == a / b) {
                        std::cout << "Correct answer!\n";
                    }
                    else {
                        std::cout << "Wrong! The correct answer is " << (a / b) << "\n";
                    }
                }
                break;

            case 0:
                std::cout << "Goodbye!\n";
                break;

            default:
                std::cout << "Invalid choice. Please select 0-4.\n";
        }
    } while (choice != 0);
    return 0;
}
