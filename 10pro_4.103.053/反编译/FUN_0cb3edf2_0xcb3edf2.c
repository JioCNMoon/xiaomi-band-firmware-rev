// FUN_0cb3edf2 @ 0xcb3edf2  (thumb)

void FUN_0cb3edf2(int param_1)

{
  int iVar1;
  
  FUN_0cb3ecc4();
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  *(int *)(param_1 + 4) = iVar1;
  return;
}


