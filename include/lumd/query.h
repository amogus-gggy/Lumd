#ifndef LUMDQUERY_H
#define LUMDQUERY_H

#define GET_TID 0
#define REGISTER_SERVICE 1
#define LOOKUP_SERVICE 2

#define LUMD_PATH_MAX 64

typedef struct ipc_lumd_query {
  uint8_t func;
  char path[LUMD_PATH_MAX];
} ipc_lumd_query_t;

#endif // LUMDQUERY_H
