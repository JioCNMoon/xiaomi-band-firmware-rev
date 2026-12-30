// FUN_0c230996 @ 0xc230996  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c230996(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  
  iVar1 = FUN_0c3db60c(0x190001);
  if (iVar1 == 0) {
    FUN_0c06b0e8(6,0x2c6a2036,0x2c6b6236,0x2c6a4163);
    FUN_0c22e9cc();
  }
  else {
    FUN_0c06b0e8(6,_FUN_0c230a14,0x2c6b6236,0x2c6a4163);
    if (((*(int *)(unaff_r6 + 8) == 1) && (unaff_r4 == 2)) && (cRam200cba76 != '\0')) {
      FUN_0c06b0e8(6,0x2c6a2177,0x2c6b6236,0x2c6a4163);
      if (iRam200cb944 != 0) {
        FUN_0c1d8698();
        iRam200cb944 = 0;
      }
      FUN_0c230310(0);
    }
  }
  return;
}


