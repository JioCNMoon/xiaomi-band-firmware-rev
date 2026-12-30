// FUN_0c26181c @ 0xc26181c  (thumb)

undefined4 FUN_0c26181c(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x83c) == 0) {
    iVar1 = (*pcRam200c9af0)(*(undefined4 *)(param_1 + 0x46c));
    *(int *)(param_1 + 0x83c) = iVar1;
    if (iVar1 == 0) {
      return 0x1b;
    }
  }
  return 0;
}


