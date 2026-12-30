// FUN_0c9a135c @ 0xc9a135c  (thumb)

undefined4 FUN_0c9a135c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 100) == -1) {
LAB_0c9a138c:
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 100) + -1;
    if ((int)((uint)*(byte *)(param_1 + 0x75) << 0x1e) < 0) {
      if (iVar2 == -1) {
        iVar2 = *(int *)(param_1 + 0x70) + -1;
        goto LAB_0c9a1370;
      }
    }
    else {
LAB_0c9a1370:
      if (iVar2 == -1) goto LAB_0c9a138c;
    }
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x68) + iVar2 * 4);
  }
  return uVar1;
}


