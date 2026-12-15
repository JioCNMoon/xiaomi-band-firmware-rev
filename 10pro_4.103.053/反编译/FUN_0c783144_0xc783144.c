// FUN_0c783144 @ 0xc783144  (thumb)

void FUN_0c783144(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = FUN_0c782a78();
  *(int *)(param_1 + 0x60) = iVar2;
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc931dc,0x2cc92be8,0x2cdde678);
    return;
  }
  func_0x0c596b90(param_1 + 100,0);
  func_0x0c596b90(param_1 + 0x84,0);
  uVar3 = (**(code **)(*(int *)(param_1 + 0x60) + 0xa4))();
  func_0x0c596b90(param_1 + 0xa4,uVar3);
  func_0x0c597080(param_1 + 0xc4,0);
  uVar3 = (**(code **)(*(int *)(param_1 + 0x60) + 0xa8))();
  func_0x0c597080(param_1 + 0xe4,uVar3);
  FUN_0c782d10(param_1 + 0x60);
  FUN_0c782eb4(param_1 + 0x60);
  func_0x0c597080(param_1 + 0x104,param_1 + 0x178);
  func_0x0c597080(param_1 + 0x124,param_1 + 0x290);
  uVar3 = (**(code **)(*(int *)(param_1 + 0x60) + 0xb0))();
  func_0x0c596b90(param_1 + 0x144,uVar3);
  (**(code **)(*(int *)(param_1 + 0x60) + 0x8c))(param_1 + 0x16c,param_1 + 0x170);
  *(undefined1 *)(param_1 + 0x168) = 1;
  func_0x0c596140(param_1 + 0xc4,param_1 + 0x168);
  iVar2 = *(int *)(param_1 + 0x60);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc91520,0x2cc92be8,0x2cdde4c8);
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
    piVar1[2] = 0xc782f85;
    piVar1[3] = param_1;
    *(undefined1 *)(piVar1 + 4) = 0;
    iVar4 = *(int *)(iVar2 + 0x10);
    *piVar1 = iVar2 + 0xc;
    piVar1[1] = iVar4;
    **(int **)(iVar2 + 0x10) = (int)piVar1;
    *(int **)(iVar2 + 0x10) = piVar1;
  }
  return;
}


