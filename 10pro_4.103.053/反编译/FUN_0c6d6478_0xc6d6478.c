// FUN_0c6d6478 @ 0xc6d6478  (thumb)

void FUN_0c6d6478(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_1 + 0x5c;
  uVar2 = FUN_0c6d5da0();
  *(undefined4 *)(param_1 + 0x5c) = uVar2;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  func_0x0c595e00(param_1 + 0x168,0,8);
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  if (*(int *)(param_1 + 0x5c) == 0) {
    uVar3 = 1;
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*(int *)(param_1 + 0x5c) + 0x1c))();
    if (*(int *)(param_1 + 0x5c) == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = (**(code **)(*(int *)(param_1 + 0x5c) + 0x20))();
    }
  }
  func_0x0c596b90(param_1 + 0x60,uVar2);
  func_0x0c596b90(param_1 + 0x80,uVar3);
  func_0x0c597080(param_1 + 0xa0,0);
  func_0x0c597080(param_1 + 0xc0,0);
  func_0x0c597080(param_1 + 0xe0,0);
  func_0x0c596b90(param_1 + 0x100,0);
  func_0x0c596b90(param_1 + 0x120,0);
  func_0x0c596b90(param_1 + 0x140,0);
  iVar4 = FUN_0ca57fd4(0x60);
  *(int *)(param_1 + 0x174) = iVar4;
  if (iVar4 != 0) {
    uVar2 = FUN_0c27b8c0();
    FUN_0c2809d0(uVar2,*(undefined4 *)(param_1 + 0x174));
    **(int **)(param_1 + 0x174) = iVar5;
  }
  iVar4 = FUN_0ca57fd4(0x60);
  *(int *)(param_1 + 0x178) = iVar4;
  if (iVar4 != 0) {
    uVar2 = FUN_0c27b8c0();
    FUN_0c2809d0(uVar2,*(undefined4 *)(param_1 + 0x178));
    **(int **)(param_1 + 0x178) = iVar5;
  }
  iVar4 = FUN_0ca57fd4(0x60);
  *(int *)(param_1 + 0x17c) = iVar4;
  if (iVar4 != 0) {
    uVar2 = FUN_0c27b8c0();
    FUN_0c2809d0(uVar2,*(undefined4 *)(param_1 + 0x17c));
    **(int **)(param_1 + 0x17c) = iVar5;
  }
  if (*(int *)(param_1 + 0x180) == 0) {
    FUN_0ca4ef40(6,0,0x2cc6ea44,0x2cc6f35c,0x2cdd2928);
    iVar4 = FUN_0c8ee5dc(0x14,0xd,0xc6d6211,iVar5);
    *(int *)(param_1 + 0x180) = iVar4;
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc6ea6c,0x2cc6f35c,0x2cdd2928);
    }
  }
  if (*(int *)(param_1 + 0x184) == 0) {
    FUN_0ca4ef40(6,0,0x2cc6ea94,0x2cc6f35c,0x2cdd2928);
    iVar4 = FUN_0c8ee5dc(0x14,0xf,0xc6d6101,iVar5);
    *(int *)(param_1 + 0x184) = iVar4;
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc6eacc,0x2cc6f35c,0x2cdd2928);
    }
  }
  if (*(int *)(param_1 + 0x188) == 0) {
    FUN_0ca4ef40(6,0,0x2cc6eafc,0x2cc6f35c,0x2cdd2928);
    iVar5 = FUN_0c8ee5dc(0x14,0x11,0xc6d5f15,iVar5);
    *(int *)(param_1 + 0x188) = iVar5;
    if (iVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2cc6eb28,0x2cc6f35c,0x2cdd2928);
    }
  }
  iVar5 = *(int *)(param_1 + 0x5c);
  if (iVar5 == 0) {
    return;
  }
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910,0x2cdc42a8);
    return;
  }
  piVar1 = (int *)FUN_0ca58054(0x14);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910,0x2cdc42a8);
  }
  else {
    piVar1[2] = 0xc6d6665;
    piVar1[3] = param_1;
    *(undefined1 *)(piVar1 + 4) = 0;
    iVar4 = *(int *)(iVar5 + 0x10);
    *piVar1 = iVar5 + 0xc;
    piVar1[1] = iVar4;
    **(int **)(iVar5 + 0x10) = (int)piVar1;
    *(int **)(iVar5 + 0x10) = piVar1;
  }
  return;
}


