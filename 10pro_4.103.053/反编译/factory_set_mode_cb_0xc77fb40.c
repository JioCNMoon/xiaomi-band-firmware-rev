// factory_set_mode_cb @ 0xc77fb40  (thumb)

void factory_set_mode_cb(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0c77f5dc();
  *(int *)(param_1 + 0x18) = iVar2;
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc91634,0x2cc91070,0x2cddddd0);
    return;
  }
  func_0x0c597080(param_1 + 0x1c,0);
  FUN_0c77f930(param_1 + 0x18);
  iVar2 = *(int *)(param_1 + 0x18);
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
    piVar1[2] = 0xc77fa05;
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


