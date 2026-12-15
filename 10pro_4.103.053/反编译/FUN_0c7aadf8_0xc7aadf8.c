// FUN_0c7aadf8 @ 0xc7aadf8  (thumb)

void FUN_0c7aadf8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = FUN_0c7aac30();
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  func_0x0c596b90(param_1 + 0x54,0);
  func_0x0c596b90(param_1 + 0x74,0);
  uVar2 = FUN_0c8a60d0();
  func_0x0c596b90(param_1 + 0x94,uVar2);
  func_0x0c596b90(param_1 + 0xb4,0);
  func_0x0c596b90(param_1 + 0xd4,0);
  uVar2 = FUN_0c8f7330(10,0xc7aadd5,0,param_1);
  iVar3 = *(int *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0xf4) = uVar2;
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9a5b4,0x2cc9a444,0x2cde4048);
    return;
  }
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910,0x2cdc42a8);
    return;
  }
  piVar1 = (int *)FUN_0ca58054(0x14,&UNK_0c7aaf55,param_1,param_4);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910,0x2cdc42a8);
  }
  else {
    piVar1[2] = (int)&UNK_0c7aaf55;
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


