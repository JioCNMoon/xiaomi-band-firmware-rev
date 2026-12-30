// FUN_0c1990d4 @ 0xc1990d4  (thumb)

void FUN_0c1990d4(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  float fVar2;
  
  if (unaff_r6 - 1 < 0xfe) {
    uVar1 = FUN_0c0e0b08(*(undefined1 *)(unaff_r5 + 8),unaff_r6 & 0xff);
    fVar2 = (float)unaff_r6 * 0.5 + 0.99999;
    *(uint *)(unaff_r7 + 4) = (uint)(0.0 < fVar2) * (int)fVar2;
    *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0xc) = uVar1;
    *(char *)(unaff_r4 + 0x38) = (char)*(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0xc);
    *(uint *)(*(int *)(unaff_r4 + 0x10) + 0x10) = unaff_r6;
    *(uint *)(*(int *)(unaff_r4 + 0x10) + 0x14) = (uint)*(byte *)(unaff_r7 + 4);
  }
  else {
    FUN_0c06b0e8(3,0x2c674e64,0x2c674d55);
  }
  return;
}


