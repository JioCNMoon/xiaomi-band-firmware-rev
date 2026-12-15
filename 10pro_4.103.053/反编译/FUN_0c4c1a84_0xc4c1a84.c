// FUN_0c4c1a84 @ 0xc4c1a84  (thumb)

int FUN_0c4c1a84(int param_1,int param_2)

{
  int *piVar1;
  
  if (0xd3 < param_2) {
    piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_2 * 4);
    *piVar1 = *piVar1 + 1;
  }
  return param_2;
}


