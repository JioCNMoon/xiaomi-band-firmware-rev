// FUN_0c5d4e38 @ 0xc5d4e38  (thumb)

void FUN_0c5d4e38(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  
  if (param_2 != 0x2cd80e48) {
    return;
  }
  if (param_3 == 1) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc3cd58,0x2cc3ccc8,param_3);
  piVar1 = *(int **)(param_1 + 0x28);
  uVar2 = 1 << (param_3 & 0xff);
  if (piVar1 == (int *)0x0) {
    piVar1 = *(int **)(param_1 + 0x2c);
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (5 < param_3) goto LAB_0c5d4e86;
  }
  else {
    if (5 < param_3) {
LAB_0c5d4e86:
      piVar1 = (int *)FUN_0ca47fd4();
      goto LAB_0c5d4e8a;
    }
    if ((uVar2 & piVar1[1]) != 0) goto LAB_0c5d4e8a;
    piVar1 = *(int **)(param_1 + 0x2c);
    if (piVar1 == (int *)0x0) {
      return;
    }
  }
  if ((uVar2 & piVar1[1]) == 0) {
    return;
  }
LAB_0c5d4e8a:
                    /* WARNING: Could not recover jumptable at 0x0c5d4e96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0xc))(piVar1,param_3);
  return;
}


