// FUN_0c817674 @ 0xc817674  (thumb)

void FUN_0c817674(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4ef48,0x2ccc1534,0x2cdebb98);
    return;
  }
  if ((param_1 != 0) && (param_2 != 0)) {
    piVar1 = (int *)FUN_0ca58054(0x14);
    if (piVar1 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910,0x2cdc42a8);
    }
    else {
      piVar1[2] = param_2;
      piVar1[3] = param_3;
      *(undefined1 *)(piVar1 + 4) = 0;
      iVar2 = *(int *)(param_1 + 0x10);
      *piVar1 = param_1 + 0xc;
      piVar1[1] = iVar2;
      **(int **)(param_1 + 0x10) = (int)piVar1;
      *(int **)(param_1 + 0x10) = piVar1;
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910,0x2cdc42a8);
  return;
}


