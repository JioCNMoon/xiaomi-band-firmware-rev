// FUN_0c6af830 @ 0xc6af830  (thumb)

undefined4 FUN_0c6af830(float param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  float fVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  char in_NG;
  float fVar4;
  float fVar5;
  float in_s15;
  int iVar6;
  float unaff_s16;
  
  if (in_NG == '\0') {
    param_5 = 0;
  }
  if (param_5 != 0) {
    param_5 = (uint)*(byte *)(unaff_r4 + 0x1ac) * 5;
    if (param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) {
      param_1 = -param_1;
    }
    if (((int)((uint)((float)(longlong)param_5 < param_1) << 0x1f) < 0) && (unaff_s16 != 65535.0)) {
      fVar4 = in_s15 * 5.0;
      if (in_s15 == 0.0 || in_s15 < 0.0 != NAN(in_s15)) {
        in_s15 = -in_s15;
      }
      *(float *)(unaff_r4 + 0x1b4) = fVar4 / in_s15 + unaff_s16;
    }
  }
  uVar2 = *(uint *)(unaff_r4 + 0x40);
  if (param_4 == 1) {
    param_5 = *(int *)(unaff_r4 + 0x1c4);
  }
  if (param_4 == 1) {
    *(int *)(unaff_r4 + 0x1b4) = param_5;
  }
  fVar4 = *(float *)(unaff_r4 + 0x1b4);
  if (*(int *)(unaff_r4 + 0x50) == 2) {
    if (unaff_s16 == 65535.0) goto LAB_0c6af8c0;
    fVar3 = (float)FUN_0c67e6cc(uVar2 - *(uint *)(unaff_r4 + 0x38),
                                (*(int *)(unaff_r4 + 0x44) - *(int *)(unaff_r4 + 0x3c)) -
                                (uint)(uVar2 < *(uint *)(unaff_r4 + 0x38)));
    fVar3 = fVar3 / 1000.0;
    if ((int)((uint)(fVar3 < 1.0) << 0x1f) < 0) {
      fVar3 = 1.0;
    }
    fVar5 = fVar4 - unaff_s16;
    fVar3 = fVar3 * 20.0;
    if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
      fVar5 = -fVar5;
    }
    if (fVar3 != fVar5 && fVar3 < fVar5 == (NAN(fVar3) || NAN(fVar5))) {
      iVar6 = (uint)(fVar4 < unaff_s16) << 0x1f;
      if (-1 < iVar6) {
        fVar3 = fVar4;
      }
      if (iVar6 < 0) {
        fVar3 = unaff_s16;
      }
      *(float *)(unaff_r4 + 0x1b8) = fVar3;
      bVar1 = fVar4 < unaff_s16 == (NAN(fVar4) || NAN(unaff_s16));
      fVar4 = (float)((uint)(fVar4 != unaff_s16 && bVar1) * (int)unaff_s16 +
                     (uint)(fVar4 == unaff_s16 || !bVar1) * (int)fVar4);
LAB_0c6af792:
      *(float *)(unaff_r4 + 0x1bc) = fVar4;
    }
LAB_0c6af796:
    if (unaff_r6 == 0 && unaff_r5 == 1) goto LAB_0c6af8cc;
LAB_0c6af8de:
    fVar3 = *(float *)(unaff_r4 + 0x1b4);
    fVar4 = *(float *)(unaff_r4 + 0x1c8);
    if (-1 < (int)((uint)(fVar3 < *(float *)(unaff_r4 + 0x1c8)) << 0x1f)) {
      fVar4 = fVar3;
    }
    *(float *)(unaff_r4 + 0x1c8) = fVar4;
    fVar4 = *(float *)(unaff_r4 + 0x1cc);
    bVar1 = fVar3 < fVar4 == (NAN(fVar3) || NAN(fVar4));
    iVar6 = (uint)(fVar3 != fVar4 && bVar1) * (int)fVar4 +
            (uint)(fVar3 == fVar4 || !bVar1) * (int)fVar3;
  }
  else {
    if (unaff_s16 != 65535.0) {
      fVar3 = (float)FUN_0c67e6cc(uVar2 - *(uint *)(unaff_r4 + 0x38),
                                  (*(int *)(unaff_r4 + 0x44) - *(int *)(unaff_r4 + 0x3c)) -
                                  (uint)(uVar2 < *(uint *)(unaff_r4 + 0x38)));
      fVar3 = fVar3 / 1000.0;
      if ((int)((uint)(fVar3 < 1.0) << 0x1f) < 0) {
        fVar3 = 1.0;
      }
      fVar5 = fVar4 - unaff_s16;
      fVar3 = fVar3 * 20.0;
      if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
        fVar5 = -fVar5;
      }
      if (fVar3 != fVar5 && fVar3 < fVar5 == (NAN(fVar3) || NAN(fVar5))) {
        fVar3 = *(float *)(unaff_r4 + 0x1b8);
        bVar1 = fVar3 < fVar4 == (NAN(fVar3) || NAN(fVar4));
        *(uint *)(unaff_r4 + 0x1b8) =
             (uint)(fVar3 != fVar4 && bVar1) * (int)fVar3 +
             (uint)(fVar3 == fVar4 || !bVar1) * (int)fVar4;
        if ((int)((uint)(*(float *)(unaff_r4 + 0x1bc) < fVar4) << 0x1f) < 0) {
          fVar4 = *(float *)(unaff_r4 + 0x1bc);
        }
        goto LAB_0c6af792;
      }
      goto LAB_0c6af796;
    }
LAB_0c6af8c0:
    *(float *)(unaff_r4 + 0x1b8) = fVar4;
    *(float *)(unaff_r4 + 0x1bc) = fVar4;
    if (unaff_r6 == 0 && unaff_r5 == 1) {
LAB_0c6af8cc:
      *(undefined4 *)(unaff_r4 + 0x1b4) = *(undefined4 *)(unaff_r4 + 0x230);
      if (unaff_s16 != 65535.0) goto LAB_0c6af8de;
    }
    iVar6 = *(int *)(unaff_r4 + 0x1b4);
    *(int *)(unaff_r4 + 0x1c8) = iVar6;
  }
  *(int *)(unaff_r4 + 0x1cc) = iVar6;
  *(undefined4 *)(unaff_r4 + 0x1b0) = *(undefined4 *)(unaff_r4 + 0x1b4);
  *(undefined4 *)(unaff_r4 + 0x38) = *(undefined4 *)(unaff_r4 + 0x40);
  *(undefined4 *)(unaff_r4 + 0x3c) = *(undefined4 *)(unaff_r4 + 0x44);
  return 0;
}


