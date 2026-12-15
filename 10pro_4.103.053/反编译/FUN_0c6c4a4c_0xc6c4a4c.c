// FUN_0c6c4a4c @ 0xc6c4a4c  (thumb)

void FUN_0c6c4a4c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) != 0) {
      FUN_0c6bf278();
      *(undefined4 *)(iVar1 + 0xc) = 0;
      iVar1 = *(int *)(param_1 + 0x44);
      if (iVar1 == 0) {
        return;
      }
    }
    FUN_0c6c5bd8(iVar1);
    FUN_0ca57f88(*(undefined4 *)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}


