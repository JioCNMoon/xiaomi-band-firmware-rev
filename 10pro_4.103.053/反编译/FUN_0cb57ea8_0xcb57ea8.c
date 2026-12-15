// FUN_0cb57ea8 @ 0xcb57ea8  (thumb)

undefined4 FUN_0cb57ea8(float param_1,float param_2,float *param_3,int param_4,float *param_5)

{
  float *pfVar1;
  undefined4 uVar2;
  float *pfVar3;
  float *pfVar4;
  short sVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float afStack_3c [4];
  
  pfVar3 = afStack_3c;
  afStack_3c[0] = fRam2ce9b95c;
  afStack_3c[1] = fRam2ce9b960;
  afStack_3c[2] = fRam2ce9b964;
  if (((0x3f < (param_4 - 1U & 0xffff)) || (param_1 <= 0.0)) || (param_2 <= 0.0)) {
LAB_0cb57ed4:
    uVar2 = 0;
  }
  else {
    pfVar7 = param_3 + 3;
    pfVar4 = param_3;
    do {
      fVar8 = *pfVar4;
      sVar5 = 0;
      pfVar6 = pfVar4 + 1;
      fVar10 = fVar8;
      while( true ) {
        sVar5 = sVar5 + 1;
        if (param_4 <= sVar5) break;
        pfVar1 = pfVar4 + 3;
        pfVar4 = pfVar4 + 3;
        fVar8 = (float)FPMaxNum(fVar8,*pfVar1);
        fVar10 = (float)FPMinNum(fVar10,*pfVar1);
      }
      fVar9 = (float)FUN_0caa3d34();
      if (fVar9 != param_1 && fVar9 < param_1 == (NAN(fVar9) || NAN(param_1))) goto LAB_0cb57ed4;
      fVar9 = (float)FUN_0caa3d34(fVar10);
      if ((fVar9 != param_1 && fVar9 < param_1 == (NAN(fVar9) || NAN(param_1))) ||
         ((int)((uint)(param_2 < fVar8 - fVar10) << 0x1f) < 0)) goto LAB_0cb57ed4;
      pfVar4 = pfVar6;
    } while (pfVar6 != pfVar7);
    do {
      sVar5 = 0;
      fVar10 = 0.0;
      pfVar4 = param_3;
      do {
        sVar5 = sVar5 + 1;
        fVar10 = fVar10 + *pfVar4;
        pfVar4 = pfVar4 + 3;
      } while (sVar5 < param_4);
      param_3 = param_3 + 1;
      *pfVar3 = fVar10 * (1.0 / (float)(longlong)param_4);
      pfVar3 = pfVar3 + 1;
    } while (param_3 != pfVar7);
    *param_5 = afStack_3c[0];
    param_5[1] = afStack_3c[1];
    param_5[2] = afStack_3c[2];
    uVar2 = 1;
  }
  return uVar2;
}


