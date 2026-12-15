// FUN_0c279208 @ 0xc279208  (thumb)

undefined4 FUN_0c279208(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  
  if (param_3 < *(uint *)(param_1 + 0x3c)) {
    for (piVar1 = *(int **)(*(int *)(param_1 + 0x38) + param_3 * 8);
        (int *)(*(int *)(param_1 + 0x38) + param_3 * 8) != piVar1; piVar1 = (int *)*piVar1) {
      if ((int *)param_2 == piVar1 + -5) {
        return 1;
      }
    }
  }
  return 0;
}


