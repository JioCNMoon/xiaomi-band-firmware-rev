// FUN_0c1e7cf4 @ 0xc1e7cf4  (thumb)

int FUN_0c1e7cf4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  float in_s14;
  float in_s15;
  float unaff_s16;
  
  while (!(bool)in_ZR && in_NG == in_OV) {
    unaff_s16 = unaff_s16 - in_s14;
    unaff_r5 = unaff_r5 + 1;
    in_NG = unaff_s16 < in_s15;
    in_OV = NAN(unaff_s16) || NAN(in_s15);
    in_ZR = unaff_s16 == in_s15;
  }
  iVar1 = FUN_0c4865bc(param_1,param_2,0x40000000,0x3f847ae1);
  if (iVar1 == 0) {
    uVar2 = (*(byte *)(unaff_r4 + 0x11) & 4) * 4 +
            ((int)((uint)*(byte *)(unaff_r4 + 0x11) << 0x1d) >> 0x1f) * -6 + 0xb + unaff_r5 * 0xe &
            0xffff;
  }
  else {
    uVar2 = 0x41;
  }
  return (uVar2 & 0x3fff) << 2;
}


