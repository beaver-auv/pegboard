#include <stdio.h>
#include "squisher.h"

struct squished {
  unsigned char lat[3];
  unsigned char log[3];
};

struct unsquished {
  int lat;
  int log;
};

struct unsquished unsquash(struct squished raw) {
  struct unsquished unsquished_data;
  int i;
  unsquished_data.lat = 0;
  unsquished_data.log = 0;

  return unsquished_data;
}
struct squished squish(struct unsquished clean);
