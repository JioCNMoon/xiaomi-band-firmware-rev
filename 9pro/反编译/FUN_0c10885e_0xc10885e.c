// FUN_0c10885e @ 0xc10885e  (thumb)

bool FUN_0c10885e(int param_1,undefined4 param_2,undefined1 param_3)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  *piVar1 = param_1;
  *(undefined1 *)(piVar1 + 2) = param_3;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  return *(int *)(*(int *)(param_1 + 0x10) + 0xa0) == param_1;
}


