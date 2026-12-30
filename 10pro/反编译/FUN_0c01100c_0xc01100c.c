// FUN_0c01100c @ 0xc01100c  (thumb)

undefined4 FUN_0c01100c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  float fVar11;
  undefined8 in_d0;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  
  iVar2 = 0;
  fVar11 = (float)in_d0 * (float)((ulonglong)in_d0 >> 0x20);
  iVar3 = 0;
  iVar5 = 0;
  pfVar4 = (float *)(param_1 + param_2 * 4);
  param_3 = param_3 - param_2;
  do {
    if (param_3 <= iVar5) {
      fVar13 = (float)(longlong)param_3 * (float)(longlong)param_3;
      fVar11 = (float)(longlong)iVar3 / fVar13;
      if ((fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) &&
         (fVar11 = ((float)(longlong)iVar2 / fVar13) / fVar11,
         fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11))) {
        uVar1 = func_0x0c029564(fVar11);
        uVar12 = func_0x0c0295ac(uVar1);
        uVar1 = func_0x0c029314((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
        return uVar1;
      }
      return 0;
    }
    iVar5 = iVar5 + 1;
    pfVar10 = pfVar4;
    for (iVar6 = iVar5; param_3 != iVar6; iVar6 = iVar6 + 1) {
      pfVar8 = (float *)(param_1 + iVar6 * 4);
      pfVar7 = pfVar4 + -param_2;
      for (iVar9 = 0; iVar9 < param_2; iVar9 = iVar9 + 1) {
        fVar14 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        fVar13 = *pfVar8;
        pfVar8 = pfVar8 + 1;
        fVar13 = ABS(fVar14 - fVar13);
        if (fVar13 != fVar11 && fVar13 < fVar11 == (NAN(fVar13) || NAN(fVar11))) goto LAB_0c0110e2;
      }
      if ((iVar9 == param_2) &&
         (iVar2 = iVar2 + 1, (int)((uint)(ABS(*pfVar4 - pfVar10[1]) < fVar11) << 0x1f) < 0)) {
        iVar3 = iVar3 + 1;
      }
LAB_0c0110e2:
      pfVar10 = pfVar10 + 1;
    }
    pfVar4 = pfVar4 + 1;
  } while( true );
}


