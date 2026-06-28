# MiniShell
ciallo        :)
## 项目简介
   this is 一个基于 Linux 的MiniShell，用来实现解析与执行linux基本命令,作为我的第一个项目拿来练手啦

## 当前版本：V0.7

### 已实现功能
    命令输入解析
    fork + exec执行外部命令
    基本 shell 循环
    基本输入指令分析
    新增识别cd,pwd,exit调用
    对文件格式进行工程化处理
    新增标准重定向I/O操作
    新增pipe管道机制

## 目录结构
```
MiniShell
.
├── build
├── config
├── docs
├── include
│   ├── builtin.h
│   ├── common.h
│   ├── executor.h
│   ├── parser.h
│   ├── signals.h
│   └── utils.h
├── logs
├── Makefile
├── README.md
├── shell
└── src
    ├── builtin.c
    ├── executor.c
    ├── main.c
    ├── parser.c
    ├── signals.c
    └── utils.c
```

## 编译方式
```
    bash
使用 Makefile :
    make
清理生成文件 :
    make clean
```

## 运行
    ./shell


## 编程语言
    C

## 开发环境

    .Ubuntu 24.04.4 LTS 
    .GCC
    .Makefile
    .Visual Studio Code 

