// FUN_0c31f048 @ 0xc31f048  (thumb)

int FUN_0c31f048(uint param_1)

{
  int iVar1;
  
  iVar1 = iRam200d5158;
  if ((param_1 & 0x3f) == 0) {
    while ((iVar1 != 0 &&
           ((*(short *)(iVar1 + 6) != 0x1101 ||
            (param_1 != (*(ushort *)(*(int *)(iVar1 + 0x10) + 0x10) & 0xffc0)))))) {
      iVar1 = *(int *)(iVar1 + -8);
    }
  }
  else {
    while ((iVar1 != 0 &&
           ((*(short *)(iVar1 + 6) != 0x1101 ||
            (*(ushort *)(*(int *)(iVar1 + 0x10) + 0x10) != param_1))))) {
      iVar1 = *(int *)(iVar1 + -8);
    }
  }
  return iVar1;
}


