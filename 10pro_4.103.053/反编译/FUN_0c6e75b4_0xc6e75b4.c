// FUN_0c6e75b4 @ 0xc6e75b4  (thumb)

void FUN_0c6e75b4(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 0x18);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 4) != 0) {
        FUN_0c6d92dc();
        *(undefined4 *)(iVar1 + 4) = 0;
      }
      func_0x0c596b38(iVar1);
      *(undefined4 *)(param_2 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    return;
  }
  return;
}


