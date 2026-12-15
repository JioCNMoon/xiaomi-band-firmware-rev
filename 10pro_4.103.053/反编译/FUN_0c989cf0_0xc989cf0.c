// FUN_0c989cf0 @ 0xc989cf0  (thumb)

void FUN_0c989cf0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c999870(*(undefined1 *)(param_1 + 0x10));
  iVar1 = (uint)*(byte *)(param_1 + 0x10) - iVar1;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(int *)(param_1 + 0xc) = iVar1;
  return;
}


