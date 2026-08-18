// SPDX-License-Identifier: GPL-2.0
/*
 * A minimal Linux kernel module example.
 */

#include <linux/init.h>
#include <linux/kernel.h>
#include <linux/module.h>

static int __init hello_init(void)
{
	pr_info("helloworld: module loaded\n");
	return 0;
}

static void __exit hello_exit(void)
{
	pr_info("helloworld: module unloaded\n");
}

module_init(hello_init);
module_exit(hello_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("kernel_module_example");
MODULE_DESCRIPTION("A minimal helloworld Linux kernel module");
