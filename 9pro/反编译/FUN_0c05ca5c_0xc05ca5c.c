// FUN_0c05ca5c @ 0xc05ca5c  (thumb)

void FUN_0c05ca5c(void)

{
  int iVar1;
  
  FUN_0c498a8e(uRam200b59dc);
  wzpgUPdkovAeDCtl(10000);
  FUN_0c498a80(uRam200b59dc);
  if (iRam200b6750 == 0) {
    FUN_0c06b0e8(3,0x2c5dfa7f,0x2c5e2e80);
  }
  else {
    *(undefined1 *)(iRam200b6750 + 1) = 0;
    iVar1 = iRam200b6750;
    *(undefined4 *)(iRam200b6750 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  return;
}


