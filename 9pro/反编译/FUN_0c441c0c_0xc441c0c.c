// FUN_0c441c0c @ 0xc441c0c  (thumb)

void FUN_0c441c0c(uint param_1)

{
  uint unaff_r4;
  int unaff_r5;
  int unaff_r7;
  uint in_r12;
  uint uStack00000000;
  int iStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  
  if (in_r12 < 0x7ff00000 || 0x7ff00000 - in_r12 < (uint)(param_1 <= unaff_r4)) {
    iStack00000004 = unaff_r5 + -0x7ff8000c;
  }
  else {
    iStack00000004 = -0xc;
    param_1 = unaff_r4;
  }
  uStack00000008 = *(undefined4 *)(unaff_r7 + 0x30);
  uStack0000000c = *(undefined4 *)(unaff_r7 + 0x34);
  uStack00000010 = 0x4007;
  uStack00000000 = param_1;
  FUN_0c156630();
  return;
}


