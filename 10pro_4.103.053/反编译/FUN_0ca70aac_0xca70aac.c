// FUN_0ca70aac @ 0xca70aac  (thumb)

void FUN_0ca70aac(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  do {
    iVar1 = *(int *)(param_1 + 0xc);
    FUN_0ca57f88(param_1);
    param_1 = iVar1;
  } while (iVar1 != 0);
  return;
}


