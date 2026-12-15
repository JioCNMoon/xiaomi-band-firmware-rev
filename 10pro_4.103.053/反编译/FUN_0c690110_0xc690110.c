// FUN_0c690110 @ 0xc690110  (thumb)

undefined4 FUN_0c690110(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_0c5f47cc();
  if ((iVar1 != 0) && (iVar1 = FUN_0c68cd78(), iVar1 != 0)) {
    if (*(byte *)(iVar1 + 0x680) == 1) {
      return 1;
    }
    if (*(byte *)(iVar1 + 0x680) - 2 < 2) {
      return 3;
    }
    if (*(char *)(iVar1 + 0x2d) == '\0') {
      if (*(char *)(iVar1 + 0x49) == '\0') {
        if (*(char *)(iVar1 + 0x65) == '\0') {
          return 0;
        }
        iVar2 = 2;
      }
      else {
        iVar2 = 1;
      }
    }
    else {
      iVar2 = 0;
    }
    uVar3 = (uint)*(byte *)(iVar1 + iVar2 * 0x1c + 0x2c);
    if (uVar3 == 1) {
      return 4;
    }
    if (uVar3 - 2 < 2) {
      return 2;
    }
  }
  return 0;
}


