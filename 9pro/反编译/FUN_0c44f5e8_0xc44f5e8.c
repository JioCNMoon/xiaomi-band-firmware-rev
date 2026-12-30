// FUN_0c44f5e8 @ 0xc44f5e8  (thumb)

uint FUN_0c44f5e8(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = (uint)bRam200cada0;
  if (uVar1 != 0) {
    iVar2 = iRam200d2800;
    iVar3 = *(int *)(iRam200d2800 + 4);
    while (iVar2 != 0x200d27fc) {
      if ((*(char *)(iVar2 + 8) == '\x05') && (*(int *)(iVar2 + 0xc) == 1)) {
        return iVar2 + 0x10;
      }
      iVar2 = iVar3;
      iVar3 = *(int *)(iVar3 + 4);
    }
    uVar1 = 0;
  }
  return uVar1;
}


