#include <stdio.h>
//this is what happens when your array is full
int addelements(int array[], int size, int count) {
   if (count >= size) {
       printf("The array is full\n");
       return count;
   }
//this is the started mesage
   printf("Enter the number of the elements %d: ", count);
   scanf("%d", &array[count]);
   count++;

   return count;
}


void printelements(int array[], int count) {
   printf("Elements:\n");
   for (int i = 0; i < count; i++) {
       printf("  element %d: %d\n", i, array[i]);
   }
}

void analysiselements(const int scores[], int count) {
   int min;
   int max;
   int sum = 0;
   float average;
   const int PASS = 70;
   int passCount = 0;

   if (count <= 0) {
       printf("The array is empty\n");
       return;
   }
// this dose some of the calcations
   min = max = scores[0];
   for (int i = 0; i < count; i++) {
       sum += scores[i];
       if (scores[i] < min) min = scores[i];
       if (scores[i] > max) max = scores[i];

       if (scores[i] >= PASS) passCount++;
   }
    //this is like the end display
   printf("Heavest element : %d\n", max);
   printf("Lightest element : %d\n", min);
   printf("Average       : %.2f\n", (float)sum/count);
   printf("Passing (>=%d): %d\n", PASS, passCount);
   printf("Failing (< %d): %d\n", PASS, count - passCount);
}

// thia is for asking for the ten elements
int main(void) {
   int size = 300;

   int count = 0;
   int scores[size];
   printf("%d\n", size);

   for (int i = 0; i < 10; i++) {
       count = addelements(scores, size, count);
   }
   printelements(scores, count);
   analysiselements(scores, count);

   return 0;
}
//i didnt expect it to be this hard to make but once i got it working im happy it works