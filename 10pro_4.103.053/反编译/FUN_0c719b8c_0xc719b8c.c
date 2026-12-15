// FUN_0c719b8c @ 0xc719b8c  (thumb)

undefined4 FUN_0c719b8c(void)

{
  int iVar1;
  
  if (iRam2010b860 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7e028,0x2cc87ddc,0x2cdd6d74);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc7e0a0,0x2cc87ddc,0x2cdd6d74);
    iVar1 = FUN_0c71b0b8(iRam2010b860,*(undefined4 *)(iRam2010b860 + 0x38),
                         *(undefined1 *)(iRam2010b860 + 0x3c),iRam2010b860 + 0x40,
                         *(undefined4 *)(iRam2010b860 + 0x90),iRam2010b860 + 0x94);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cc7e0b8,0x2cc87ddc,0x2cdd6d74);
    }
    else {
      iVar1 = FUN_0c719774(iRam2010b860);
      if (-1 < iVar1) {
        func_0x0c596b38(iRam2010b860);
        iRam2010b860 = 0;
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cc7e0dc,0x2cc87ddc,0x2cdd6d74);
    }
  }
  return 0xffffffff;
}


