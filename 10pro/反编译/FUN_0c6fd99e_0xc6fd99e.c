// FUN_0c6fd99e @ 0xc6fd99e  (thumb)

void FUN_0c6fd99e(int param_1)

{
  int iVar1;
  
  FUN_0c6fd870();
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  *(int *)(param_1 + 4) = iVar1;
  return;
}


