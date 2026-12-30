// FUN_0c7a0a38 @ 0xc7a0a38  (thumb)

void FUN_0c7a0a38(int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
    } while (param_1[iVar1 * 4] != 0);
  }
  return;
}


