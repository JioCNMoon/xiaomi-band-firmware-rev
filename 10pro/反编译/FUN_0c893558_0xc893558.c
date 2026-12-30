// FUN_0c893558 @ 0xc893558  (thumb)

void FUN_0c893558(void)

{
  byte bVar1;
  undefined4 unaff_r4;
  int unaff_r7;
  
  clearGlobalTimeout(unaff_r7 + 0x4c);
  FUN_0c14e034(unaff_r7 + 0x40,0x2ccca584);
  iIK(unaff_r7 + 0x80);
  bVar1 = *(byte *)(unaff_r7 + 0x28);
  **(undefined4 **)(unaff_r7 + 0x1c) = unaff_r4;
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  return;
}


