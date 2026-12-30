// FUN_0c4055d0 @ 0xc4055d0  (thumb)

undefined8 FUN_0c4055d0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r7;
  int unaff_r8;
  char in_NG;
  char in_OV;
  float in_s14;
  float fVar2;
  float in_s15;
  undefined8 unaff_d8;
  float unaff_s18;
  undefined4 uStack00000000;
  
  if ((in_NG == in_OV) && ((int)((uint)(in_s14 < 2.5) << 0x1f) < 0)) {
    uVar1 = *(int *)(unaff_r4 + 0x1c4) + (uint)(0xffff159f < *(uint *)(unaff_r4 + 0x1c0));
    if (unaff_r7 < uVar1 ||
        uVar1 - unaff_r7 < (uint)(unaff_r5 <= *(uint *)(unaff_r4 + 0x1c0) + 60000)) {
      param_2 = 0;
    }
    else {
      param_2 = 1;
    }
  }
  if ((in_s14 < 0.0 == NAN(in_s14)) && ((int)((uint)(in_s14 < 0.1) << 0x1f) < 0)) {
    uVar1 = *(int *)(unaff_r4 + 0x1c4) + (uint)(0xffff8acf < *(uint *)(unaff_r4 + 0x1c0));
    if (param_1 == 0) {
      if (unaff_r7 < uVar1 ||
          uVar1 - unaff_r7 < (uint)(unaff_r5 <= *(uint *)(unaff_r4 + 0x1c0) + 30000)) {
        in_s15 = 0.0;
        goto LAB_0c4056ec;
      }
LAB_0c4056bc:
      if ((param_4 != 0) || (param_2 != 0)) goto LAB_0c4056ec;
    }
  }
  else if (param_1 == 0) goto LAB_0c4056bc;
  if ((unaff_r8 != 6) &&
     ((unaff_r8 != 0x2c6 &&
      (fVar2 = (float)unaff_d8 * 1.5 * (float)((ulonglong)unaff_d8 >> 0x20) * unaff_s18,
      -1 < (int)((uint)(in_s15 < fVar2) << 0x1f))))) {
    in_s15 = fVar2;
  }
LAB_0c4056ec:
  *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + in_s15;
  uStack00000000 = 0;
  FUN_0c404d08();
  return *(undefined8 *)(unaff_r4 + 0x178);
}


