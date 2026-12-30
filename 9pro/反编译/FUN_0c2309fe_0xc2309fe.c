// FUN_0c2309fe @ 0xc2309fe  (thumb)

bool FUN_0c2309fe(void)

{
  int in_r3;
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  byte in_CY;
  undefined1 auStack_18 [12];
  
  iVar1 = in_r3 + unaff_r4 + (uint)in_CY;
  *(int *)(unaff_r6 + 0x20) = unaff_r6;
  *(short *)(unaff_r7 + iVar1) = (short)unaff_r4;
  if (unaff_r4 == 0) {
    register0x00000054 = (BADSPACEBASE *)auStack_18;
    unaff_r4 = 0x200bd290;
    iVar1 = iRam200bd310;
  }
  *(int *)register0x00000054 = iVar1;
  FUN_0c06b0e8(6,0x2c6a2197,0x2c6b6236,0x2c6a4567);
  return *(int *)(unaff_r4 + 0x80) < 0x14;
}


