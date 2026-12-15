// FUN_0c6c9084 @ 0xc6c9084  (thumb)

void FUN_0c6c9084(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)(param_1 + 0xc) = 0xc6c89b5;
  *(undefined4 *)(param_1 + 0x10) = 0xc6c8da9;
  *(undefined **)(param_1 + 0x30) = &UNK_0c6c9295;
  *(undefined4 *)(param_1 + 0x34) = 0xc6c8a59;
  *(undefined4 *)(param_1 + 0x14) = 0xc6c8ce1;
  *(undefined4 *)(param_1 + 0x18) = 0xc6c89d1;
  *(undefined4 *)(param_1 + 0x3c) = 0xc6c8c91;
  *(undefined4 *)(param_1 + 0x44) = 0xc6c8a75;
  *(undefined4 *)(param_1 + 0x48) = 0xc6c8b65;
  *(undefined4 *)(param_1 + 0x4c) = 0xc6c8a91;
  *(undefined4 *)(param_1 + 0x50) = 0xc6c8aad;
  *(undefined **)(param_1 + 0x20) = &UNK_0c6c9219;
  *(undefined4 *)(param_1 + 0x24) = 0xc6c91ed;
  *(undefined4 *)(param_1 + 0x54) = 0xc6c9075;
  *(undefined4 *)(param_1 + 0x58) = 0xc6c9065;
  *(undefined4 *)(param_1 + 0x5c) = 0xc6c9055;
  *(undefined4 *)(param_1 + 0x60) = 0xc6c9045;
  *(undefined4 *)(param_1 + 0x28) = 0xc6c8a15;
  *(undefined4 *)(param_1 + 0x2c) = 0xc6c8a39;
  *(undefined4 *)(param_1 + 0x6c) = 0xc6c900d;
  *(undefined4 *)(param_1 + 0x70) = 0xc6c8ff9;
  *(undefined4 *)(param_1 + 100) = 0xc6c9035;
  *(undefined4 *)(param_1 + 0x68) = 0xc6c9021;
  *(int *)(param_1 + 0x78) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = 0xc6c8acd;
  *(undefined **)(param_1 + 0x40) = &UNK_0c6c92e9;
  *(undefined4 *)(param_1 + 0x38) = 0xc6c8c7d;
  uVar2 = (**(code **)(param_2 + 0x1c))();
  func_0x0c596b90(param_1 + 0x7c,uVar2);
  uVar2 = (**(code **)(*(int *)(param_1 + 0x78) + 0x24))(0);
  func_0x0c597080(param_1 + 0x9c,uVar2);
  func_0x0c597080(param_1 + 0xbc,0);
  func_0x0c597080(param_1 + 0xdc,0);
  func_0x0c597080(param_1 + 0xfc,0);
  func_0x0c597080(param_1 + 0x11c,0);
  uVar2 = (**(code **)(*(int *)(param_1 + 0x78) + 0x6c))();
  func_0x0c596b90(param_1 + 0x15c,uVar2);
  uVar2 = (**(code **)(*(int *)(param_1 + 0x78) + 0x50))();
  func_0x0c596b90(param_1 + 0x13c,uVar2);
  iVar3 = *(int *)(param_1 + 0x78);
  if (iVar3 == 0) {
    return;
  }
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910,0x2cdc42a8);
    return;
  }
  piVar1 = (int *)FUN_0ca58054(0x14,0xc6c8b85,param_1,param_4);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910,0x2cdc42a8);
  }
  else {
    piVar1[2] = 0xc6c8b85;
    piVar1[3] = param_1;
    *(undefined1 *)(piVar1 + 4) = 0;
    iVar4 = *(int *)(iVar3 + 0x10);
    *piVar1 = iVar3 + 0xc;
    piVar1[1] = iVar4;
    **(int **)(iVar3 + 0x10) = (int)piVar1;
    *(int **)(iVar3 + 0x10) = piVar1;
  }
  return;
}


