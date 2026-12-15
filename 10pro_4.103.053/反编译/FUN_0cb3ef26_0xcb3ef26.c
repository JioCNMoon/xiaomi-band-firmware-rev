// FUN_0cb3ef26 @ 0xcb3ef26  (thumb)

void FUN_0cb3ef26(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 4) < 0) {
    iVar1 = FUN_0cb3e2dc();
    iVar1 = -iVar1;
  }
  else {
    iVar1 = FUN_0cb3e48c();
  }
  *(int *)(param_1 + 4) = iVar1;
  return;
}


