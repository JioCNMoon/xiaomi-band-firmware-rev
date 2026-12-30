// FUN_0c1da5b8 @ 0xc1da5b8  (thumb)

undefined4 FUN_0c1da5b8(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint auStack_24 [2];
  
  iVar1 = FUN_0c1da474(*param_1,param_1[0x10],0,0,param_1[3],0);
  if (iVar1 == 0) {
    *param_2 = 0;
    return 0xffffffff;
  }
  *(undefined4 *)(iVar1 + 0x4c) = 1;
  *(undefined4 *)(iVar1 + 0x50) = 1;
  *(undefined2 *)(iVar1 + 0x6c) = 0x600;
  *(undefined4 *)(iVar1 + 0x70) = 0;
  *(undefined4 *)(iVar1 + 0x34) = 0;
  *(undefined4 *)(iVar1 + 0x48) = 0;
  *(undefined4 *)(iVar1 + 0x60) = 0;
  *(undefined4 *)(iVar1 + 0x54) = 0;
  *(undefined4 *)(iVar1 + 0x5c) = 0;
  *(undefined4 *)(iVar1 + 0x30) = 1;
  *(undefined4 *)(iVar1 + 0x58) = 1;
  *param_2 = iVar1;
  param_1[0x10] = iVar1;
  iVar3 = iVar1 + 0x100;
  if (*(int *)(iVar1 + 0x11c) != param_1[1]) {
    FUN_0c21a21c(iVar3,0xc0);
    auStack_24[0] = param_1[1];
    FUN_0c21a158(iVar3,auStack_24,4);
    *(undefined4 *)(iVar1 + 0x11c) = param_1[1];
  }
  *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
  FUN_0c21a21c(iVar3,9);
  param_2[3] = *(int *)(*param_2 + 0x118);
  uVar2 = FUN_0c1d0f88(param_1,0x69);
  iVar1 = param_1[0x10];
  iVar3 = iVar1 + 0x100;
  if (*(int *)(iVar1 + 0x11c) != param_1[1]) {
    FUN_0c21a21c(iVar3,0xc0);
    auStack_24[0] = param_1[1];
    FUN_0c21a158(iVar3,auStack_24,4);
    *(undefined4 *)(iVar1 + 0x11c) = param_1[1];
  }
  *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
  FUN_0c21a21c(iVar3,0xb6);
  auStack_24[0] = 8;
  FUN_0c21a158(param_1[0x10] + 0x100,auStack_24,4);
  auStack_24[0] = auStack_24[0] & 0xffff0000;
  FUN_0c21a158(param_1[0x10] + 0x100,auStack_24,2);
  iVar1 = param_1[0x10];
  iVar3 = iVar1 + 0x100;
  if (*(int *)(iVar1 + 0x11c) != param_1[1]) {
    FUN_0c21a21c(iVar3,0xc0);
    auStack_24[0] = param_1[1];
    FUN_0c21a158(iVar3,auStack_24,4);
    *(undefined4 *)(iVar1 + 0x11c) = param_1[1];
  }
  *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
  FUN_0c21a21c(iVar3,0xb6);
  auStack_24[0] = 0x75;
  FUN_0c21a158(param_1[0x10] + 0x100,auStack_24,4);
  auStack_24[0] = auStack_24[0] & 0xffff0000;
  FUN_0c21a158(param_1[0x10] + 0x100,auStack_24,2);
  iVar1 = param_1[0x10];
  iVar3 = iVar1 + 0x100;
  if (*(int *)(iVar1 + 0x11c) != param_1[1]) {
    FUN_0c21a21c(iVar3,0xc0);
    auStack_24[0] = param_1[1];
    FUN_0c21a158(iVar3,auStack_24,4);
    *(undefined4 *)(iVar1 + 0x11c) = param_1[1];
  }
  *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
  FUN_0c21a21c(iVar3,0x2d);
  FUN_0c1b58cc(param_1,uVar2);
  param_1[0x10] = *(undefined4 *)(param_1[0x10] + 4);
  return 0;
}


