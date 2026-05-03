#ifndef SQUISHER

#define SQUISHER

struct squished;
struct unsquished;

struct unsquished unsquash(struct squished);
struct squished squish(struct unsquished);

#endif // SQUISHER
