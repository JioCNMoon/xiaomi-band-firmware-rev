// FUN_0cb2b840 @ 0xcb2b840  (thumb)

void FUN_0cb2b840(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0cb2b802(param_2);
  for (iVar2 = iVar1; 0 < iVar2; iVar2 = iVar2 + -1) {
    *(char *)(param_1 + ((iVar1 + param_2) - iVar2)) = (char)iVar1;
  }
  return;
}


