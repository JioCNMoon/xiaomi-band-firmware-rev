// FUN_0c8c7090 @ 0xc8c7090  (thumb)

void FUN_0c8c7090(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    return;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x34) + 0x5c);
  if (iVar1 != 0) {
    if (param_2 != 0) {
      (*(code *)0x1c029345)(iVar1,1);
      return;
    }
    (*(code *)0x1c029299)(iVar1,1);
    return;
  }
  return;
}


