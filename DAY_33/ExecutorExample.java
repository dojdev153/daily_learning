import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;

// 1. Define the Task (Implementing Runnable)
// As described in the sources, we create a class that implements the Runnable interface
// and override the run() method to define the task's behavior [3, 4].
class SimpleTask implements Runnable {
    private String taskName;

    public SimpleTask(String name) {
        this.taskName = name;
    }

    @Override
    public void run() {
        System.out.println(taskName + " is starting execution.");
        try {
            // Simulate some work being done (e.g., processing data)
            Thread.sleep(1000); 
        } catch (InterruptedException e) {
            e.printStackTrace();
        }
        System.out.println(taskName + " has finished.");
    }
}

public class ExecutorExample {
    public static void main(String[] args) {
        // 2. Create the Manager (ExecutorService)
        // The ExecutorService manages a pool of threads. Instead of creating a new thread 
        // for every task, we recycle them [2, 5].
        // Here we create a pool with 2 reusable threads.
        ExecutorService executor = Executors.newFixedThreadPool(2);

        // 3. Submit Tasks
        // We submit instances of our Runnable task to the executor. 
        // The submit() method passes the task to the pool to be run [6].
        executor.submit(new SimpleTask("Task A"));
        executor.submit(new SimpleTask("Task B"));
        executor.submit(new SimpleTask("Task C"));
        executor.submit(new SimpleTask("Task D"));

        // 4. Shutdown
        // We must explicitly shut down the executor, or the program might keep running.
        // This prevents new tasks from being submitted but allows current ones to finish [6].
        executor.shutdown();
    }
}