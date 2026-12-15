// FUN_0c7ab428 @ 0xc7ab428  (thumb)

void FUN_0c7ab428(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = FUN_0c7aac30();
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  func_0x0c596b90(param_1 + 0x24,0);
  iVar3 = *(int *)(param_1 + 0x20);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9a5b4,0x2cc9a444,0x2cde4048);
    return;
  }
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910,0x2cdc42a8);
    return;
  }
  piVar1 = (int *)FUN_0ca58054(0x14,0xc7ab3b1,param_1,param_4);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910,0x2cdc42a8);
  }
  else {
    piVar1[2] = 0xc7ab3b1;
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


