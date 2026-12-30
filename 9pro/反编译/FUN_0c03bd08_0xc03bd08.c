// FUN_0c03bd08 @ 0xc03bd08  (thumb)

bool FUN_0c03bd08(void)

{
  int iVar1;
  
  iVar1 = iRam200b11d0;
  if (iRam200b11d0 == 0) {
    if (bRam200b0e6c < 2) {
      return true;
    }
    FUN_0c064b8a(0x2c5d8e6f,0x41);
  }
  return *(int *)(iVar1 + 0xc) < 1;
}


