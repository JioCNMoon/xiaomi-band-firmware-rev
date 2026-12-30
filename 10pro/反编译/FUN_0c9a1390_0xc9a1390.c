// FUN_0c9a1390 @ 0xc9a1390  (thumb)

undefined4 FUN_0c9a1390(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 100);
  if (iVar1 != -1) {
    if (iVar1 + 1 == *(int *)(param_1 + 0x70)) {
      if ((*(byte *)(param_1 + 0x75) & 2) != 0) {
        iVar1 = 0;
        goto LAB_0c9a13a8;
      }
    }
    else if (iVar1 != -2) {
      iVar1 = (iVar1 + 1) * 4;
LAB_0c9a13a8:
      return *(undefined4 *)(*(int *)(param_1 + 0x68) + iVar1);
    }
  }
  return 0;
}


