// FUN_0c106658 @ 0xc106658  (thumb)

int FUN_0c106658(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  float *pfVar3;
  int extraout_r1;
  uint uVar4;
  int iVar5;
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
  undefined4 extraout_s13;
  float fVar11;
  float fVar12;
  float fVar13;
  
  func_0x0c113b24();
  fVar11 = *(float *)(param_1 + 0xec) - *(float *)(param_1 + 0xe4);
  fVar12 = *(float *)(param_1 + 0xf0) - *(float *)(param_1 + 0xe8);
  iVar8 = *(int *)(param_1 + 0x14f8);
  uVar2 = func_0x0c113bbc(fVar12 * fVar12 + fVar11 * fVar11);
  uVar9 = func_0x0c113a5c(uVar2);
  fVar11 = (float)func_0x0c113e1c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  if (0.0 < fVar11) {
    iVar6 = (uint)(fVar11 < 1.0) << 0x1f;
    if (-1 < iVar6) {
      fVar11 = (float)((uint)(0.0 < fVar11) * (int)fVar11);
    }
    pfVar7 = (float *)(param_1 + 0x14fc);
    if (-1 < iVar6) {
      unaff_r5 = fVar11;
    }
    if (iVar6 < 0) {
      unaff_r5 = 1.4013e-45;
    }
    pfVar3 = pfVar7;
    for (iVar6 = 0; iVar6 != iVar8; iVar6 = iVar6 + 1) {
      if (*pfVar3 != 0.0) {
        fVar12 = (float)(uint)unaff_r5 * *pfVar3;
        uVar2 = func_0x0c113bbc(fVar12);
        uVar9 = func_0x0c113eb4(uVar2);
        fVar11 = (float)func_0x0c113e1c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
        fVar12 = fVar12 - fVar11;
        if ((fVar12 != 0.00013 && fVar12 < 0.00013 == NAN(fVar12)) &&
           (fVar11 = 1.0 / fVar12 + 0.5, fVar11 = (float)((uint)(0.0 < fVar11) * (int)fVar11),
           (uint)unaff_r5 < (uint)fVar11)) {
          unaff_r5 = fVar11;
        }
      }
      pfVar3 = pfVar3 + 5;
    }
    FUN_0c0c0dc0(param_1 + 0x3c,0,0xa8);
    *(undefined4 *)(param_1 + 0x38) = 1;
    *(undefined2 *)(param_1 + 0x84) = 0x1f03;
    *(uint *)(param_1 + 0x34) = (int)unaff_r5 + 1U;
    *(undefined2 *)(param_1 + 0x42) = 0x6e;
    iVar8 = FUN_0c104cd4(param_1 + 0x34);
    if (iVar8 == 0) {
      FUN_0c0c0dc0(*(undefined4 *)(param_1 + 0x48),0,
                   *(int *)(param_1 + 0x3c) * *(int *)(param_1 + 0x38));
      fVar11 = 0.0;
      iVar5 = *(int *)(param_1 + 0x48);
      iVar6 = 0;
      uVar4 = 0;
      while (iVar5 = iVar5 + 4, uVar4 < (int)unaff_r5 + 1U) {
        fVar12 = (float)uVar4 / (float)(uint)unaff_r5;
        pfVar3 = (float *)(iVar6 * 0x14 + 0x14fc + param_1);
        while( true ) {
          fVar13 = *pfVar3;
          if (-1 < (int)((uint)(fVar13 < fVar12) << 0x1f)) break;
          iVar6 = iVar6 + 1;
          pfVar3 = pfVar3 + 5;
        }
        if (fVar13 == fVar12) {
          fVar10 = pfVar3[4];
          fVar12 = 1.0;
        }
        else {
          if (iVar6 == 0) goto LAB_0c1066b4;
          fVar10 = pfVar7[iVar6 * 5 + -1];
          fVar12 = (fVar13 - fVar12) / (fVar13 - pfVar7[iVar6 * 5 + -5]);
          fVar11 = pfVar3[4];
        }
        uVar1 = FUN_0c103cec((1.0 - fVar12) * fVar11 + fVar12 * fVar10);
        *(undefined1 *)(iVar5 + -4) = uVar1;
        uVar1 = FUN_0c103cec(extraout_s13);
        *(undefined1 *)(iVar5 + -3) = uVar1;
        uVar1 = FUN_0c103cec(extraout_s11 + extraout_s10 * extraout_s6);
        *(undefined1 *)(iVar5 + -2) = uVar1;
        uVar1 = FUN_0c103cec(extraout_s12 + extraout_s8 * extraout_s10_00);
        *(undefined1 *)(iVar5 + -1) = uVar1;
        fVar11 = extraout_s5;
        uVar4 = extraout_r1 + 1;
      }
    }
  }
  else {
LAB_0c1066b4:
    iVar8 = 1;
  }
  return iVar8;
}


