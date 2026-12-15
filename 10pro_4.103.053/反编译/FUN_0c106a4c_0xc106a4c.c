// FUN_0c106a4c @ 0xc106a4c  (thumb)

int FUN_0c106a4c(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint extraout_r1;
  float *pfVar3;
  int iVar4;
  float unaff_r5;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  float extraout_s5;
  float extraout_s7;
  float extraout_s8;
  float extraout_s9;
  float extraout_s9_00;
  float extraout_s11;
  float extraout_s12;
  undefined4 extraout_s13;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_44 [4];
  uint uStack_40;
  int aiStack_3c [2];
  
  func_0x0c113b24();
  fVar12 = *(float *)(param_1 + 0xec);
  if (fVar12 <= 0.0) {
    iVar6 = 1;
  }
  else {
    iVar6 = (uint)(fVar12 < 1.0) << 0x1f;
    if (-1 < iVar6) {
      fVar12 = (float)((uint)(0.0 < fVar12) * (int)fVar12);
    }
    pfVar5 = (float *)(param_1 + 0x1500);
    if (-1 < iVar6) {
      unaff_r5 = fVar12;
    }
    if (iVar6 < 0) {
      unaff_r5 = 1.4013e-45;
    }
    iVar8 = *(int *)(param_1 + 0x14fc);
    pfVar3 = pfVar5;
    for (iVar6 = 0; iVar6 != iVar8; iVar6 = iVar6 + 1) {
      if (*pfVar3 != 0.0) {
        fVar11 = (float)(uint)unaff_r5 * *pfVar3;
        uVar2 = func_0x0c113bbc(fVar11);
        uVar10 = func_0x0c113eb4(uVar2);
        fVar12 = (float)func_0x0c113e1c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
        fVar11 = fVar11 - fVar12;
        if ((fVar11 != 0.00013 && fVar11 < 0.00013 == NAN(fVar11)) &&
           (fVar12 = 1.0 / fVar11 + 0.5, fVar12 = (float)((uint)(0.0 < fVar12) * (int)fVar12),
           (uint)unaff_r5 < (uint)fVar12)) {
          unaff_r5 = fVar12;
        }
      }
      pfVar3 = pfVar3 + 5;
    }
    FUN_0c0c0dc0(param_1 + 0x3c,0,0xa8);
    *(undefined4 *)(param_1 + 0x38) = 1;
    *(uint *)(param_1 + 0x34) = (int)unaff_r5 + 0x10U & 0xfffffff0;
    *(undefined2 *)(param_1 + 0x84) = 0x1f03;
    *(undefined2 *)(param_1 + 0x42) = 0x6e;
    iVar6 = FUN_0c104cd4(param_1 + 0x34);
    if (iVar6 == 0) {
      FUN_0c103e44(0x6e,&uStack_40,aiStack_3c,auStack_44);
      uStack_40 = (uint)(aiStack_3c[0] * *(int *)(param_1 + 0x3c)) / uStack_40;
      fVar12 = 0.0;
      iVar4 = *(int *)(param_1 + 0x48);
      uVar9 = uStack_40 - 1;
      iVar8 = 0;
      for (uVar7 = 0; iVar4 = iVar4 + 4, uVar7 != uStack_40; uVar7 = uVar7 + 1) {
        fVar11 = (float)uVar7 / (float)uVar9;
        pfVar3 = (float *)(iVar8 * 0x14 + param_1 + 0x1500);
        while( true ) {
          fVar13 = *pfVar3;
          if (-1 < (int)((uint)(fVar13 < fVar11) << 0x1f)) break;
          iVar8 = iVar8 + 1;
          pfVar3 = pfVar3 + 5;
        }
        if (fVar13 == fVar11) {
          fVar13 = 1.0;
          fVar11 = pfVar3[4];
        }
        else {
          fVar13 = (fVar13 - fVar11) / (fVar13 - pfVar5[iVar8 * 5 + -5]);
          fVar11 = pfVar5[iVar8 * 5 + -1];
          fVar12 = pfVar3[4];
        }
        uVar1 = FUN_0c103cec((1.0 - fVar13) * fVar12 + fVar13 * fVar11);
        *(undefined1 *)(iVar4 + -4) = uVar1;
        uVar1 = FUN_0c103cec(extraout_s13);
        *(undefined1 *)(iVar4 + -3) = uVar1;
        uVar1 = FUN_0c103cec(extraout_s11 + extraout_s9 * extraout_s7);
        *(undefined1 *)(iVar4 + -2) = uVar1;
        uVar1 = FUN_0c103cec(extraout_s12 + extraout_s9_00 * extraout_s8);
        *(undefined1 *)(iVar4 + -1) = uVar1;
        uStack_40 = extraout_r1;
        fVar12 = extraout_s5;
      }
    }
  }
  return iVar6;
}


