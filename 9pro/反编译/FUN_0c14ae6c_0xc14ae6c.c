// FUN_0c14ae6c @ 0xc14ae6c  (thumb)

int FUN_0c14ae6c(int param_1,int param_2)

{
  int *piVar1;
  
  if (iRam200bdc38 <= param_2) {
    piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x18) + 0x38) + param_2 * 4);
    *piVar1 = *piVar1 + 1;
  }
  return param_2;
}


