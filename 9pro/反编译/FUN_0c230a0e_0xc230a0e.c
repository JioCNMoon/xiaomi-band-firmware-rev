// FUN_0c230a0e @ 0xc230a0e  (thumb)

bool FUN_0c230a0e(void)

{
  int in_r3;
  int unaff_r4;
  int unaff_r7;
  undefined1 auStack_18 [12];
  
  *(short *)(unaff_r7 + in_r3) = (short)unaff_r4;
  if (unaff_r4 == 0) {
    register0x00000054 = (BADSPACEBASE *)auStack_18;
    unaff_r4 = 0x200bd290;
    in_r3 = iRam200bd310;
  }
  *(int *)register0x00000054 = in_r3;
  FUN_0c06b0e8(6,0x2c6a2197,0x2c6b6236,0x2c6a4567);
  return *(int *)(unaff_r4 + 0x80) < 0x14;
}


