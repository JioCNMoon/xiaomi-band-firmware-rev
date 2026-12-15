// FUN_0c109808 @ 0xc109808  (thumb)

undefined4 FUN_0c109808(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float extraout_s0;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float extraout_s5;
  float extraout_s6;
  float fVar10;
  undefined4 extraout_s12;
  undefined4 extraout_s12_00;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  
  uVar15 = FUN_0c108ab0(param_4 - param_2,param_5 - param_3,param_1);
  if ((int)uVar15 == 0) {
    fVar6 = (float)FUN_0c108ab0(extraout_s5 - param_2,extraout_s6 - param_3);
    fVar6 = fVar6 - extraout_s0;
    pfVar3 = (float *)0x0;
    if (fVar6 == 0.0) goto LAB_0c1099be;
    if ((int)((uint)(fVar6 < 0.0) << 0x1f) < 0) {
      fVar6 = fVar6 + 6.2831855;
    }
    if (fVar6 <= 0.7853982) {
      iVar5 = 1;
    }
    else if (fVar6 <= 1.5707964) {
      iVar5 = 2;
    }
    else if (fVar6 <= 2.3561945) {
      iVar5 = 3;
    }
    else {
      iVar5 = 4;
    }
    fVar6 = fVar6 / (float)(longlong)iVar5;
    fVar12 = fVar6 * 0.5;
    fVar7 = (float)FUN_0c108a20(fVar12);
  }
  else {
    fVar7 = 0.9238795;
    fVar12 = 0.3926991;
    fVar6 = 0.7853982;
    iVar5 = 4;
  }
  pfVar4 = (float *)0x0;
  pfVar2 = (float *)0x0;
  fVar11 = extraout_s0;
  do {
    iVar5 = iVar5 + -1;
    fVar11 = fVar11 + fVar6;
    fVar10 = fVar11 - fVar12;
    if (fVar10 != 3.1415927 && fVar10 < 3.1415927 == NAN(fVar10)) {
      fVar10 = fVar10 - 6.2831855;
    }
    fVar8 = (float)FUN_0c108a20(fVar10);
    fVar9 = (float)FUN_0c108a68(extraout_s12);
    fVar10 = fVar11;
    if (fVar11 != 3.1415927 && fVar11 < 3.1415927 == NAN(fVar11)) {
      fVar10 = fVar11 - 6.2831855;
    }
    fVar13 = extraout_s6;
    fVar14 = extraout_s5;
    if (iVar5 != 0) {
      fVar10 = (float)FUN_0c108a20(fVar10);
      fVar14 = param_2 + param_1 * fVar10;
      fVar10 = (float)FUN_0c108a68(extraout_s12_00);
      fVar13 = param_3 + param_1 * fVar10;
    }
    pfVar1 = (float *)func_0x0c113cdc(0x20);
    if (pfVar1 == (float *)0x0) {
      return 5;
    }
    FUN_0c0c0dc0(pfVar1 + 2,0,0x18);
    *pfVar1 = param_2 + (param_1 / fVar7) * fVar8;
    pfVar1[1] = param_3 + (param_1 / fVar7) * fVar9;
    *(undefined1 *)((int)pfVar1 + 9) = 1;
    pfVar3 = pfVar1;
    if (pfVar4 != (float *)0x0) {
      pfVar4[6] = (float)pfVar1;
      pfVar3 = pfVar2;
    }
    pfVar4 = (float *)func_0x0c113cdc(0x20);
    if (pfVar4 == (float *)0x0) {
      if (pfVar3 == (float *)0x0) {
        return 5;
      }
      func_0x0c113aa4(pfVar3);
      return 5;
    }
    FUN_0c0c0dc0(pfVar4,0,0x20);
    *pfVar4 = fVar14;
    pfVar4[1] = fVar13;
    *(undefined1 *)((int)pfVar4 + 9) = 2;
    pfVar1[6] = (float)pfVar4;
    pfVar2 = pfVar3;
  } while (iVar5 != 0);
  pfVar4[6] = 0.0;
LAB_0c1099be:
  *(float *)((ulonglong)uVar15 >> 0x20) = (float)pfVar3;
  return 0;
}


