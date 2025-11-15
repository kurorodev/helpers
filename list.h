#ifndef LIST_H
#define LIST_H

#include <cstdlib>
#include <stdlib.h>

typedef struct _list_t {
  void *data;
  struct _list_t *next;
  int size;
} list_t;

static inline list_t *push_head_item(list_t *list, void *data) {
  list_t *tmp = (list_t *)malloc(sizeof(list_t));

  tmp->data = data;
  tmp->next = list;
  list->size++;

  return tmp;
}

static inline list_t *push_item(list_t *list, int position, void *data) {
  list_t *tmp = (list_t *)malloc(sizeof(list_t));
  tmp->data = data;
  tmp->next = NULL;
  list->size++;

  if (position < 0) {
    return list;
  }

  if (list == NULL || position == 0) {
    tmp->next = list;
    return tmp;
  }

  list_t *current = list;
  int current_pos = 1;
  while (current->next != NULL && current_pos < position) {
    current = current->next;
    current_pos++;
  }

  tmp->next = current->next;
  current->next = tmp;
  return list;
}

static inline list_t *search_item(list_t *list, int position) {
  if (list == NULL) {
    return NULL;
  }
  list_t *current = list;
  int current_pos = 1;

  while (current != NULL && current_pos < position) {
    current = current->next;
    current_pos++;
  }
  return current;
}

static inline list_t *remove_item(list_t *list, int position) {
  if (list == NULL)
    return NULL;

  if (position < 0) {
    return list;
  }

  if (position == 1) {
    list_t *new_head = list->next;
    free(list);
    return new_head;
  }

  list_t *current = list;
  int current_pos = 1;

  while (current != NULL && current_pos < position) {
    current = current->next;
    current_pos++;
  }

  if (current == NULL || current->next == NULL) {
    return list;
  }

  list_t *del_list = current->next;
  current->next = del_list->next;
  list->size--;
  free(del_list);

  return list;
}

#endif // LIST_H
