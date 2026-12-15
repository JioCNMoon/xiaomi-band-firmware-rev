// FUN_0c2b3cc0 @ 0xc2b3cc0  (thumb)

undefined4 FUN_0c2b3cc0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x838) == 0) {
    iVar1 = (*pcRam200d3018)(*(int *)(param_1 + 0x468) + 1);
    *(int *)(param_1 + 0x838) = iVar1;
    if (iVar1 == 0) {
      return 0x1b;
    }
  }
  return 0;
}


