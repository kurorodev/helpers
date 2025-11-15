#ifndef QUEUE_H
#define QUEUE_H

#define QUEUE_SIZE 128
#include <stdint.h>
#include <stdio.h>

typedef struct {
  void *data[QUEUE_SIZE];
  uint8_t head;
  uint8_t tail;
} queue_t;

static inline void init_queue(queue_t *queue) {
  queue->head = 0;
  queue->tail = 0;
}

static inline uint8_t is_empty_queue(queue_t *queue) {
  uint8_t res = 0;

  if (queue == NULL) {
    puts("Queue is NULL");

    res = -1;
  }

  if (queue->head == queue->tail) {
    puts("Queue is empty");
    res = 1;
  }

  return res;
}

static inline queue_t *enqueue(queue_t *queue, void *data) {
  uint8_t new_head = (queue->head + 1) & (QUEUE_SIZE - 1);

  if (queue == NULL) {
    puts("Queue ptr is NULL");
    return NULL;
  }
  if (new_head == queue->tail) {
    puts("Queue is full");
    return queue;
  }

  queue->data[queue->head] = data;
  queue->head = new_head;

  return queue;
}

static inline void *dequeue(queue_t *queue) {
  if (queue == NULL) {
    puts("Queue is NULL");
    return NULL;
  }

  if (is_empty_queue(queue) == 1) {
    return NULL;
  }

  void *data = queue->data[queue->tail];
  queue->tail = (queue->tail + 1) & (QUEUE_SIZE - 1);

  return data;
}

#endif // QUEUE_H
