// dump_media_work @ 0xc77fb98  (thumb)

void dump_media_work(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0c77f5dc();
  *(int *)(param_1 + 0x14) = iVar2;
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9165c,0x2cc91070,0x2cdddd88);
    return;
  }
  func_0x0c597080(param_1 + 0x18,0);
  iVar2 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc91520,0x2cc91070,0x2cdddc4c);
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
    piVar1[2] = 0xc77f8e5;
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


