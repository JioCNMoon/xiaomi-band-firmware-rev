// FUN_0c1d0928 @ 0xc1d0928  (thumb)

void FUN_0c1d0928(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = iRam200bfb84;
  if ((param_2 == (int *)0x0) || (piVar2 = (int *)param_2[1], piVar2 == (int *)0x0))
  goto LAB_0c1d093a;
  iVar4 = *param_2;
  if (iVar4 == 0x2c67d8ac) {
    iVar1 = *piVar2;
    if (iVar1 == 0x2c6837d0) {
      return;
    }
    if (((int *)piVar2[1] == (int *)0x0) || (*(int *)piVar2[1] != 0x2c6837d0)) {
      iVar4 = FUN_0c1c08d0(param_2);
      if (iVar4 == 0) {
        if (iVar1 == 0x2c683850) {
          FUN_0c1c2d28(param_2,iRam200bfb84 + 0x48,0,0x2c683850,param_4);
          iVar1 = iRam200bfb84 + 0x70;
          uVar3 = 0;
          goto LAB_0c1d0954;
        }
      }
      else if ((iVar4 == 1) && (iVar1 == 0x2c683850)) {
        FUN_0c1c2d28(param_2,iRam200bfb84,0,0x2c683850,param_4);
        goto LAB_0c1d0978;
      }
      if (iVar1 == 0x2c683370) {
        return;
      }
      iVar1 = iRam200bfb84 + 0x18;
    }
    else {
LAB_0c1d0978:
      iVar1 = iRam200bfb84 + 0x80;
    }
    goto LAB_0c1d093a;
  }
  if (iVar4 == 0x2c683330) {
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x20,0,0x2c683330,param_4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x28,0);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xd0,0);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x58,0x20);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xd8,0x20);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa0,4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 200,0x20);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x38,1);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x60,0x80);
    if ((int *)param_2[1] == (int *)0x0) {
      return;
    }
    iVar1 = *(int *)param_2[1];
    if ((iVar1 != 0x2c683670) && (iVar1 != 0x2c6835d0)) {
      return;
    }
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x1d0,0);
    uVar3 = 0x20;
    iVar1 = iRam200bfb84 + 0x1e0;
    goto LAB_0c1d0954;
  }
  if (iVar4 == 0x2c6834f0) {
    uVar3 = 0;
    iVar1 = iRam200bfb84 + 0x150;
    goto LAB_0c1d0954;
  }
  if (iVar4 == 0x2c683350) {
    iVar1 = *piVar2;
    if (iVar1 != 0x2c6836d0) {
      if (iVar1 == 0x2c6837d0) {
        FUN_0c1c2d28(param_2,iRam200bfb84 + 0x50,0,0x2c6837d0,param_4);
        FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa0,4);
        FUN_0c1c2d28(param_2,iRam200bfb84 + 0x230,4);
        FUN_0c1c2d28(param_2,iRam200bfb84 + 0x58,0x50020);
        FUN_0c1c2d28(param_2,iRam200bfb84 + 0x30,0x50001);
        FUN_0c1c2d28(param_2,iRam200bfb84 + 0x238,0x50001);
        FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa0,0x50004);
        FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa8,0x50008);
        uVar3 = 0x50004;
        iVar1 = iRam200bfb84 + 0x230;
      }
      else {
        if (iVar1 == 0x2c683370) {
          FUN_0c1c2d28(param_2,iRam200bfb84 + 0x180,0,0x2c683370,param_4);
          FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa0,4);
          FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa8,8);
          FUN_0c1c2d28(param_2,iRam200bfb84 + 0x188,0x50000);
          FUN_0c1c2d28(param_2,iRam200bfb84 + 0x58,0x50020);
          uVar3 = 0x50080;
          iVar1 = iRam200bfb84 + 0x60;
        }
        else {
          FUN_0c1c2d28(param_2,iRam200bfb84 + 0x18,0,iVar1,param_4);
          FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa0,4);
          FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa8,8);
          FUN_0c1c2d28(param_2,iRam200bfb84 + 0x20,0x50000);
          FUN_0c1c2d28(param_2,iRam200bfb84 + 0x60,0x50080);
          FUN_0c1c2d28(param_2,iRam200bfb84 + 0x58,0x50020);
          uVar3 = 0x50001;
          iVar1 = iRam200bfb84 + 0x28;
        }
        FUN_0c1c2d28(param_2,iVar1,uVar3);
        FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa0,0x50004);
        uVar3 = 0x50008;
        iVar1 = iRam200bfb84 + 0xa8;
      }
      goto LAB_0c1d0954;
    }
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x1f8,0,0x2c6836d0,param_4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x88,0);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x20,0x50000);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x58,0x50020);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x60,0x50080);
    iVar1 = iRam200bfb84 + 0x28;
LAB_0c1d0ac0:
    FUN_0c1c2d28(param_2,iVar1,0x50001);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x30,0x50004);
    uVar3 = 0x50008;
    iVar1 = iRam200bfb84 + 0x40;
    goto LAB_0c1d0954;
  }
  if (iVar4 == 0x2c683310) {
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x30,0,0x2c683310,param_4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xb0,0);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa0,4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa8,8);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x28,0x20000);
    uVar3 = 0x20000;
    iVar1 = iRam200bfb84 + 0xb0;
    goto LAB_0c1d0954;
  }
  if (iVar4 == 0x2c683710) {
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x30,0,0x2c683710,param_4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xb0,0);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa0,4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa8,8);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x28,0x20000);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xb0,0x20000);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xf0,0x30000);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 200,0x30020);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xd0,0x30000);
    uVar3 = 0x30020;
LAB_0c1d0d14:
    iVar1 = iRam200bfb84 + 0xd8;
    goto LAB_0c1d0954;
  }
  if (iVar4 == 0x2c6837b0) {
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x18,0,0x2c6837b0,param_4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x68,0);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xb8,0);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa0,4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa8,8);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 8,0x10000);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x10,0x10040);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x50,0x50000);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x158,0x50000);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x80,0x50000);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x58,0x50020);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x28,0x50004);
    uVar3 = 0x50008;
    iVar1 = iRam200bfb84 + 0x38;
    goto LAB_0c1d0954;
  }
  if (iVar4 == 0x2c6833f0) {
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x88,0,0x2c6833f0,param_4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa0,4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x60,0x20080);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x138,0x20000);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x28,0x20001);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x140,0x20001);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x58,0x20020);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 200,0x20020);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xd8,0x20020);
    uVar3 = 0x20000;
    iVar1 = iRam200bfb84 + 0xd0;
    goto LAB_0c1d0954;
  }
  if (iVar4 == 0x2c683790) {
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x48,0,0x2c683790,param_4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xb0,0);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xe8,0);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x60,0x80);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa0,4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x28,0x20001);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xb0,0x20000);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x60,0x20080);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xf0,0x30000);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x50,0x30000);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x148,0x30000);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x60,0x30080);
    uVar3 = 0x20001;
    iVar1 = iRam200bfb84 + 0xd8;
LAB_0c1d0eee:
    FUN_0c1c2d28(param_2,iVar1,uVar3);
    uVar3 = 0x20000;
    goto LAB_0c1d0d14;
  }
  if (iVar4 == 0x2c6833d0) {
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x18,0,0x2c6833d0,param_4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x78,0);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x128,0);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 8,0x10000);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x10,0x10040);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x110,0x50000);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x118,0x20000);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x120,0x60000);
    uVar3 = 0x70000;
    iVar1 = iRam200bfb84 + 0x110;
    goto LAB_0c1d0954;
  }
  if (iVar4 == 0x2c6836f0) {
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x18,0,0x2c6836f0,param_4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xe0,0);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x90,0);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x98,0);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa0,4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa8,8);
    uVar3 = 0x40000;
    goto LAB_0c1d1012;
  }
  if (iVar4 == 0x2c683430) {
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x18,0,0x2c683430,param_4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x78,0);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xd0,0);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xd8,0x20);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x58,0x20);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa0,4);
    uVar3 = 8;
    iVar1 = iRam200bfb84 + 0xa8;
    goto LAB_0c1d0eee;
  }
  if (iVar4 == 0x2c683450) {
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x18,0,0x2c683450,param_4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xc0,0);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x90,0);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x130,0);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 8,0x10000);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x10,0x10040);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x50,0x40000);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x28,0x40001);
    uVar3 = 0x40020;
LAB_0c1d10e0:
    iVar1 = iRam200bfb84 + 0x58;
    goto LAB_0c1d0954;
  }
  if (iVar4 == 0x2c6832f0) {
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x100,0,0x2c6832f0,param_4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x100,0x20000);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x108,0x20000);
    uVar3 = 0x30000;
    iVar1 = iRam200bfb84 + 0xf0;
    goto LAB_0c1d0954;
  }
  if (iVar4 == 0x2c683770) {
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x100,0,0x2c683770,param_4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x100,0x20000);
    uVar3 = 0x20000;
    iVar1 = iRam200bfb84 + 0x108;
    goto LAB_0c1d0954;
  }
  if (iVar4 == 0x2c683690) {
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x18,0,0x2c683690,param_4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xb0,0);
    uVar3 = 0x20000;
    iVar1 = iRam200bfb84 + 0x168;
    goto LAB_0c1d0954;
  }
  if (iVar4 == 0x2c6837f0) {
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x18,0,0x2c6837f0,param_4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x78,0);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x60,0x80);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa0,4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa8,8);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 8,0x10000);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x10,0x10040);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x170,0x70002);
    uVar3 = 0x80000;
    iVar1 = iRam200bfb84 + 0x178;
    goto LAB_0c1d0954;
  }
  if (iVar4 == 0x2c683370) {
    iVar1 = iRam200bfb84 + 0x18;
LAB_0c1d120e:
    FUN_0c1c2d28(param_2,iVar1,0,iVar4,param_4);
    uVar3 = 0;
    iVar1 = iRam200bfb84 + 0x68;
    goto LAB_0c1d0954;
  }
  if ((iVar4 == 0x2c683390) || (iVar4 == 0x2c6833b0)) {
    uVar3 = 0;
    iVar1 = iRam200bfb84 + 400;
    goto LAB_0c1d0954;
  }
  if (iVar4 == 0x2c683490) {
    FUN_0c1c2d28(param_2,iRam200bfb84,0,0x2c683490,param_4);
    if (cRam200bf678 == '\x01') {
      iVar1 = iRam200bfb84 + 0x78;
    }
    else {
      iVar1 = iRam200bfb84 + 0x70;
    }
    FUN_0c1c2d28(param_2,iVar1,0);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa0,4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa8,8);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x20,0x50000);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x60,0x50080);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x50,0x50000);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x208,0x50000);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x58,0x50020);
    iVar1 = iRam200bfb84 + 0x48;
    goto LAB_0c1d0ac0;
  }
  if (iVar4 == 0x2c683530) {
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x18,0,0x2c683530,param_4);
    iVar1 = iRam200bfb84 + 0x210;
    goto LAB_0c1d093a;
  }
  if (iVar4 == 0x2c683550) {
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x48,0,0x2c683550,param_4);
    uVar3 = 0;
    iVar1 = iRam200bfb84 + 0x220;
    goto LAB_0c1d0954;
  }
  if (iVar4 == 0x2c683510) {
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x50,0,0x2c683510,param_4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x218,0);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x28,4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x220,4);
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x220,0x20);
    uVar3 = 0x20;
    goto LAB_0c1d10e0;
  }
  if (iVar4 == 0x2c683570) {
    FUN_0c1c2d28(param_2,iRam200bfb84 + 0x18,0,0x2c683570,param_4);
    uVar3 = 0;
    iVar1 = iRam200bfb84 + 0x1a0;
    goto LAB_0c1d0954;
  }
  if (iVar4 == 0x2c683650) {
    iVar1 = iRam200bfb84 + 0x1b0;
LAB_0c1d093a:
    FUN_0c1c2d28(param_2,iVar1,0);
  }
  else {
    if (iVar4 == 0x2c6835b0) {
      iVar1 = iRam200bfb84 + 0x1b8;
      goto LAB_0c1d093a;
    }
    if (iVar4 == 0x2c683590) {
      FUN_0c1c2d28(param_2,iRam200bfb84 + 0x1a8,0,0x2c683590,param_4);
      FUN_0c1c2d28(param_2,iRam200bfb84 + 0x1e0,0x20);
      FUN_0c1c2d28(param_2,iRam200bfb84 + 0x30,0x21);
      FUN_0c1c2d28(param_2,iRam200bfb84 + 0x30,1);
      uVar3 = 4;
LAB_0c1d1012:
      iVar1 = iRam200bfb84 + 0x28;
      goto LAB_0c1d0954;
    }
    if ((iVar4 == 0x2c683670) || (iVar4 == 0x2c6835d0)) {
      uVar3 = 0;
      iVar1 = iRam200bfb84 + 0x1c8;
      goto LAB_0c1d0954;
    }
    if (iVar4 == 0x2c6835f0) {
      iVar1 = iRam200bfb84 + 0x1c0;
      goto LAB_0c1d093a;
    }
    if (iVar4 == 0x2c683610) {
      uVar3 = 0;
      iVar1 = iRam200bfb84 + 0x1d8;
      goto LAB_0c1d0954;
    }
    if (iVar4 == 0x2c683630) {
      uVar3 = 0;
      iVar1 = iRam200bfb84 + 0x1e8;
      goto LAB_0c1d0954;
    }
    if (iVar4 == 0x2c6836d0) {
      FUN_0c1c2d28(param_2,iRam200bfb84 + 0x18,0,0x2c6836d0,param_4);
      uVar3 = 0;
      iVar1 = iRam200bfb84 + 0x1f0;
      goto LAB_0c1d0954;
    }
    if (iVar4 == 0x2c6836b0) {
      uVar3 = 0;
      iVar1 = iRam200bfb84 + 0x200;
      goto LAB_0c1d0954;
    }
    if (iVar4 == 0x2c683750) {
      FUN_0c1c2d28(param_2,iRam200bfb84 + 0x18,0,0x2c683750,param_4);
      FUN_0c1c2d28(param_2,iRam200bfb84 + 0x78,0);
      FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa0,4);
      FUN_0c1c2d28(param_2,iRam200bfb84 + 0xa8,8);
      uVar3 = 0x70000;
      goto LAB_0c1d1012;
    }
    if (iVar4 == 0x2c683810) goto LAB_0c1d093a;
    if (iVar4 != 0x2c683830) {
      if (iVar4 != 0x2c6837d0) {
        if (iVar4 == 0x2c683850) {
          uVar3 = 0;
          iVar1 = iRam200bfb84 + 0xc0;
        }
        else if (iVar4 == 0x2c683410) {
          FUN_0c1c2d28(param_2,iRam200bfb84 + 0x198,0,0x2c683410,param_4);
          FUN_0c1c2d28(param_2,iRam200bfb84 + 0x80,0);
          FUN_0c1c2d28(param_2,iRam200bfb84 + 0x50,0x30000);
          uVar3 = 0x30000;
          iVar1 = iRam200bfb84 + 0x80;
        }
        else {
          if (iVar4 != 0x2c6834d0) {
            return;
          }
          uVar3 = 0;
          iVar1 = iRam200bfb84 + 0x240;
        }
        goto LAB_0c1d0954;
      }
      goto LAB_0c1d120e;
    }
  }
  FUN_0c1c2d28(param_2,iRam200bfb84 + 8,0x10000);
  uVar3 = 0x10040;
  iVar1 = iRam200bfb84 + 0x10;
LAB_0c1d0954:
  FUN_0c1c2d28(param_2,iVar1,uVar3);
  return;
}


