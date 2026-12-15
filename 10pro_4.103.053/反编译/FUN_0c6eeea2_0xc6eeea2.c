// FUN_0c6eeea2 @ 0xc6eeea2  (thumb)

void FUN_0c6eeea2(int param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  *(undefined8 *)(param_1 + 0x20) = *param_4;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_4 + 1);
  *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)((int)param_4 + 0xc);
  func_0x0c597080(param_1 + 0x30,0);
  *(undefined **)(param_1 + 0x14) = &UNK_0c6ef035;
  *(undefined **)(param_1 + 0x18) = &UNK_0c6ef021;
  *(undefined **)(param_1 + 0xc) = &UNK_0c6ef0dd;
  *(undefined **)(param_1 + 0x10) = &UNK_0c6ef065;
  *(undefined **)(param_1 + 0x1c) = &UNK_0c6ef15d;
  iVar2 = FUN_0c6ee788();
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
    piVar1[2] = 0xc6eef01;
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


