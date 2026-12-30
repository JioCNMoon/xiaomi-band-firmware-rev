// FUN_0c35aad8 @ 0xc35aad8  (thumb)

float FUN_0c35aad8(undefined4 param_1,float *param_2,float *param_3,float *param_4)

{
  byte bVar1;
  int unaff_r7;
  float *in_lr;
  undefined4 in_fpscr;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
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
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  ulonglong unaff_d14;
  ulonglong unaff_d15;
  
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  fVar15 = (float)(unaff_d15 >> 0x20);
  if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != (bVar1 >> 4 & 1)) {
    unaff_d15 = (ulonglong)(uint)fVar15 << 0x20;
  }
  fVar2 = (float)(unaff_d14 >> 0x20);
  if (fVar15 == 0.0 || fVar15 < 0.0 != NAN(fVar15)) {
    unaff_d15 = unaff_d15 & 0xffffffff;
  }
  if (fVar2 == 0.0 || fVar2 < 0.0 != NAN(fVar2)) {
    unaff_d14 = unaff_d14 & 0xffffffff;
  }
  do {
    fVar15 = *param_2;
    param_2 = param_2 + 1;
    fVar15 = fVar15 + (float)unaff_d14 * *param_4 +
             (float)((ulonglong)unaff_d13 >> 0x20) * param_4[1] + (float)unaff_d13 * param_4[2] +
             (float)((ulonglong)unaff_d12 >> 0x20) * param_4[3] + (float)unaff_d12 * param_4[4] +
             (float)((ulonglong)unaff_d11 >> 0x20) * param_4[5] + (float)unaff_d11 * param_4[6] +
             (float)((ulonglong)unaff_d10 >> 0x20) * param_4[7] + (float)unaff_d10 * param_4[8] +
             (float)((ulonglong)unaff_d9 >> 0x20) * param_4[9] + (float)unaff_d9 * param_4[10] +
             (float)((ulonglong)unaff_d8 >> 0x20) * param_4[0xb] + (float)unaff_d8 * param_4[0xc] +
             param_4[0xd] * (float)unaff_d15 + param_4[0xe] * (float)(unaff_d15 >> 0x20) +
             (float)(unaff_d14 >> 0x20) * param_4[0xf];
    if (fVar15 == 0.0 || fVar15 < 0.0 != NAN(fVar15)) {
      fVar15 = 0.0;
    }
    *param_3 = fVar15;
    param_3 = param_3 + 1;
    param_4 = param_4 + 0x10;
  } while ((float *)(unaff_r7 + 0xc0) != param_3);
  fVar17 = *(float *)(unaff_r7 + 0x80);
  fVar15 = *(float *)(unaff_r7 + 0x84);
  fVar2 = *(float *)(unaff_r7 + 0x88);
  fVar3 = *(float *)(unaff_r7 + 0x8c);
  if (fVar17 == 0.0 || fVar17 < 0.0 != NAN(fVar17)) {
    fVar17 = 0.0;
  }
  fVar4 = *(float *)(unaff_r7 + 0x90);
  if (fVar15 == 0.0 || fVar15 < 0.0 != NAN(fVar15)) {
    fVar15 = 0.0;
  }
  fVar5 = *(float *)(unaff_r7 + 0x94);
  if (fVar2 == 0.0 || fVar2 < 0.0 != NAN(fVar2)) {
    fVar2 = 0.0;
  }
  fVar6 = *(float *)(unaff_r7 + 0x98);
  if (fVar3 == 0.0 || fVar3 < 0.0 != NAN(fVar3)) {
    fVar3 = 0.0;
  }
  fVar7 = *(float *)(unaff_r7 + 0x9c);
  if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
    fVar4 = 0.0;
  }
  fVar8 = *(float *)(unaff_r7 + 0xa0);
  if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
    fVar5 = 0.0;
  }
  fVar9 = *(float *)(unaff_r7 + 0xa4);
  if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
    fVar6 = 0.0;
  }
  fVar10 = *(float *)(unaff_r7 + 0xa8);
  if (fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7)) {
    fVar7 = 0.0;
  }
  fVar11 = *(float *)(unaff_r7 + 0xac);
  if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
    fVar8 = 0.0;
  }
  fVar12 = *(float *)(unaff_r7 + 0xb0);
  if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
    fVar9 = 0.0;
  }
  fVar13 = *(float *)(unaff_r7 + 0xb4);
  if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
    fVar10 = 0.0;
  }
  fVar14 = *(float *)(unaff_r7 + 0xb8);
  if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
    fVar11 = 0.0;
  }
  fVar16 = *(float *)(unaff_r7 + 0xbc);
  if (fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12)) {
    fVar12 = 0.0;
  }
  if (fVar13 == 0.0 || fVar13 < 0.0 != NAN(fVar13)) {
    fVar13 = 0.0;
  }
  if (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) {
    fVar14 = 0.0;
  }
  if (fVar16 == 0.0 || fVar16 < 0.0 != NAN(fVar16)) {
    fVar16 = 0.0;
  }
  return **(float **)(unaff_r7 + 0x128) + *in_lr * fVar17 + in_lr[1] * fVar15 + fVar2 * in_lr[2] +
         in_lr[3] * fVar3 + in_lr[4] * fVar4 + in_lr[5] * fVar5 + in_lr[6] * fVar6 +
         in_lr[7] * fVar7 + in_lr[8] * fVar8 + in_lr[9] * fVar9 + in_lr[10] * fVar10 +
         fVar11 * in_lr[0xb] + in_lr[0xc] * fVar12 + in_lr[0xd] * fVar13 + in_lr[0xe] * fVar14 +
         in_lr[0xf] * fVar16;
}


