// SPDX-License-Identifier: GPL-2.0
/*
 * 一个最小的 Linux 内核模块示例。
 *
 * 这个模块被加载到内核时会打印一条日志，
 * 从内核中卸载时会再打印一条日志。
 */

/* 提供模块初始化和退出函数所需的宏定义。 */
#include <linux/init.h>
/* 提供 pr_info() 内核日志打印接口。 */
#include <linux/kernel.h>
/* 提供内核模块相关的宏，例如 module_init() 和 module_exit()。 */
#include <linux/module.h>

/*
 * 模块加载入口函数。
 * __init 表示该函数只在初始化阶段使用，初始化完成后其占用的内存可以释放。
 * 返回 0 表示初始化成功；返回负数表示模块加载失败。
 */
static int __init hello_init(void)
{
	/* 向内核日志输出模块已加载的信息。 */
	pr_info("helloworld: module loaded\n");
	return 0;
}

/*
 * 模块卸载入口函数。
 * __exit 表示该函数用于模块退出阶段。
 */
static void __exit hello_exit(void)
{
	/* 向内核日志输出模块已卸载的信息。 */
	pr_info("helloworld: module unloaded\n");
}

/* 将 hello_init() 注册为模块加载时自动执行的入口函数。 */
module_init(hello_init);
/* 将 hello_exit() 注册为模块卸载时自动执行的退出函数。 */
module_exit(hello_exit);

/* 声明模块采用 GPL 许可证，避免内核将其标记为非 GPL 模块。 */
MODULE_LICENSE("GPL");
/* 声明模块作者信息。 */
MODULE_AUTHOR("kernel_module_example");
/* 声明模块的功能描述信息。 */
MODULE_DESCRIPTION("A minimal helloworld Linux kernel module");
