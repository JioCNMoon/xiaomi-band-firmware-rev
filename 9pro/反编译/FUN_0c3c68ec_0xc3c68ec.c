// FUN_0c3c68ec @ 0xc3c68ec  (thumb)

undefined4 FUN_0c3c68ec(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c3c67b4();
  if (iVar1 == 0) {
    for (iVar1 = *(int *)(iRam200a1dd4 + 4); uVar2 = 0, iRam200a1dd4 != iVar1;
        iVar1 = *(int *)(iVar1 + 4)) {
      if (*(ushort *)(iVar1 + 0x10) == param_1) {
        return *(undefined4 *)(iVar1 + 8);
      }
    }
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar2;
}


