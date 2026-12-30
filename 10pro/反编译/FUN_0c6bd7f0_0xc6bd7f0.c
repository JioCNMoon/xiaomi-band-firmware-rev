// FUN_0c6bd7f0 @ 0xc6bd7f0  (thumb)

float FUN_0c6bd7f0(float param_1,undefined4 param_2,int param_3,uint param_4,uint param_5,
                  byte param_6)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  uVar7 = *(uint *)(param_3 + 0x30);
  bVar1 = *(byte *)(param_3 + 0x24);
  uVar5 = (uint)param_6;
  bVar2 = *(byte *)(param_3 + 0x25);
  if ((((0x13 < uVar7) && (0x82 < uVar5)) && (param_5 <= uVar5)) && (param_4 <= uVar5)) {
    fVar16 = (float)bVar1;
    fVar17 = (float)(longlong)(int)uVar5 / fVar16;
    uVar6 = uVar5 - param_4 & 0xff;
    if (NAN(fVar17)) {
      if (fVar17 == 0.9 || fVar17 < 0.9 != NAN(fVar17)) {
        if (fVar17 == 0.8 || fVar17 < 0.8 != NAN(fVar17)) {
          if ((fVar17 == 0.7 || fVar17 < 0.7 != NAN(fVar17)) ||
             (fVar16 = (float)(longlong)(int)param_4 / fVar16,
             fVar16 == 0.6 || fVar16 < 0.6 != NAN(fVar16))) goto LAB_0c6bd872;
          bVar9 = 0xd < uVar6;
          bVar8 = uVar6 == 0xe;
        }
        else {
          bVar9 = 10 < uVar6;
          bVar8 = uVar6 == 0xb;
        }
      }
      else {
        bVar9 = 3 < uVar6;
        bVar8 = uVar6 == 4;
      }
    }
    else {
      bVar9 = 2 < uVar6;
      bVar8 = uVar6 == 3;
    }
    if (bVar9 && !bVar8) {
      *(float *)(param_3 + 0x48) = *(float *)(param_3 + 0x48) + *(float *)(param_3 + 0x3c);
      *(float *)(param_3 + 0x50) = *(float *)(param_3 + 0x50) + (float)(longlong)(int)uVar5;
      *(uint *)(param_3 + 0x4c) = *(int *)(param_3 + 0x4c) + uVar6;
      *(short *)(param_3 + 0x54) = *(short *)(param_3 + 0x54) + 1;
    }
  }
LAB_0c6bd872:
  uVar3 = *(ushort *)(param_3 + 0x54);
  if (uVar3 == 0) {
    return 0.0;
  }
  fVar16 = *(float *)(param_3 + 0x48);
  if (fVar16 == 0.0 || fVar16 < 0.0 != NAN(fVar16)) {
    return param_1 * 0.0;
  }
  fVar19 = (float)*(uint *)(param_3 + 0x28) / (float)*(uint *)(param_3 + 0x2c);
  uVar4 = FUN_0c67ddfc(*(float *)(param_3 + 0x1c) * 100.0);
  uVar10 = FUN_0c685550(uVar4);
  fVar17 = (float)FUN_0c67e49c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  fVar17 = fVar17 / 100.0;
  fVar14 = (float)uVar3;
  fVar13 = (float)*(uint *)(param_3 + 0x4c) / fVar14;
  fVar15 = (float)bVar1;
  fVar18 = *(float *)(param_3 + 0x50) / fVar14;
  fVar12 = (float)*(byte *)(param_3 + 1);
  if (uVar7 < 0xe11) {
    fVar11 = (float)(longlong)(int)uVar7 / 60.0;
    if (5.0 < fVar16) {
      if (60.0 < fVar16) {
        if (100.0 < fVar16) {
          fVar16 = fVar12 * 0.11762533 + -9.641292 + fVar11 * -0.012357609 + fVar19 * -0.028417652 +
                   fVar17 * 0.39073348 + fVar13 * 0.0061701457 + fVar18 * 0.20536742 +
                   fVar14 * 0.0043556197;
          fVar17 = -26.60454;
        }
        else {
          fVar16 = fVar12 * 0.15126686 + -7.8736525 + fVar11 * -0.04427504 + fVar19 * -0.000709383 +
                   fVar17 * 0.33681864 + fVar13 * 0.041669853 + fVar18 * 0.18183741 +
                   fVar14 * 0.0065015866;
          fVar17 = -29.539627;
        }
      }
      else {
        fVar16 = fVar12 * -0.17261036 + 1.2590812 + fVar11 * -0.022790803 + fVar19 * -0.030275345 +
                 fVar17 * 0.7554484 + fVar13 * 0.040661298 + fVar18 * -0.13631858 +
                 fVar14 * 0.006032388;
        fVar17 = 34.125072;
      }
    }
    else {
      fVar16 = fVar12 * -0.009772546 + 1.463621 + fVar11 * -0.0045547117 + fVar19 * -0.012122583 +
               fVar17 * 0.2912281 + fVar13 * 0.0077943173 + fVar18 * -0.0030115417 +
               fVar14 * 0.008656351;
      fVar17 = 0.5494883;
    }
  }
  else {
    fVar19 = fVar19 - 70.0;
    fVar11 = (float)bVar2;
    if (fVar16 <= 5.0) {
      fVar16 = (fVar19 * 1.5061716) / fVar11 + fVar12 * 0.0003288187 + -0.28411418 +
               fVar17 * -0.15676548 + fVar13 * 0.0048226924 + fVar18 * -0.012316828 +
               fVar14 * 0.012526024;
      fVar17 = 2.426989;
    }
    else if (fVar16 <= 60.0) {
      fVar16 = (fVar19 * 2.3954084) / fVar11 + fVar12 * -0.13514693 + -2.5038705 +
               fVar17 * -0.21726115 + fVar13 * 0.06303679 + fVar18 * -0.14458981 +
               fVar14 * 0.010949741;
      fVar17 = 34.04864;
    }
    else {
      if (100.0 < fVar16) {
        fVar16 = (fVar18 * -70.367966) / fVar15 +
                 (fVar19 * 2.3750615) / fVar11 + fVar12 * 0.36499938 + -20.773205 +
                 fVar17 * -0.10289618 + fVar13 * 0.120419495 + fVar18 * 0.42133665 +
                 fVar14 * 0.0047048894;
        goto LAB_0c6bd9c2;
      }
      fVar16 = (fVar19 * 2.287167) / fVar11 + fVar12 * 0.27607402 + -10.757295 +
               fVar17 * -0.111064285 + fVar13 * 0.089887336 + fVar18 * 0.30339447 +
               fVar14 * 0.0030213601;
      fVar17 = -55.021038;
    }
  }
  fVar16 = (fVar18 * fVar17) / fVar15 + fVar16;
LAB_0c6bd9c2:
  fVar16 = fVar16 * param_1;
  if ((int)((uint)(fVar16 < 0.0) << 0x1f) < 0) {
    fVar16 = 0.0;
  }
  else {
    bVar8 = fVar16 < 5.0 == NAN(fVar16);
    fVar16 = (float)((uint)(fVar16 != 5.0 && bVar8) * 0x40a00000 +
                    (uint)(fVar16 == 5.0 || !bVar8) * (int)fVar16);
  }
  return fVar16;
}


