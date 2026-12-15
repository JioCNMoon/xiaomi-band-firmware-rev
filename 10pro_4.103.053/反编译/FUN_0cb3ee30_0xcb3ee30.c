// FUN_0cb3ee30 @ 0xcb3ee30  (thumb)

void FUN_0cb3ee30(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 4) < 0) {
    iVar1 = FUN_0cb3e48c();
    iVar1 = -iVar1;
  }
  else {
    iVar1 = FUN_0cb3e2dc();
  }
  *(int *)(param_1 + 4) = iVar1;
  return;
}


