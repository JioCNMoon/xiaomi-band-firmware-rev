// FUN_0c226eb0 @ 0xc226eb0  (thumb)

int * FUN_0c226eb0(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int *piVar1;
  
  if (param_4 == -7) {
    *param_3 = *param_3 + 1;
    return param_3;
  }
  if (((param_4 == -1) && (*(short *)((int)param_3 + 6) == 5)) &&
     (piVar1 = (int *)param_3[8], param_3[9] == -7)) {
    *piVar1 = *piVar1 + 1;
    return piVar1;
  }
  piVar1 = (int *)FUN_0c226198(param_1,4,0x2cbbcc40);
  return piVar1;
}


