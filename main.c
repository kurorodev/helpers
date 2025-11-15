#include "queue.h"
#include <stdio.h>

int main() {
  queue_t queue;
  int data1 = 5, data2 = 8;
  int result;

  init_queue(&queue);
  enqueue(&queue, &data1);
  enqueue(&queue, &data2);
  result = *(int *)dequeue(&queue);
  printf("%d\n", result);

  return 0;
}
