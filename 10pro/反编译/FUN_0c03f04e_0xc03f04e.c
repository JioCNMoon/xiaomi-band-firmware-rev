// FUN_0c03f04e @ 0xc03f04e  (thumb)

int FUN_0c03f04e(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  float fVar3;
  int extraout_r1;
  uint uVar4;
  int iVar5;
  float unaff_r5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  undefined8 uVar9;
  float extraout_s5;
  float extraout_s6;
  float extraout_s8;
  float fVar10;
  float extraout_s10;
  float extraout_s10_00;
  float extraout_s11;
  float extraout_s12;
  undefined4 extraout_s13;
  float fVar11;
  float fVar12;
  
  func_0x0c04cf84();
  iVar6 = iRam00001504;
  uVar2 = func_0x0c04d07c((fRam000000fc - fRam000000f4) * (fRam000000fc - fRam000000f4) +
                          (fRam000000f8 - fRam000000f0) * (fRam000000f8 - fRam000000f0));
  uVar9 = func_0x0c04cd3c(uVar2);
  fVar3 = (float)func_0x0c04cd4c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  if (0.0 < fVar3) {
    iVar7 = (uint)(fVar3 < 1.0) << 0x1f;
    if (-1 < iVar7) {
      fVar3 = (float)((uint)(0.0 < fVar3) * (int)fVar3);
    }
    pfVar8 = (float *)0x1508;
    if (-1 < iVar7) {
      unaff_r5 = fVar3;
    }
    if (iVar7 < 0) {
      unaff_r5 = 1.4013e-45;
    }
    for (iVar7 = 0; iVar7 != iVar6; iVar7 = iVar7 + 1) {
      if (*pfVar8 != 0.0) {
        fVar11 = (float)(uint)unaff_r5 * *pfVar8;
        uVar2 = func_0x0c04d07c(fVar11);
        uVar9 = func_0x0c04d00c(uVar2);
        fVar3 = (float)func_0x0c04cd4c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
        fVar11 = fVar11 - fVar3;
        if ((fVar11 != 0.00013 && fVar11 < 0.00013 == NAN(fVar11)) &&
           (fVar3 = 1.0 / fVar11 + 0.5, fVar3 = (float)((uint)(0.0 < fVar3) * (int)fVar3),
           (uint)unaff_r5 < (uint)fVar3)) {
          unaff_r5 = fVar3;
        }
      }
      pfVar8 = pfVar8 + 5;
    }
    FUN_0c0005d8(0x48,0,0xa8);
    iRam00000044 = 1;
    uRam00000090 = 0x1f03;
    uRam0000004e = 0x6e;
    uRam00000040 = (int)unaff_r5 + 1U;
    iVar6 = seg_ala(0x40);
    if (iVar6 == 0) {
      FUN_0c0005d8(iRam00000054,0,iRam00000048 * iRam00000044);
      fVar3 = 0.0;
      iVar7 = 0;
      uVar4 = 0;
      iVar5 = iRam00000054;
      while (iVar5 = iVar5 + 4, uVar4 < (int)unaff_r5 + 1U) {
        fVar11 = (float)uVar4 / (float)(uint)unaff_r5;
        pfVar8 = (float *)(iVar7 * 0x14 + 0x1508);
        while( true ) {
          fVar12 = *pfVar8;
          if (-1 < (int)((uint)(fVar12 < fVar11) << 0x1f)) break;
          iVar7 = iVar7 + 1;
          pfVar8 = pfVar8 + 5;
        }
        if (fVar12 == fVar11) {
          fVar10 = pfVar8[4];
          fVar11 = 1.0;
        }
        else {
          if (iVar7 == 0) goto LAB_0c03f0b0;
          fVar10 = *(float *)(iVar7 * 0x14 + 0x1504);
          fVar11 = (fVar12 - fVar11) / (fVar12 - *(float *)(iVar7 * 0x14 + 0x14f4));
          fVar3 = pfVar8[4];
        }
        uVar1 = FUN_0c03c6ec((1.0 - fVar11) * fVar3 + fVar11 * fVar10);
        *(undefined1 *)(iVar5 + -4) = uVar1;
        uVar1 = FUN_0c03c6ec(extraout_s13);
        *(undefined1 *)(iVar5 + -3) = uVar1;
        uVar1 = FUN_0c03c6ec(extraout_s11 + extraout_s10 * extraout_s6);
        *(undefined1 *)(iVar5 + -2) = uVar1;
        uVar1 = FUN_0c03c6ec(extraout_s12 + extraout_s8 * extraout_s10_00);
        *(undefined1 *)(iVar5 + -1) = uVar1;
        fVar3 = extraout_s5;
        uVar4 = extraout_r1 + 1;
      }
    }
  }
  else {
LAB_0c03f0b0:
    iVar6 = 1;
  }
  return iVar6;
}


