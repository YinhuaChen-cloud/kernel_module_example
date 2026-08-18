# helloworld 内核模块

这是一个最小的 Linux 内核模块示例。模块加载时输出一条日志，卸载时再输出一条日志。

## 环境要求

- Linux 系统
- 与当前运行内核版本匹配的内核头文件和构建工具
- 能够使用 `sudo` 加载和卸载内核模块

以 Debian/Ubuntu 为例，可以安装：

```bash
sudo apt install build-essential linux-headers-$(uname -r)
```

## 编译

在项目目录执行：

```bash
make
```

编译成功后会生成 `hello.ko`。也可以显式指定内核源码或头文件目录：

```bash
make KERNEL_SRC=/path/to/linux
```

## 加载与卸载

加载模块：

```bash
sudo insmod hello.ko
```

确认模块已经加载：

```bash
lsmod | grep '^hello'
```

卸载模块：

```bash
sudo rmmod hello
```

## 查看日志

模块使用内核日志接口输出信息，可以通过以下命令查看：

```bash
dmesg | tail -n 20
```

应能看到类似以下内容：

```text
helloworld: module loaded
helloworld: module unloaded
```

某些发行版限制了普通用户读取内核日志，此时使用：

```bash
sudo dmesg | tail -n 20
```

## 清理构建产物

```bash
make clean
```

## 文件说明

- `hello.c`：模块初始化、退出函数及模块元信息
- `Makefile`：通过 Linux kbuild 编译模块
- `README.md`：构建和运行说明

> 该示例只适合学习和测试。加载第三方内核模块前，请确认代码来源可信，并注意模块需要与目标内核的配置和版本匹配。
