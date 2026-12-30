// FUN_0c03f06e @ 0xc03f06e  (thumb)

int FUN_0c03f06e(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  float *pfVar3;
  int extraout_r1;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  float unaff_r5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined8 uVar9;
  float extraout_s5;
  float extraout_s6;
  float extraout_s8;
  float fVar10;
  float extraout_s10;
  float extraout_s10_00;
  float extraout_s11;
  float extraout_s12;
  float in_s13;
  undefined4 extraout_s13;
  float in_s14;
  float fVar11;
  float in_s15;
  float fVar12;
  float fVar13;
  
  fVar12 = *(float *)(unaff_r4 + 0xf0) - in_s13;
  iVar8 = *(int *)(unaff_r4 + 0x14f8);
  uVar2 = func_0x0c04d07c(fVar12 * fVar12 + (in_s14 - in_s15) * (in_s14 - in_s15));
  uVar9 = func_0x0c04cd3c(uVar2);
  fVar12 = (float)func_0x0c04cd4c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  if (0.0 < fVar12) {
    iVar6 = (uint)(fVar12 < 1.0) << 0x1f;
    if (-1 < iVar6) {
      fVar12 = (float)((uint)(0.0 < fVar12) * (int)fVar12);
    }
    pfVar7 = (float *)(unaff_r4 + 0x14fc);
    if (-1 < iVar6) {
      unaff_r5 = fVar12;
    }
    if (iVar6 < 0) {
      unaff_r5 = 1.4013e-45;
    }
    pfVar3 = pfVar7;
    for (iVar6 = 0; iVar6 != iVar8; iVar6 = iVar6 + 1) {
      if (*pfVar3 != 0.0) {
        fVar11 = (float)(uint)unaff_r5 * *pfVar3;
        uVar2 = func_0x0c04d07c(fVar11);
        uVar9 = func_0x0c04d00c(uVar2);
        fVar12 = (float)func_0x0c04cd4c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
        fVar11 = fVar11 - fVar12;
        if ((fVar11 != 0.00013 && fVar11 < 0.00013 == NAN(fVar11)) &&
           (fVar12 = 1.0 / fVar11 + 0.5, fVar12 = (float)((uint)(0.0 < fVar12) * (int)fVar12),
           (uint)unaff_r5 < (uint)fVar12)) {
          unaff_r5 = fVar12;
        }
      }
      pfVar3 = pfVar3 + 5;
    }
    FUN_0c0005d8(unaff_r4 + 0x3c,0,0xa8);
    *(undefined4 *)(unaff_r4 + 0x38) = 1;
    *(undefined2 *)(unaff_r4 + 0x84) = 0x1f03;
    *(uint *)(unaff_r4 + 0x34) = (int)unaff_r5 + 1U;
    *(undefined2 *)(unaff_r4 + 0x42) = 0x6e;
    iVar8 = seg_ala(unaff_r4 + 0x34);
    if (iVar8 == 0) {
      FUN_0c0005d8(*(undefined4 *)(unaff_r4 + 0x48),0,
                   *(int *)(unaff_r4 + 0x3c) * *(int *)(unaff_r4 + 0x38));
      fVar12 = 0.0;
      iVar5 = *(int *)(unaff_r4 + 0x48);
      iVar6 = 0;
      uVar4 = 0;
      while (iVar5 = iVar5 + 4, uVar4 < (int)unaff_r5 + 1U) {
        fVar11 = (float)uVar4 / (float)(uint)unaff_r5;
        pfVar3 = (float *)(iVar6 * 0x14 + 0x14fc + unaff_r4);
        while( true ) {
          fVar13 = *pfVar3;
          if (-1 < (int)((uint)(fVar13 < fVar11) << 0x1f)) break;
          iVar6 = iVar6 + 1;
          pfVar3 = pfVar3 + 5;
        }
        if (fVar13 == fVar11) {
          fVar10 = pfVar3[4];
          fVar11 = 1.0;
        }
        else {
          if (iVar6 == 0) goto LAB_0c03f0b0;
          fVar10 = pfVar7[iVar6 * 5 + -1];
          fVar11 = (fVar13 - fVar11) / (fVar13 - pfVar7[iVar6 * 5 + -5]);
          fVar12 = pfVar3[4];
        }
        uVar1 = FUN_0c03c6ec((1.0 - fVar11) * fVar12 + fVar11 * fVar10);
        *(undefined1 *)(iVar5 + -4) = uVar1;
        uVar1 = FUN_0c03c6ec(extraout_s13);
        *(undefined1 *)(iVar5 + -3) = uVar1;
        uVar1 = FUN_0c03c6ec(extraout_s11 + extraout_s10 * extraout_s6);
        *(undefined1 *)(iVar5 + -2) = uVar1;
        uVar1 = FUN_0c03c6ec(extraout_s12 + extraout_s8 * extraout_s10_00);
        *(undefined1 *)(iVar5 + -1) = uVar1;
        fVar12 = extraout_s5;
        uVar4 = extraout_r1 + 1;
      }
    }
  }
  else {
LAB_0c03f0b0:
    iVar8 = 1;
  }
  return iVar8;
}


