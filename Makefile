obj-m += hello.o

KERNEL_SRC ?= /lib/modules/$(shell uname -r)/build
MODULE_DIR := $(shell pwd)

.PHONY: all clean

all:
	$(MAKE) -C $(KERNEL_SRC) M=$(MODULE_DIR) modules

clean:
	$(MAKE) -C $(KERNEL_SRC) M=$(MODULE_DIR) clean
