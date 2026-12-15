// FUN_0c823bbc @ 0xc823bbc  (thumb)

void FUN_0c823bbc(void)

{
  int iVar1;
  
  if (cRam20115610 != '\0') {
    iVar1 = FUN_0c8d2b94(0x20115610);
    if ((iVar1 == 0) || (*(char *)(iVar1 + 0x91) != '\0')) {
      iVar1 = FUN_0c8d2b40();
      if ((iVar1 != 0) && (*(char *)(iVar1 + 0x91) == '\0')) {
        FUN_0c8d2c68(iVar1 + 8);
        FUN_0ca4ef40(6,0,0x2ccb146c,0x2ccb1358,0x2cdecb44,0x20115610,iVar1 + 8);
      }
    }
    else {
      FUN_0c8d2c68(0x20115610);
      FUN_0ca4ef40(6,0,0x2ccb144c,0x2ccb1358,0x2cdecb44,0x20115610);
    }
  }
  (*(code *)0x2767f5)(0x20115610,0,0x40);
  return;
}


