// FUN_0c68bb90 @ 0xc68bb90  (thumb)

void FUN_0c68bb90(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x48);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x1c) = 0;
      if (*(int *)(iVar1 + 0x20) != 0) {
        FUN_0c685d78();
        *(undefined4 *)(iVar1 + 0x20) = 0;
      }
    }
    return;
  }
  return;
}


