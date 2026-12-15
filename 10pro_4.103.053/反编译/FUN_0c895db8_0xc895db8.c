// FUN_0c895db8 @ 0xc895db8  (thumb)

undefined4 FUN_0c895db8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x84);
  if (iVar1 != -1) {
    if (iVar1 + 1 == *(int *)(param_1 + 0x90)) {
      if ((*(byte *)(param_1 + 0x95) & 2) != 0) {
        iVar1 = 0;
        goto LAB_0c895dd4;
      }
    }
    else if (iVar1 != -2) {
      iVar1 = (iVar1 + 1) * 4;
LAB_0c895dd4:
      return *(undefined4 *)(*(int *)(param_1 + 0x88) + iVar1);
    }
  }
  return 0;
}


