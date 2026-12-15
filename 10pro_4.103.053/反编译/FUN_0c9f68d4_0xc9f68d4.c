// FUN_0c9f68d4 @ 0xc9f68d4  (thumb)

int FUN_0c9f68d4(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0ca58054(0x18);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    FUN_0ca42574();
    *(int *)(iVar1 + 0x10) = iVar1 + 0x10;
    *(int *)(iVar1 + 0x14) = iVar1 + 0x10;
    iVar2 = FUN_0c9ffbfc(0x2cbe76d0,0x2ce25bf0,0x1b6,iVar1);
    if (iVar2 < 0) {
      FUN_0ca67c64(iVar1);
      FUN_0ca57f88(iVar1);
      return iVar2;
    }
  }
  return iVar2;
}


