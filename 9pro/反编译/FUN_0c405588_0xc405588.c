// FUN_0c405588 @ 0xc405588  (thumb)

undefined8 FUN_0c405588(float param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  char in_NG;
  char in_OV;
  float in_s14;
  float fVar3;
  float in_s15;
  undefined8 unaff_d8;
  float unaff_s18;
  undefined4 uStack00000000;
  
  if (in_NG == in_OV) {
    uVar2 = *(int *)(unaff_r4 + 0x1c4) + (uint)(0xffffd8ef < *(uint *)(unaff_r4 + 0x1c0));
    bVar1 = uVar2 <= unaff_r7 &&
            (uint)(unaff_r5 <= *(uint *)(unaff_r4 + 0x1c0) + 10000) <= uVar2 - unaff_r7;
    if (unaff_r8 == 6) {
LAB_0c405650:
      if (!bVar1) goto LAB_0c405652;
      bVar1 = true;
    }
    else {
LAB_0c4055ac:
      if (unaff_r8 == 0x2c6) goto LAB_0c405650;
    }
  }
  else {
    if (unaff_r8 != 6) {
      bVar1 = false;
      goto LAB_0c4055ac;
    }
LAB_0c405652:
    if (((int)((uint)(param_1 < 50.0) << 0x1f) < 0) &&
       (*(float *)(unaff_r6 + 0x18) < 3.5 == NAN(*(float *)(unaff_r6 + 0x18)))) {
      uVar2 = *(int *)(unaff_r4 + 0x1c4) + (uint)(0xffffd8ef < *(uint *)(unaff_r4 + 0x1c0));
      bVar1 = uVar2 <= unaff_r7 &&
              (uint)(unaff_r5 <= *(uint *)(unaff_r4 + 0x1c0) + 10000) <= uVar2 - unaff_r7;
    }
    else {
      bVar1 = false;
    }
  }
  if ((int)((uint)(param_1 < in_s14) << 0x1f) < 0) {
    fVar3 = *(float *)(unaff_r6 + 0x18);
    if ((fVar3 < 2.0 == NAN(fVar3)) && ((int)((uint)(fVar3 < 2.5) << 0x1f) < 0)) {
      uVar2 = *(int *)(unaff_r4 + 0x1c4) + (uint)(0xffff159f < *(uint *)(unaff_r4 + 0x1c0));
      if (unaff_r7 < uVar2 ||
          uVar2 - unaff_r7 < (uint)(unaff_r5 <= *(uint *)(unaff_r4 + 0x1c0) + 60000)) {
        param_3 = 0;
      }
      else {
        param_3 = 1;
      }
    }
    if ((fVar3 < 0.0 != NAN(fVar3)) || (-1 < (int)((uint)(fVar3 < 0.1) << 0x1f))) goto LAB_0c405602;
    uVar2 = *(int *)(unaff_r4 + 0x1c4) + (uint)(0xffff8acf < *(uint *)(unaff_r4 + 0x1c0));
    if (param_2 == 0) {
      if (unaff_r7 < uVar2 ||
          uVar2 - unaff_r7 < (uint)(unaff_r5 <= *(uint *)(unaff_r4 + 0x1c0) + 30000)) {
        in_s15 = 0.0;
        goto LAB_0c4056ec;
      }
      goto LAB_0c4056bc;
    }
  }
  else {
LAB_0c405602:
    if (param_2 == 0) {
LAB_0c4056bc:
      if ((bVar1) || (param_3 != 0)) goto LAB_0c4056ec;
    }
  }
  if ((unaff_r8 != 6) &&
     ((unaff_r8 != 0x2c6 &&
      (fVar3 = (float)unaff_d8 * 1.5 * (float)((ulonglong)unaff_d8 >> 0x20) * unaff_s18,
      -1 < (int)((uint)(in_s15 < fVar3) << 0x1f))))) {
    in_s15 = fVar3;
  }
LAB_0c4056ec:
  *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + in_s15;
  uStack00000000 = 0;
  FUN_0c404d08();
  return *(undefined8 *)(unaff_r4 + 0x178);
}


