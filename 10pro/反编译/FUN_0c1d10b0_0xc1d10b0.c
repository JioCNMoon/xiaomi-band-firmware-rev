// FUN_0c1d10b0 @ 0xc1d10b0  (thumb)

void FUN_0c1d10b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint auStack_24 [2];
  
  iVar2 = *(int *)(param_1 + 0x40);
  iVar3 = iVar2 + 0x100;
  if (*(int *)(iVar2 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c21a21c(iVar3,0xc0);
    auStack_24[0] = *(uint *)(param_1 + 4);
    FUN_0c21a158(iVar3,auStack_24);
    *(undefined4 *)(iVar2 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
  FUN_0c21a21c(iVar3,0xb6);
  auStack_24[0] = 0x78;
  FUN_0c21a158(*(int *)(param_1 + 0x40) + 0x100,auStack_24,4);
  auStack_24[0] =
       CONCAT22(auStack_24[0]._2_2_,(short)*(undefined4 *)(*(int *)(param_1 + 0x40) + 0xbc));
  FUN_0c21a158(*(int *)(param_1 + 0x40) + 0x100,auStack_24,2);
  iVar2 = *(int *)(param_1 + 0x40);
  iVar3 = iVar2 + 0x100;
  if (*(int *)(iVar2 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c21a21c(iVar3,0xc0);
    auStack_24[0] = *(uint *)(param_1 + 4);
    FUN_0c21a158(iVar3,auStack_24,4);
    *(undefined4 *)(iVar2 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
  FUN_0c21a21c(iVar3,0x11);
  uVar1 = FUN_0c1d0f88(param_1,0x69);
  iVar2 = *(int *)(param_1 + 0x40);
  iVar3 = iVar2 + 0x100;
  if (*(int *)(iVar2 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c21a21c(iVar3,0xc0);
    auStack_24[0] = *(uint *)(param_1 + 4);
    FUN_0c21a158(iVar3,auStack_24,4);
    *(undefined4 *)(iVar2 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
  FUN_0c21a21c(iVar3,0xb6);
  auStack_24[0] = 8;
  FUN_0c21a158(*(int *)(param_1 + 0x40) + 0x100,auStack_24,4);
  auStack_24[0] = auStack_24[0] & 0xffff0000;
  FUN_0c21a158(*(int *)(param_1 + 0x40) + 0x100,auStack_24,2);
  iVar2 = *(int *)(param_1 + 0x40);
  iVar3 = iVar2 + 0x100;
  if (*(int *)(iVar2 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c21a21c(iVar3,0xc0);
    auStack_24[0] = *(uint *)(param_1 + 4);
    FUN_0c21a158(iVar3,auStack_24,4);
    *(undefined4 *)(iVar2 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
  FUN_0c21a21c(iVar3,0x1b);
  iVar2 = *(int *)(param_1 + 0x40);
  iVar3 = iVar2 + 0x100;
  if (*(int *)(iVar2 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c21a21c(iVar3,0xc0);
    auStack_24[0] = *(uint *)(param_1 + 4);
    FUN_0c21a158(iVar3,auStack_24,4);
    *(undefined4 *)(iVar2 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
  FUN_0c21a21c(iVar3,0x24);
  auStack_24[0] = auStack_24[0] & 0xffff0000;
  FUN_0c21a158(*(int *)(param_1 + 0x40) + 0x100,auStack_24,2);
  FUN_0c1b58cc(param_1,uVar1);
  iVar2 = *(int *)(param_1 + 0x40);
  iVar3 = iVar2 + 0x100;
  if (*(int *)(iVar2 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c21a21c(iVar3,0xc0);
    auStack_24[0] = *(uint *)(param_1 + 4);
    FUN_0c21a158(iVar3,auStack_24,4);
    *(undefined4 *)(iVar2 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
  FUN_0c21a21c(iVar3,0xe);
  return;
}


