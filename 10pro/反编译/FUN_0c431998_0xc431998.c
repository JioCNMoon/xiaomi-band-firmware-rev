// FUN_0c431998 @ 0xc431998  (thumb)

void FUN_0c431998(void)

{
  int iVar1;
  int in_r3;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  
  if ((in_r3 == unaff_r5) && (unaff_r8 == unaff_r10)) {
    if (*(int *)(unaff_r7 + 4) < iRam2010f078) {
      iRam2010f078 = iRam2010f078 - *(int *)(unaff_r7 + 4);
    }
    if ((*(int *)(unaff_r7 + 0x24) < 7 - iRam2010f078) &&
       (iVar1 = FUN_0c42fc74(uRam2010f060), iVar1 != 0)) {
      FUN_0c430414();
      func_0x0c4c8960();
      func_0x0c4c9570();
      func_0x0c4c83f0();
      return;
    }
  }
  func_0x0c4c83f8();
  func_0x0c4c8770();
  func_0x0c4c8500();
  func_0x0c4c91b0();
  func_0x0c4c8628();
  return;
}


