using System;

class Program
{
    static void Main(string[] args)
    {
        string[] input = Console.ReadLine().Split();
        int N = int.Parse(input[0]);
        int Q = int.Parse(input[1]);

        int[] timeRecord = new int[N];
        int sum = 0;
        for (int i = 0; i < N; i++)
        {
            sum += int.Parse(Console.ReadLine());
            timeRecord[i] = sum;
        }

        for (int i = 0; i < Q; i++)
        {
            int time = int.Parse(Console.ReadLine());
            for (int j = 0; j < N; j++)
            {
                if (timeRecord[j] > time)
                {
                    Console.WriteLine(j+1);
                    break;
                }
            }
        }
    }
}