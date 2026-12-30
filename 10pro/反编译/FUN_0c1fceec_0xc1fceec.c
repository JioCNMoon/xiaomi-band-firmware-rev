// FUN_0c1fceec @ 0xc1fceec  (thumb)

void FUN_0c1fceec(void)

{
  int extraout_r1;
  int unaff_r4;
  int unaff_r5;
  code *unaff_r6;
  int unaff_r7;
  int iStack00000008;
  int iStack0000000c;
  
  iStack0000000c = (int)*(short *)(unaff_r4 + 0x2a);
  iStack00000008 = unaff_r7 + 0xc;
  (*unaff_r6)();
  if ((extraout_r1 != 6) && (*(int *)(unaff_r7 + 0xc) != 2)) {
    FUN_0c1e8fd8();
  }
  *(undefined4 *)(unaff_r5 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x10);
  return;
}


