// FUN_0c6ce80c @ 0xc6ce80c  (thumb)

void FUN_0c6ce80c(float *param_1,float *param_2,float *param_3,int param_4,int param_5)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float afStack_138 [65];
  
  pfVar4 = afStack_138;
  func_0x0c4c8980(afStack_138,0,0x100);
  pfVar2 = param_1 + 0x40;
  pfVar5 = pfVar4;
  pfVar1 = param_2;
  pfVar3 = pfVar4;
  do {
    do {
      fVar7 = *pfVar1;
      fVar22 = *param_1;
      fVar9 = pfVar1[1];
      fVar8 = param_1[1];
      fVar11 = pfVar1[2];
      fVar10 = param_1[2];
      fVar13 = pfVar1[3];
      fVar12 = param_1[3];
      fVar15 = pfVar1[4];
      fVar14 = param_1[4];
      fVar17 = pfVar1[5];
      fVar16 = param_1[5];
      fVar19 = pfVar1[6];
      fVar18 = param_1[6];
      fVar21 = pfVar1[7];
      fVar20 = param_1[7];
      fVar6 = (float)FUN_0c36f0d8(0x41000000);
      pfVar1 = pfVar1 + 8;
      *pfVar5 = (fVar22 * fVar7 + 0.0 + fVar8 * fVar9 + fVar10 * fVar11 + fVar12 * fVar13 +
                 fVar14 * fVar15 + fVar16 * fVar17 + fVar18 * fVar19 + fVar20 * fVar21) / fVar6;
      pfVar5 = pfVar5 + 1;
    } while (param_2 + 0x40 != pfVar1);
    param_1 = param_1 + 8;
    pfVar5 = pfVar3 + 8;
    pfVar1 = param_2;
    pfVar3 = pfVar5;
  } while (pfVar2 != param_1);
  pfVar5 = afStack_138 + 8;
  do {
    fVar6 = pfVar5[-7];
    if (-1 < (int)((uint)(pfVar5[-8] < pfVar5[-7]) << 0x1f)) {
      fVar6 = pfVar5[-8];
    }
    fVar7 = pfVar5[-6];
    if (-1 < (int)((uint)(fVar6 < pfVar5[-6]) << 0x1f)) {
      fVar7 = fVar6;
    }
    fVar6 = pfVar5[-5];
    if (-1 < (int)((uint)(fVar7 < pfVar5[-5]) << 0x1f)) {
      fVar6 = fVar7;
    }
    fVar7 = pfVar5[-4];
    if (-1 < (int)((uint)(fVar6 < pfVar5[-4]) << 0x1f)) {
      fVar7 = fVar6;
    }
    fVar6 = pfVar5[-3];
    if (-1 < (int)((uint)(fVar7 < pfVar5[-3]) << 0x1f)) {
      fVar6 = fVar7;
    }
    fVar7 = pfVar5[-2];
    if (-1 < (int)((uint)(fVar6 < pfVar5[-2]) << 0x1f)) {
      fVar7 = fVar6;
    }
    fVar8 = 0.0;
    fVar6 = pfVar5[-1];
    if (-1 < (int)((uint)(fVar7 < pfVar5[-1]) << 0x1f)) {
      fVar6 = fVar7;
    }
    pfVar1 = pfVar5 + -8;
    do {
      fVar7 = (float)FUN_0c684530(*pfVar1 - fVar6);
      *pfVar1 = fVar7;
      pfVar1 = pfVar1 + 1;
      fVar8 = fVar8 + fVar7;
    } while (pfVar5 != pfVar1);
    pfVar1 = pfVar5 + 8;
    pfVar5[-8] = pfVar5[-8] / fVar8;
    pfVar5[-7] = pfVar5[-7] / fVar8;
    pfVar5[-6] = pfVar5[-6] / fVar8;
    pfVar5[-5] = pfVar5[-5] / fVar8;
    pfVar5[-4] = pfVar5[-4] / fVar8;
    pfVar5[-3] = pfVar5[-3] / fVar8;
    pfVar5[-2] = pfVar5[-2] / fVar8;
    pfVar5[-1] = pfVar5[-1] / fVar8;
    pfVar5 = pfVar1;
  } while ((float *)&stack0xffffffe8 != pfVar1);
  pfVar5 = (float *)(param_4 + param_5 * 0x20);
  do {
    fVar6 = *pfVar4;
    fVar7 = pfVar4[1];
    fVar8 = pfVar4[2];
    fVar9 = pfVar4[3];
    fVar10 = pfVar4[4];
    fVar11 = pfVar4[5];
    fVar12 = pfVar4[6];
    fVar13 = pfVar4[7];
    pfVar1 = param_3;
    pfVar3 = pfVar5;
    do {
      *pfVar3 = 0.0;
      pfVar2 = pfVar1 + 1;
      fVar14 = fVar6 * *pfVar1 + 0.0;
      *pfVar3 = fVar14;
      fVar14 = fVar14 + fVar7 * pfVar1[8];
      *pfVar3 = fVar14;
      fVar14 = fVar14 + fVar8 * pfVar1[0x10];
      *pfVar3 = fVar14;
      fVar14 = fVar14 + fVar9 * pfVar1[0x18];
      *pfVar3 = fVar14;
      fVar14 = fVar14 + fVar10 * pfVar1[0x20];
      *pfVar3 = fVar14;
      fVar14 = fVar14 + fVar11 * pfVar1[0x28];
      *pfVar3 = fVar14;
      fVar14 = fVar14 + fVar12 * pfVar1[0x30];
      *pfVar3 = fVar14;
      *pfVar3 = fVar14 + fVar13 * pfVar1[0x38];
      pfVar1 = pfVar2;
      pfVar3 = pfVar3 + 1;
    } while (param_3 + 8 != pfVar2);
    pfVar4 = pfVar4 + 8;
    pfVar5 = pfVar5 + 0x20;
  } while (afStack_138 + 0x40 != pfVar4);
  return;
}


