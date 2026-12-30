// FUN_0c2f01c8 @ 0xc2f01c8  (thumb)

int FUN_0c2f01c8(void)

{
  int iVar1;
  
  iVar1 = iRam200cbb88;
  if (iRam200cbb88 == 0) {
    FUN_0c064b8a(0x2c6a6091,0x62);
  }
  return *(int *)(iVar1 + 0x60) - *(int *)(iVar1 + 0x5c) >> 2;
}


