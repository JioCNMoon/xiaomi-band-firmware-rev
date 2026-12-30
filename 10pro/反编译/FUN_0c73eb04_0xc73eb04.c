// FUN_0c73eb04 @ 0xc73eb04  (thumb)

uint FUN_0c73eb04(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0c73b1b4();
  if (uVar1 != 0) {
    iVar2 = *(int *)(uVar1 + 4);
    uVar1 = *(ushort *)(iVar2 + 0x24) & 0x400;
    if ((*(ushort *)(iVar2 + 0x24) & 0x400) != 0) {
      if (*(byte *)(iVar2 + 0x36) - 7 < 2) {
        uVar1 = iVar2 + 0x26;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}


