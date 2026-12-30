// FUN_0c6af71c @ 0xc6af71c  (thumb)

undefined4 FUN_0c6af71c(uint param_1,int param_2)

{
  bool bVar1;
  float fVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  char in_ZR;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 unaff_d8;
  int iVar6;
  float unaff_s18;
  
  fVar4 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (in_ZR == '\0') {
    fVar2 = (float)FUN_0c67e6cc(param_1 - *(uint *)(unaff_r4 + 0x38),
                                (param_2 - *(int *)(unaff_r4 + 0x3c)) -
                                (uint)(param_1 < *(uint *)(unaff_r4 + 0x38)));
    fVar2 = fVar2 / 1000.0;
    if ((int)((uint)(fVar2 < 1.0) << 0x1f) < 0) {
      fVar2 = 1.0;
    }
    fVar5 = (float)unaff_d8;
    fVar3 = fVar4 - fVar5;
    fVar2 = fVar2 * 20.0;
    if (fVar3 == 0.0 || fVar3 < 0.0 != NAN(fVar3)) {
      fVar3 = -fVar3;
    }
    if (fVar2 != fVar3 && fVar2 < fVar3 == (NAN(fVar2) || NAN(fVar3))) {
      iVar6 = (uint)(fVar4 < fVar5) << 0x1f;
      if (-1 < iVar6) {
        fVar2 = fVar4;
      }
      if (iVar6 < 0) {
        fVar2 = fVar5;
      }
      *(float *)(unaff_r4 + 0x1b8) = fVar2;
      bVar1 = fVar4 < fVar5 == (NAN(fVar4) || NAN(fVar5));
      iVar6 = (uint)(fVar4 != fVar5 && bVar1) * (int)fVar5 +
              (uint)(fVar4 == fVar5 || !bVar1) * (int)fVar4;
      unaff_d8 = CONCAT44(iVar6,fVar5);
      *(int *)(unaff_r4 + 0x1bc) = iVar6;
    }
    if (unaff_r6 == 0 && unaff_r5 == 0) {
LAB_0c6af8cc:
      *(undefined4 *)(unaff_r4 + 0x1b4) = *(undefined4 *)(unaff_r4 + 0x230);
      if ((float)unaff_d8 == unaff_s18) goto LAB_0c6af8b2;
    }
    fVar2 = *(float *)(unaff_r4 + 0x1b4);
    fVar4 = *(float *)(unaff_r4 + 0x1c8);
    if (-1 < (int)((uint)(fVar2 < *(float *)(unaff_r4 + 0x1c8)) << 0x1f)) {
      fVar4 = fVar2;
    }
    *(float *)(unaff_r4 + 0x1c8) = fVar4;
    fVar4 = *(float *)(unaff_r4 + 0x1cc);
    bVar1 = fVar2 < fVar4 == (NAN(fVar2) || NAN(fVar4));
    iVar6 = (uint)(fVar2 != fVar4 && bVar1) * (int)fVar4 +
            (uint)(fVar2 == fVar4 || !bVar1) * (int)fVar2;
  }
  else {
    *(float *)(unaff_r4 + 0x1b8) = fVar4;
    *(float *)(unaff_r4 + 0x1bc) = fVar4;
    if (unaff_r6 == 0 && unaff_r5 == 0) goto LAB_0c6af8cc;
LAB_0c6af8b2:
    iVar6 = *(int *)(unaff_r4 + 0x1b4);
    *(int *)(unaff_r4 + 0x1c8) = iVar6;
  }
  *(int *)(unaff_r4 + 0x1cc) = iVar6;
  *(undefined4 *)(unaff_r4 + 0x1b0) = *(undefined4 *)(unaff_r4 + 0x1b4);
  *(undefined4 *)(unaff_r4 + 0x38) = *(undefined4 *)(unaff_r4 + 0x40);
  *(undefined4 *)(unaff_r4 + 0x3c) = *(undefined4 *)(unaff_r4 + 0x44);
  return 0;
}


