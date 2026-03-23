CC=g++
CFLAGS=-Wall -O0 -g3 -I. -MMD -MP

PROG=testL1 testL2 testL3 testRE

all: $(PROG)


# ===== LIVRABLE 1 ======

testL1_SRCS := testL1.cpp Livrable_1.cpp
testL1_OBJS := $(testL1_SRCS:.cpp=.o)
testL1_DEPS := $(testL1_SRCS:.cpp=.d)

testL1: $(testL1_OBJS)
	$(CC) $(CFLAGS) -o $@ $^
  

# ===== LIVRABLE 2 ======

testL2_SRCS := testL2.cpp Livrable_1.cpp Livrable_2.cpp
testL2_OBJS := $(testL2_SRCS:.cpp=.o)
testL2_DEPS := $(testL2_SRCS:.cpp=.d)

testL2: $(testL2_OBJS)
	$(CC) $(CFLAGS) -o $@ $^


# ===== LIVRABLE 3 ======

testL3_SRCS := testL3.cpp Livrable_1.cpp Livrable_2.cpp Livrable_3.cpp
testL3_OBJS := $(testL3_SRCS:.cpp=.o)
testL3_DEPS := $(testL3_SRCS:.cpp=.d)

testL3: $(testL3_OBJS)
	$(CC) $(CFLAGS) -o $@ $^


# ===== LIVRABLE 1.5 & 2.5 (RationnelEntier) ======

testRE_SRCS := testRationnelEntier.cpp Livrable_1.5.cpp Livrable_2.5.cpp Livrable_3.cpp
testRE_OBJS := $(testRE_SRCS:.cpp=.o)
testRE_DEPS := $(testRE_SRCS:.cpp=.d)

testRE: $(testRE_OBJS)
	$(CC) $(CFLAGS) -o $@ $^



%.o: %.cpp
	$(CC) $(CFLAGS) -o $@ -c $<

clean:
	rm -rf *.o *.d $(PROG)

-include $(testL1_DEPS) $(testL2_DEPS) $(testL3_DEPS) $(testRE_DEPS)
