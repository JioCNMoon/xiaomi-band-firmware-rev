// FUN_0c6ce8f8 @ 0xc6ce8f8  (thumb)

void FUN_0c6ce8f8(void)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *unaff_r4;
  float *unaff_r5;
  float *pfVar4;
  float *unaff_r8;
  float *unaff_r9;
  char in_NG;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float in_s10;
  float fVar9;
  float in_s11;
  float fVar10;
  float in_s12;
  float fVar11;
  float fVar12;
  float fVar13;
  int in_stack_00000004;
  int in_stack_00000140;
  
  while( true ) {
    if (in_NG == '\0') {
      in_s11 = in_s10;
    }
    if (-1 < (int)((uint)(in_s11 < in_s12) << 0x1f)) {
      in_s12 = in_s11;
    }
    fVar5 = unaff_r5[-4];
    if (-1 < (int)((uint)(in_s12 < unaff_r5[-4]) << 0x1f)) {
      fVar5 = in_s12;
    }
    fVar6 = unaff_r5[-3];
    if (-1 < (int)((uint)(fVar5 < unaff_r5[-3]) << 0x1f)) {
      fVar6 = fVar5;
    }
    fVar5 = unaff_r5[-2];
    if (-1 < (int)((uint)(fVar6 < unaff_r5[-2]) << 0x1f)) {
      fVar5 = fVar6;
    }
    fVar13 = 0.0;
    fVar6 = unaff_r5[-1];
    if (-1 < (int)((uint)(fVar5 < unaff_r5[-1]) << 0x1f)) {
      fVar6 = fVar5;
    }
    pfVar4 = unaff_r5 + -8;
    do {
      fVar5 = (float)FUN_0c684530(*pfVar4 - fVar6);
      *pfVar4 = fVar5;
      pfVar4 = pfVar4 + 1;
      fVar13 = fVar13 + fVar5;
    } while (unaff_r5 != pfVar4);
    unaff_r5[-8] = unaff_r5[-8] / fVar13;
    unaff_r5[-7] = unaff_r5[-7] / fVar13;
    unaff_r5[-6] = unaff_r5[-6] / fVar13;
    unaff_r5[-5] = unaff_r5[-5] / fVar13;
    unaff_r5[-4] = unaff_r5[-4] / fVar13;
    unaff_r5[-3] = unaff_r5[-3] / fVar13;
    unaff_r5[-2] = unaff_r5[-2] / fVar13;
    unaff_r5[-1] = unaff_r5[-1] / fVar13;
    if (unaff_r9 == unaff_r5 + 8) break;
    in_s11 = unaff_r5[2];
    in_s10 = unaff_r5[1];
    if (-1 < (int)((uint)(*unaff_r5 < unaff_r5[1]) << 0x1f)) {
      in_s10 = *unaff_r5;
    }
    in_NG = in_s10 < in_s11;
    in_s12 = unaff_r5[3];
    unaff_r5 = unaff_r5 + 8;
  }
  pfVar4 = (float *)(in_stack_00000004 + in_stack_00000140 * 0x20);
  do {
    fVar5 = *unaff_r4;
    fVar6 = unaff_r4[1];
    fVar13 = unaff_r4[2];
    fVar7 = unaff_r4[3];
    fVar8 = unaff_r4[4];
    fVar9 = unaff_r4[5];
    fVar10 = unaff_r4[6];
    fVar11 = unaff_r4[7];
    pfVar1 = unaff_r8;
    pfVar3 = pfVar4;
    do {
      *pfVar3 = 0.0;
      pfVar2 = pfVar1 + 1;
      fVar12 = fVar5 * *pfVar1 + 0.0;
      *pfVar3 = fVar12;
      fVar12 = fVar12 + fVar6 * pfVar1[8];
      *pfVar3 = fVar12;
      fVar12 = fVar12 + fVar13 * pfVar1[0x10];
      *pfVar3 = fVar12;
      fVar12 = fVar12 + fVar7 * pfVar1[0x18];
      *pfVar3 = fVar12;
      fVar12 = fVar12 + fVar8 * pfVar1[0x20];
      *pfVar3 = fVar12;
      fVar12 = fVar12 + fVar9 * pfVar1[0x28];
      *pfVar3 = fVar12;
      fVar12 = fVar12 + fVar10 * pfVar1[0x30];
      *pfVar3 = fVar12;
      *pfVar3 = fVar12 + fVar11 * pfVar1[0x38];
      pfVar1 = pfVar2;
      pfVar3 = pfVar3 + 1;
    } while (unaff_r8 + 8 != pfVar2);
    unaff_r4 = unaff_r4 + 8;
    pfVar4 = pfVar4 + 0x20;
  } while ((float *)&stack0x00000108 != unaff_r4);
  return;
}


