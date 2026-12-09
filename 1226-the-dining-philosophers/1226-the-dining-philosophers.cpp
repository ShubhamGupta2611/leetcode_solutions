class DiningPhilosophers {
    counting_semaphore<1> forks[5]={binary_semaphore{1}, binary_semaphore{1},
    binary_semaphore{1}, binary_semaphore{1},
    binary_semaphore{1}};
    counting_semaphore<4> room{4};
public:
    DiningPhilosophers() {
        
    }

    void wantsToEat(int philosopher,
                    function<void()> pickLeftFork,
                    function<void()> pickRightFork,
                    function<void()> eat,
                    function<void()> putLeftFork,
                    function<void()> putRightFork) {
		int l=philosopher;
        int r=(philosopher+1)%5;
        room.acquire();
        forks[l].acquire();
        forks[r].acquire();
        pickLeftFork();
        pickRightFork();
        eat();
        putLeftFork();
        putRightFork();
        forks[r].release();
        forks[l].release();
        room.release();
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna