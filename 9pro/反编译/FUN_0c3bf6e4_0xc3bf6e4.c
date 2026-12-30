// FUN_0c3bf6e4 @ 0xc3bf6e4  (thumb)

void FUN_0c3bf6e4(void)

{
  undefined4 uVar1;
  short sVar2;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  char in_NG;
  char in_OV;
  
  while( true ) {
    sVar2 = (short)in_r3;
    if (in_NG != in_OV) {
      sVar2 = *(short *)(unaff_r4 + 0x58);
    }
    if (in_NG != in_OV) {
      unaff_r8 = (int)(short)(sVar2 + -1);
    }
    unaff_r6 = (int)(short)((short)unaff_r6 + -1);
    if (unaff_r6 < 0) break;
    uVar1 = FUN_0c3bed7c();
    FUN_0c3bec68(*(undefined4 *)(*(int *)(unaff_r4 + 0x54) + unaff_r8 * 4),uVar1);
    in_r3 = unaff_r8 + -1;
    unaff_r8 = (int)(short)in_r3;
    in_OV = '\0';
    in_NG = unaff_r8 < 0;
  }
  *(short *)(unaff_r4 + 0x50) = (short)unaff_r5;
  uVar1 = *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 0x54) + unaff_r5 * 4) + 0x18);
  *(undefined4 *)(unaff_r4 + 0x4c) = uVar1;
  *(byte *)(unaff_r4 + 0x69) = *(byte *)(unaff_r4 + 0x69) | 8;
  FUN_0c1c2c40(uVar1,0);
  *(byte *)(unaff_r4 + 0x69) = *(byte *)(unaff_r4 + 0x69) & 0xf7;
  FUN_0c3bf53c();
  FUN_0c3bed62();
  FUN_0c3bf38c();
  return;
}


