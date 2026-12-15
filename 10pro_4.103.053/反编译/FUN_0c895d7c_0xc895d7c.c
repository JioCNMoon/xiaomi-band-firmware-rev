// FUN_0c895d7c @ 0xc895d7c  (thumb)

undefined4 FUN_0c895d7c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x84) == -1) {
LAB_0c895db2:
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x84) + -1;
    if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) {
      if (iVar2 == -1) {
        iVar2 = *(int *)(param_1 + 0x90) + -1;
        goto LAB_0c895d92;
      }
    }
    else {
LAB_0c895d92:
      if (iVar2 == -1) goto LAB_0c895db2;
    }
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x88) + iVar2 * 4);
  }
  return uVar1;
}


