// FUN_0c143e80 @ 0xc143e80  (thumb)

int FUN_0c143e80(int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  if (param_1 != 0) {
    do {
      param_1 = iVar1;
      iVar1 = *(int *)(param_1 + 4);
    } while (*(int *)(param_1 + 4) != 0);
  }
  return param_1;
}


