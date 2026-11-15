/* climb_stairs @ 0xc348a8c */

undefined4 climb_stairs(void)

{
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  int iVar1;
  float unaff_s16;
  
  func_0x0c346cf0();
  *(byte *)(unaff_r7 + 4) = *(byte *)(unaff_r7 + 4) & 0xf0 | 0xb;
  func_0x0c3469a0();
  iVar1 = (uint)(0.0 < fRam0c348a94 / unaff_s16) * (int)(fRam0c348a94 / unaff_s16);
  *unaff_r5 = iVar1;
  *(int *)(unaff_r4 + 0x50) = iVar1;
  func_0x0c346cf0();
  *(byte *)(unaff_r7 + 4) = *(byte *)(unaff_r7 + 4) & 0xfc | 3;
  func_0x0c3469a0();
  func_0x0c135d60(0x1c2);
  return 0;
}

