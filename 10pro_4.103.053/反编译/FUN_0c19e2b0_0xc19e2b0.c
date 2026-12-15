// FUN_0c19e2b0 @ 0xc19e2b0  (thumb)

bool FUN_0c19e2b0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  *piVar1 = param_1;
  *(undefined1 *)(piVar1 + 2) = 0x48;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  return *(int *)(*(int *)(param_1 + 0x10) + 0xa0) == param_1;
}


