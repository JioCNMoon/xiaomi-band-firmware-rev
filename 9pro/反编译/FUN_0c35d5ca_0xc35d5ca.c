// FUN_0c35d5ca @ 0xc35d5ca  (thumb)

void FUN_0c35d5ca(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    iVar1 = *(int *)(param_1 + 0x10);
    *(int **)(iVar1 + 4) = param_2;
    *param_2 = iVar1;
    param_2[1] = param_1 + 0x10;
    *(int **)(param_1 + 0x10) = param_2;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  return;
}


