// FUN_0cb3a514 @ 0xcb3a514  (thumb)

void FUN_0cb3a514(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((int)(*(uint *)(param_2 + 4) ^ *(uint *)(param_3 + 4)) < 0) {
    iVar1 = FUN_0cb3e590();
  }
  else {
    iVar1 = FUN_0cb3e412();
  }
  if (*(int *)(param_2 + 4) < 0) {
    iVar1 = -iVar1;
  }
  *(int *)(param_1 + 4) = iVar1;
  return;
}


