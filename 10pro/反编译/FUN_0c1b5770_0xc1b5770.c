// FUN_0c1b5770 @ 0xc1b5770  (thumb)

void FUN_0c1b5770(int *param_1,int param_2)

{
  int *piVar1;
  int iStack_c;
  
  if (0xd3 < param_2) {
    piVar1 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + param_2 * 4);
    *piVar1 = *piVar1 + 1;
  }
  iStack_c = param_2;
  FUN_0c21a158(param_1[0x10] + 0x100,&iStack_c);
  return;
}


