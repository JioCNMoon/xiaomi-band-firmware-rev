// FUN_0c1b8090 @ 0xc1b8090  (thumb)

int FUN_0c1b8090(int param_1,int param_2)

{
  int *piVar1;
  
  if (0xd3 < param_2) {
    piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_2 * 4);
    *piVar1 = *piVar1 + 1;
  }
  return param_2;
}


