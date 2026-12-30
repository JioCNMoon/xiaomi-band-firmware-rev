// FUN_0c03f104 @ 0xc03f104  (thumb)

int FUN_0c03f104(void)

{
  undefined1 uVar1;
  int iVar2;
  float *pfVar3;
  int extraout_r1;
  uint uVar4;
  int iVar5;
  undefined2 in_r3;
  int iVar6;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  int iVar7;
  float fVar8;
  float extraout_s5;
  float extraout_s6;
  float extraout_s8;
  float fVar9;
  float extraout_s10;
  float extraout_s10_00;
  float extraout_s11;
  float extraout_s12;
  undefined4 extraout_s13;
  float fVar10;
  float fVar11;
  undefined8 unaff_d8;
  
  *(undefined2 *)(unaff_r4 + 0x84) = in_r3;
  *(uint *)(unaff_r4 + 0x34) = unaff_r5 + 1;
  *(undefined2 *)(unaff_r4 + 0x42) = 0x6e;
  iVar2 = seg_ala(unaff_r4 + 0x34);
  if (iVar2 == 0) {
    FUN_0c0005d8(*(undefined4 *)(unaff_r4 + 0x48),0,
                 *(int *)(unaff_r4 + 0x3c) * *(int *)(unaff_r4 + 0x38));
    fVar8 = 0.0;
    iVar6 = *(int *)(unaff_r4 + 0x48);
    iVar5 = 0;
    uVar4 = 0;
    while (iVar6 = iVar6 + 4, uVar4 < unaff_r5 + 1) {
      fVar10 = (float)uVar4 / (float)unaff_r5;
      pfVar3 = (float *)(iVar5 * 0x14 + 0x14fc + unaff_r4);
      while( true ) {
        fVar11 = *pfVar3;
        if (-1 < (int)((uint)(fVar11 < fVar10) << 0x1f)) break;
        iVar5 = iVar5 + 1;
        pfVar3 = pfVar3 + 5;
      }
      if (fVar11 == fVar10) {
        fVar9 = pfVar3[4];
        fVar10 = 1.0;
      }
      else {
        if (iVar5 == 0) {
          return 1;
        }
        iVar7 = iVar5 * 0x14 + unaff_r7;
        fVar9 = *(float *)(iVar7 + -4);
        fVar10 = (fVar11 - fVar10) / (fVar11 - *(float *)(iVar7 + -0x14));
        fVar8 = pfVar3[4];
      }
      uVar1 = FUN_0c03c6ec(((float)((ulonglong)unaff_d8 >> 0x20) - fVar10) * fVar8 + fVar10 * fVar9)
      ;
      *(undefined1 *)(iVar6 + -4) = uVar1;
      uVar1 = FUN_0c03c6ec(extraout_s13);
      *(undefined1 *)(iVar6 + -3) = uVar1;
      uVar1 = FUN_0c03c6ec(extraout_s11 + extraout_s10 * extraout_s6);
      *(undefined1 *)(iVar6 + -2) = uVar1;
      uVar1 = FUN_0c03c6ec(extraout_s12 + extraout_s8 * extraout_s10_00);
      *(undefined1 *)(iVar6 + -1) = uVar1;
      fVar8 = extraout_s5;
      uVar4 = extraout_r1 + 1;
    }
  }
  return iVar2;
}


