// FUN_0c64f624 @ 0xc64f624  (thumb)

void FUN_0c64f624(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *unaff_r7;
  undefined4 uStack00000000;
  
  FUN_0c130d20(6,0x2cc15730,0x2cb9da58,0x2cd4b250);
  uVar2 = uRam2cd4b2fc;
  uVar1 = uRam2cd4b2f8;
  *(char *)((int)unaff_r7 + 6) = (char)((uint)uRam2cd4b2fc >> 0x10);
  *unaff_r7 = uVar1;
  *(short *)(unaff_r7 + 1) = (short)uVar2;
  if (unaff_r4 != 0) {
    *(char *)unaff_r7 = (char)unaff_r4;
  }
  uStack00000000 = 7;
  SIZE_CHANGED();
  return;
}


