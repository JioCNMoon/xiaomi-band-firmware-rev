// FUN_0c8052ac @ 0xc8052ac  (thumb)

void FUN_0c8052ac(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar2 = FUN_0c804d74();
  if (param_2 != 0) {
    param_2 = 1;
  }
  *(int *)(param_1 + 0x58) = iVar2;
  *(char *)(param_1 + 0x16c) = (char)param_2;
  uVar3 = (**(code **)(iVar2 + 0x3c))();
  uVar4 = (**(code **)(*(int *)(param_1 + 0x58) + 0x40))();
  uVar5 = (**(code **)(*(int *)(param_1 + 0x58) + 0x2c))();
  func_0x0c596b90(param_1 + 0x5c,uVar3);
  func_0x0c596b90(param_1 + 0x7c,uVar4);
  func_0x0c596b90(param_1 + 0x9c,0x168);
  uVar3 = (**(code **)(*(int *)(param_1 + 0x58) + 0x44))();
  func_0x0c596b90(param_1 + 0xbc,uVar3);
  func_0x0c596b90(param_1 + 0xdc,uVar5);
  (**(code **)(*(int *)(param_1 + 0x58) + 0x1c))(param_1 + 0x100,param_1 + 0x140);
  func_0x0c597080(param_1 + 0x148,param_1 + 0x100);
  iVar2 = FUN_0c8d95a0(0x2ccaadec);
  *(int *)(param_1 + 0x168) = iVar2;
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc512e4,0x2ccaadec,0x2cdea914);
  }
  iVar2 = *(int *)(param_1 + 0x58);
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
    piVar1[2] = 0xc80503d;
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


