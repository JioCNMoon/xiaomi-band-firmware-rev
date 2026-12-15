// FUN_0c2bea70 @ 0xc2bea70  (thumb)

undefined4 FUN_0c2bea70(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x83c) == 0) {
    iVar1 = (*pcRam200d3018)(*(undefined4 *)(param_1 + 0x46c));
    *(int *)(param_1 + 0x83c) = iVar1;
    if (iVar1 == 0) {
      return 0x1b;
    }
  }
  return 0;
}


