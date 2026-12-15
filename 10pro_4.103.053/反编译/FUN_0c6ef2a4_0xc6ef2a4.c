// FUN_0c6ef2a4 @ 0xc6ef2a4  (thumb)

void FUN_0c6ef2a4(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  func_0x0c597080(param_1 + 0x54,0);
  func_0x0c597080(param_1 + 0x80,0);
  iVar2 = FUN_0c6ee788();
  *(undefined **)(param_1 + 0xd4) = &UNK_0c6ef44d;
  *(undefined **)(param_1 + 0xd8) = &UNK_0c6ef4fd;
  *(undefined **)(param_1 + 0xdc) = &UNK_0c6ef4a9;
  *(undefined **)(param_1 + 0x10) = &UNK_0c6ef45d;
  *(undefined **)(param_1 + 0x1c) = &UNK_0c6ef41d;
  *(undefined **)(param_1 + 0x20) = &UNK_0c6ef409;
  *(undefined **)(param_1 + 0x2c) = &UNK_0c6ef3e9;
  *(undefined4 *)(param_1 + 0x30) = 0xc6ef1d9;
  *(undefined **)(param_1 + 0xc) = &UNK_0c6ef46d;
  *(undefined4 *)(param_1 + 0x3c) = 0xc6ef22d;
  *(undefined4 *)(param_1 + 0x40) = 0xc6ef249;
  *(undefined **)(param_1 + 0x14) = &UNK_0c6ef571;
  *(undefined **)(param_1 + 0x18) = &UNK_0c6ef43d;
  *(int *)(param_1 + 0x50) = iVar2;
  *(undefined **)(param_1 + 0x24) = &UNK_0c6ef541;
  *(undefined4 *)(param_1 + 0x28) = 0xc6ef1cd;
  *(undefined4 *)(param_1 + 0x4c) = 0xc6ef265;
  *(undefined4 *)(param_1 + 0x34) = 0xc6ef1f5;
  *(undefined4 *)(param_1 + 0x38) = 0xc6ef211;
  *(undefined4 *)(param_1 + 0x44) = 0xc6ef379;
  *(undefined **)(param_1 + 0x48) = &UNK_0c6ef71d;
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
    piVar1[2] = (int)&UNK_0c6ef7d9;
    piVar1[3] = param_1;
    *(undefined1 *)(piVar1 + 4) = 0;
    iVar3 = *(int *)(iVar2 + 0x10);
    *piVar1 = iVar2 + 0xc;
    piVar1[1] = iVar3;
    **(int **)(iVar2 + 0x10) = (int)piVar1;
    *(int **)(iVar2 + 0x10) = piVar1;
  }
  return;
}


