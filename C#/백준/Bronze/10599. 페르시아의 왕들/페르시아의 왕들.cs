using System;

class Program
{
    static void Main(string[] args)
    {
        while (true)
        {
            string[] input = Console.ReadLine().Split();
            int a = int.Parse(input[0]), b = int.Parse(input[1]), c = int.Parse(input[2]), d = int.Parse(input[3]);

            if (a == 0 && b == 0 && c == 0 && d == 0)
            {
                break;
            }

            Console.WriteLine((c - b) + " " + (d - a));
        }
    }
}