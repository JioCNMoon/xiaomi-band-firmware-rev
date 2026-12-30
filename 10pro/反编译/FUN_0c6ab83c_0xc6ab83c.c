// FUN_0c6ab83c @ 0xc6ab83c  (thumb)

undefined8 FUN_0c6ab83c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int in_fpscr;
  float fVar2;
  float in_s15;
  undefined8 unaff_d8;
  float unaff_s18;
  undefined4 uStack00000000;
  
  if (in_fpscr < 0) {
    fVar2 = *(float *)(unaff_r5 + 0x18);
    if (fVar2 < 2.0 == NAN(fVar2)) {
      if ((int)((uint)(fVar2 < 2.5) << 0x1f) < 0) {
        uVar1 = *(int *)(unaff_r4 + 0x1c4) + (uint)(0xffff159f < *(uint *)(unaff_r4 + 0x1c0));
        if (unaff_r8 < uVar1 ||
            uVar1 - unaff_r8 < (uint)(unaff_r7 <= *(uint *)(unaff_r4 + 0x1c0) + 60000)) {
          param_4 = 0;
        }
        else {
          param_4 = 1;
        }
      }
      goto LAB_0c6ab87c;
    }
    if ((fVar2 < 0.0 != NAN(fVar2)) || (-1 < (int)((uint)(fVar2 < 0.1) << 0x1f))) goto LAB_0c6ab87c;
    uVar1 = *(int *)(unaff_r4 + 0x1c4) + (uint)(0xffff8acf < *(uint *)(unaff_r4 + 0x1c0));
    if (param_1 == 0) {
      if (unaff_r8 < uVar1 ||
          uVar1 - unaff_r8 < (uint)(unaff_r7 <= *(uint *)(unaff_r4 + 0x1c0) + 30000)) {
        in_s15 = 0.0;
        goto LAB_0c6ab97a;
      }
      goto LAB_0c6ab94a;
    }
  }
  else {
LAB_0c6ab87c:
    if (param_1 == 0) {
LAB_0c6ab94a:
      if ((param_3 != 0) || (param_4 != 0)) goto LAB_0c6ab97a;
    }
  }
  if ((unaff_r9 != 6) &&
     ((unaff_r9 != 0x2c6 &&
      (fVar2 = (float)unaff_d8 * 1.5 * (float)((ulonglong)unaff_d8 >> 0x20) * unaff_s18,
      -1 < (int)((uint)(in_s15 < fVar2) << 0x1f))))) {
    in_s15 = fVar2;
  }
LAB_0c6ab97a:
  *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + in_s15;
  uStack00000000 = 0;
  FUN_0c6aaddc();
  return *(undefined8 *)(unaff_r4 + 0x178);
}


