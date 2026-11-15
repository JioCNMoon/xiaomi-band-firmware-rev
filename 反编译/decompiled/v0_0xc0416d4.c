/* v0 @ 0xc0416d4 */

undefined4 v0(void)

{
  bool bVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  float in_s9;
  float in_s13;
  undefined4 in_s14;
  float in_s15;
  int iVar2;
  
  if ((int)((uint)(in_s15 < in_s13) << 0x1f) < 0) {
    iVar2 = -0x40800000;
  }
  else {
    bVar1 = in_s15 < in_s9 == (NAN(in_s15) || NAN(in_s9));
    iVar2 = (uint)(in_s15 != in_s9 && bVar1) * 0x3f800000 +
            (uint)(in_s15 == in_s9 || !bVar1) * (int)in_s15;
  }
  *(undefined4 *)(unaff_r4 + 0xc) = in_s14;
  *(int *)(unaff_r4 + 0x10) = iVar2;
  *(int *)(unaff_r4 + 0x18) = unaff_r5;
  *(int *)(unaff_r6 + 0x30) = unaff_r5;
  *(int *)(unaff_r5 + 0x1c) = unaff_r4;
  *(int *)(unaff_r6 + 0x34) = *(int *)(unaff_r6 + 0x34) + 1;
  *(int *)(*(int *)(unaff_r6 + 0x50) + 4) = unaff_r5;
  *(int *)(*(int *)(unaff_r6 + 0x50) + 8) = *(int *)(*(int *)(unaff_r6 + 0x50) + 8) + 1;
  return 0;
}

