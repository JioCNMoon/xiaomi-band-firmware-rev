// FUN_0c841ff4 @ 0xc841ff4  (thumb)

void FUN_0c841ff4(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int iVar6;
  code *pcVar7;
  
  iVar2 = FUN_0c83f698();
  *(int *)(param_1 + 0x7c) = iVar2;
  uVar3 = (**(code **)(iVar2 + 0x1c))();
  func_0x0c596b90(param_1 + 0x80,uVar3);
  if (uVar3 < 3) {
    uVar5 = *(undefined1 *)(uVar3 + 0x2cdef6f4);
  }
  else {
    uVar5 = 0;
  }
  func_0x0c596b90(param_1 + 0xa0,uVar5);
  uVar4 = func_0x0c596e18(param_1 + 0x244,0,0x410);
  func_0x0c597080(param_1 + 0xc0,uVar4);
  uVar4 = (**(code **)(iVar2 + 0x34))();
  func_0x0c597080(param_1 + 0xe0,uVar4);
  uVar4 = (**(code **)(iVar2 + 0x38))();
  func_0x0c597080(param_1 + 0x100,uVar4);
  uVar4 = func_0x0c596e18(param_1 + 0x654,0,0x5cc);
  func_0x0c597080(param_1 + 0x120,uVar4);
  pcVar7 = *(code **)(iVar2 + 0xb8);
  (**(code **)(iVar2 + 0x38))();
  uVar4 = (*pcVar7)();
  func_0x0c597080(param_1 + 0x140,uVar4);
  func_0x0c597080(param_1 + 0x160,0);
  func_0x0c596b90(param_1 + 0x180,0);
  func_0x0c596b90(param_1 + 0x1a0,0);
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0xc20) = 0;
  func_0x0c596e18(param_1 + 0xc24,0,0x70);
  func_0x0c596e18(param_1 + 0xc94,0,0xac);
  *(undefined4 *)(param_1 + 0xd40) = 0;
  func_0x0c596e18(param_1 + 0xd44,0,0x70);
  func_0x0c597080(param_1 + 0x1c4,param_1 + 0xc24);
  func_0x0c597080(param_1 + 0x1e4,param_1 + 0xc94);
  func_0x0c597080(param_1 + 0x204,param_1 + 0xd40);
  func_0x0c597080(param_1 + 0x224,param_1 + 0xd44);
  FUN_0c841cc0(param_1 + 0x7c);
  FUN_0c841d74(param_1 + 0x7c);
  iVar2 = *(int *)(param_1 + 0x7c);
  if (iVar2 == 0) {
    return;
  }
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910,0x2cdc42a8);
    return;
  }
  piVar1 = (int *)FUN_0ca58054(0x14);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910,0x2cdc42a8);
  }
  else {
    piVar1[2] = 0xc841f5d;
    piVar1[3] = param_1;
    *(undefined1 *)(piVar1 + 4) = 0;
    iVar6 = *(int *)(iVar2 + 0x10);
    *piVar1 = iVar2 + 0xc;
    piVar1[1] = iVar6;
    **(int **)(iVar2 + 0x10) = (int)piVar1;
    *(int **)(iVar2 + 0x10) = piVar1;
  }
  return;
}


