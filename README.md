[CardManageSystem.md](https://github.com/user-attachments/files/36278272/CardManageSystem.md)
# CardManageSystem## 校园卡业务管理系统

**个人角色：**卡业务员角色

**完成时间：**2026.11.2-2026.12.13

#### 一、系统概述

本项目是一个基于C语言的校园卡业务管理系统，采用多文件工程架构，实现了数据的持久化存储。系统分为三个角色：系统管理员、卡业务员、卡用户。

本人主要负责**卡业务员**角色，以及整个系统的**底层数据结构设计**和**文件读写模块**。

#### 二、数据结构设计

本系统在

[]: https://github.com/zheng0311-ops/CardManageSystem/blob/main/data_struct.h	"data_struct.h"

中统一定义了全局数据结构，并使用**extern**关键字实现跨文件共享。

#### 三、核心功能实现与代码说明

1. 数据定义

   - data_struct.h
     - 功能：它定义了两个核心结构体（业务员Operator、校园卡Card）,规定了数据长什么样。同时用extern关键字声明了全局数组（op,cards）,告诉所有文件："我们系统里有这些数据，大家都可以用"。

2. 仓库保管库

   - file_io.h（仓库清单）
     - 功能：声明了两个函数的名字（load-data 和 save_data）,相当于告诉其他人："我们有个仓库，随时可以进货（读取）和盘点（保存）"。
   - file_io.c（仓库管理员）
     - 功能：负责数据持久化。程序一启动，它就打开operators.txt 和 cards.txt,把文字读进内存数组；程序退出时，它把内存里最新的数据重新写回文本文件。保证你的数据关机不丢。
   - operators.txt & cards.txt（真实账本）
     - 功能：这是系统实际生成的数据文件，用记事本就能打开。里面存着真实的账号密码和开卡记录。

3. 业务实现层

   - operator_op.h（业务员菜单）
     - 功能：把所有业务员能用的操作列成一个声明清单，供主程序调用。

   - operator_op.c（业务员专属办公室）
     - 功能：核心业务代码逻辑

4. 主程序

   - main.c
     - 功能：整个系统的入口。

   
