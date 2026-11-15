//  @ 0xc403db8  (thumb)

undefined4 FUN_0c403db8(void)

{
  int unaff_r4;
  undefined4 unaff_r6;
  float fVar1;
  float fVar2;
  
  fVar1 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100));
  fVar2 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),2);
  if ((int)((uint)(fVar1 - fVar2 < -0.2) << 0x1f) < 0) {
    unaff_r6 = 1;
  }
  return unaff_r6;
}


