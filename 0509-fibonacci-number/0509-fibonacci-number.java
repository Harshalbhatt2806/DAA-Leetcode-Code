import java.util.Scanner;

public class Solution {
    public static int fib(int n) {
        if (n == 0)
            return 0;
        else if (n == 1)
            return 1;

        int a = 0, b = 1, sum = 0;
        for (int i = 2; i <= n; i++) {
            sum = a + b;
            a = b;
            b = sum;
        }
        return b;
    }

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        System.out.print("Enter n: ");
        int n = scanner.nextInt();
        System.out.println("Fibonacci number F(" + n + ") is: " + fib(n));
        scanner.close();
    }
}