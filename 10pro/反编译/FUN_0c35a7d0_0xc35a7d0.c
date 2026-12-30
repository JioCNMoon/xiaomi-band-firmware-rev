// FUN_0c35a7d0 @ 0xc35a7d0  (thumb)

float FUN_0c35a7d0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                  float *param_6,float *param_7,float *param_8,float *param_9)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float afStack_118 [16];
  float afStack_d8 [16];
  float afStack_98 [16];
  
  pfVar3 = afStack_118;
  param_1[300] = 1.0;
  pfVar1 = afStack_d8;
  do {
    fVar7 = *param_3;
    param_3 = param_3 + 1;
    pfVar2 = param_2;
    pfVar4 = param_1;
    do {
      fVar5 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      fVar6 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      fVar7 = fVar7 + fVar5 * fVar6;
    } while (pfVar4 != param_1 + 0x12d);
    *pfVar3 = fVar7;
    pfVar3 = pfVar3 + 1;
    param_2 = param_2 + 0x12d;
  } while (pfVar1 != pfVar3);
  if (afStack_118[0] == 0.0 || afStack_118[0] < 0.0 != NAN(afStack_118[0])) {
    afStack_118[0] = 0.0;
  }
  if (afStack_118[1] == 0.0 || afStack_118[1] < 0.0 != NAN(afStack_118[1])) {
    afStack_118[1] = 0.0;
  }
  if (afStack_118[2] == 0.0 || afStack_118[2] < 0.0 != NAN(afStack_118[2])) {
    afStack_118[2] = 0.0;
  }
  if (afStack_118[3] == 0.0 || afStack_118[3] < 0.0 != NAN(afStack_118[3])) {
    afStack_118[3] = 0.0;
  }
  if (afStack_118[4] == 0.0 || afStack_118[4] < 0.0 != NAN(afStack_118[4])) {
    afStack_118[4] = 0.0;
  }
  if (afStack_118[5] == 0.0 || afStack_118[5] < 0.0 != NAN(afStack_118[5])) {
    afStack_118[5] = 0.0;
  }
  if (afStack_118[6] == 0.0 || afStack_118[6] < 0.0 != NAN(afStack_118[6])) {
    afStack_118[6] = 0.0;
  }
  if (afStack_118[7] == 0.0 || afStack_118[7] < 0.0 != NAN(afStack_118[7])) {
    afStack_118[7] = 0.0;
  }
  if (afStack_118[8] == 0.0 || afStack_118[8] < 0.0 != NAN(afStack_118[8])) {
    afStack_118[8] = 0.0;
  }
  if (afStack_118[9] == 0.0 || afStack_118[9] < 0.0 != NAN(afStack_118[9])) {
    afStack_118[9] = 0.0;
  }
  if (afStack_118[10] == 0.0 || afStack_118[10] < 0.0 != NAN(afStack_118[10])) {
    afStack_118[10] = 0.0;
  }
  if (afStack_118[0xb] == 0.0 || afStack_118[0xb] < 0.0 != NAN(afStack_118[0xb])) {
    afStack_118[0xb] = 0.0;
  }
  if (afStack_118[0xc] == 0.0 || afStack_118[0xc] < 0.0 != NAN(afStack_118[0xc])) {
    afStack_118[0xc] = 0.0;
  }
  if (afStack_118[0xd] == 0.0 || afStack_118[0xd] < 0.0 != NAN(afStack_118[0xd])) {
    afStack_118[0xd] = 0.0;
  }
  if (afStack_118[0xe] == 0.0 || afStack_118[0xe] < 0.0 != NAN(afStack_118[0xe])) {
    afStack_118[0xe] = 0.0;
  }
  if (afStack_118[0xf] == 0.0 || afStack_118[0xf] < 0.0 != NAN(afStack_118[0xf])) {
    afStack_118[0xf] = 0.0;
  }
  pfVar3 = afStack_98;
  do {
    fVar7 = *param_5;
    param_5 = param_5 + 1;
    *pfVar1 = fVar7 + *param_4 * afStack_118[0] + param_4[1] * afStack_118[1] +
              param_4[2] * afStack_118[2] + param_4[3] * afStack_118[3] +
              param_4[4] * afStack_118[4] + param_4[5] * afStack_118[5] +
              param_4[6] * afStack_118[6] + param_4[7] * afStack_118[7] +
              param_4[8] * afStack_118[8] + param_4[9] * afStack_118[9] +
              param_4[10] * afStack_118[10] + param_4[0xb] * afStack_118[0xb] +
              param_4[0xc] * afStack_118[0xc] + param_4[0xd] * afStack_118[0xd] +
              afStack_118[0xe] * param_4[0xe] + afStack_118[0xf] * param_4[0xf];
    pfVar1 = pfVar1 + 1;
    param_4 = param_4 + 0x10;
  } while (pfVar1 != pfVar3);
  if (afStack_d8[0] == 0.0 || afStack_d8[0] < 0.0 != NAN(afStack_d8[0])) {
    afStack_d8[0] = 0.0;
  }
  if (afStack_d8[1] == 0.0 || afStack_d8[1] < 0.0 != NAN(afStack_d8[1])) {
    afStack_d8[1] = 0.0;
  }
  if (afStack_d8[2] == 0.0 || afStack_d8[2] < 0.0 != NAN(afStack_d8[2])) {
    afStack_d8[2] = 0.0;
  }
  if (afStack_d8[3] == 0.0 || afStack_d8[3] < 0.0 != NAN(afStack_d8[3])) {
    afStack_d8[3] = 0.0;
  }
  if (afStack_d8[4] == 0.0 || afStack_d8[4] < 0.0 != NAN(afStack_d8[4])) {
    afStack_d8[4] = 0.0;
  }
  if (afStack_d8[5] == 0.0 || afStack_d8[5] < 0.0 != NAN(afStack_d8[5])) {
    afStack_d8[5] = 0.0;
  }
  if (afStack_d8[6] == 0.0 || afStack_d8[6] < 0.0 != NAN(afStack_d8[6])) {
    afStack_d8[6] = 0.0;
  }
  if (afStack_d8[7] == 0.0 || afStack_d8[7] < 0.0 != NAN(afStack_d8[7])) {
    afStack_d8[7] = 0.0;
  }
  if (afStack_d8[8] == 0.0 || afStack_d8[8] < 0.0 != NAN(afStack_d8[8])) {
    afStack_d8[8] = 0.0;
  }
  if (afStack_d8[9] == 0.0 || afStack_d8[9] < 0.0 != NAN(afStack_d8[9])) {
    afStack_d8[9] = 0.0;
  }
  if (afStack_d8[10] == 0.0 || afStack_d8[10] < 0.0 != NAN(afStack_d8[10])) {
    afStack_d8[10] = 0.0;
  }
  if (afStack_d8[0xb] == 0.0 || afStack_d8[0xb] < 0.0 != NAN(afStack_d8[0xb])) {
    afStack_d8[0xb] = 0.0;
  }
  if (afStack_d8[0xc] == 0.0 || afStack_d8[0xc] < 0.0 != NAN(afStack_d8[0xc])) {
    afStack_d8[0xc] = 0.0;
  }
  if (afStack_d8[0xd] == 0.0 || afStack_d8[0xd] < 0.0 != NAN(afStack_d8[0xd])) {
    afStack_d8[0xd] = 0.0;
  }
  if (afStack_d8[0xe] == 0.0 || afStack_d8[0xe] < 0.0 != NAN(afStack_d8[0xe])) {
    afStack_d8[0xe] = 0.0;
  }
  if (afStack_d8[0xf] == 0.0 || afStack_d8[0xf] < 0.0 != NAN(afStack_d8[0xf])) {
    afStack_d8[0xf] = 0.0;
  }
  do {
    fVar7 = *param_7;
    param_7 = param_7 + 1;
    fVar7 = fVar7 + afStack_d8[0] * *param_6 + afStack_d8[1] * param_6[1] +
            afStack_d8[2] * param_6[2] + afStack_d8[3] * param_6[3] + afStack_d8[4] * param_6[4] +
            afStack_d8[5] * param_6[5] + afStack_d8[6] * param_6[6] + afStack_d8[7] * param_6[7] +
            afStack_d8[8] * param_6[8] + afStack_d8[9] * param_6[9] + afStack_d8[10] * param_6[10] +
            afStack_d8[0xb] * param_6[0xb] + afStack_d8[0xc] * param_6[0xc] +
            param_6[0xd] * afStack_d8[0xd] + param_6[0xe] * afStack_d8[0xe] +
            afStack_d8[0xf] * param_6[0xf];
    if (fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7)) {
      fVar7 = 0.0;
    }
    *pfVar3 = fVar7;
    pfVar3 = pfVar3 + 1;
    param_6 = param_6 + 0x10;
  } while ((float *)&stack0xffffffa8 != pfVar3);
  if (afStack_98[0] == 0.0 || afStack_98[0] < 0.0 != NAN(afStack_98[0])) {
    afStack_98[0] = 0.0;
  }
  if (afStack_98[1] == 0.0 || afStack_98[1] < 0.0 != NAN(afStack_98[1])) {
    afStack_98[1] = 0.0;
  }
  if (afStack_98[2] == 0.0 || afStack_98[2] < 0.0 != NAN(afStack_98[2])) {
    afStack_98[2] = 0.0;
  }
  if (afStack_98[3] == 0.0 || afStack_98[3] < 0.0 != NAN(afStack_98[3])) {
    afStack_98[3] = 0.0;
  }
  if (afStack_98[4] == 0.0 || afStack_98[4] < 0.0 != NAN(afStack_98[4])) {
    afStack_98[4] = 0.0;
  }
  if (afStack_98[5] == 0.0 || afStack_98[5] < 0.0 != NAN(afStack_98[5])) {
    afStack_98[5] = 0.0;
  }
  if (afStack_98[6] == 0.0 || afStack_98[6] < 0.0 != NAN(afStack_98[6])) {
    afStack_98[6] = 0.0;
  }
  if (afStack_98[7] == 0.0 || afStack_98[7] < 0.0 != NAN(afStack_98[7])) {
    afStack_98[7] = 0.0;
  }
  if (afStack_98[8] == 0.0 || afStack_98[8] < 0.0 != NAN(afStack_98[8])) {
    afStack_98[8] = 0.0;
  }
  if (afStack_98[9] == 0.0 || afStack_98[9] < 0.0 != NAN(afStack_98[9])) {
    afStack_98[9] = 0.0;
  }
  if (afStack_98[10] == 0.0 || afStack_98[10] < 0.0 != NAN(afStack_98[10])) {
    afStack_98[10] = 0.0;
  }
  if (afStack_98[0xb] == 0.0 || afStack_98[0xb] < 0.0 != NAN(afStack_98[0xb])) {
    afStack_98[0xb] = 0.0;
  }
  if (afStack_98[0xc] == 0.0 || afStack_98[0xc] < 0.0 != NAN(afStack_98[0xc])) {
    afStack_98[0xc] = 0.0;
  }
  if (afStack_98[0xd] == 0.0 || afStack_98[0xd] < 0.0 != NAN(afStack_98[0xd])) {
    afStack_98[0xd] = 0.0;
  }
  if (afStack_98[0xe] == 0.0 || afStack_98[0xe] < 0.0 != NAN(afStack_98[0xe])) {
    afStack_98[0xe] = 0.0;
  }
  if (afStack_98[0xf] == 0.0 || afStack_98[0xf] < 0.0 != NAN(afStack_98[0xf])) {
    afStack_98[0xf] = 0.0;
  }
  return *param_9 + *param_8 * afStack_98[0] + param_8[1] * afStack_98[1] +
         afStack_98[2] * param_8[2] + param_8[3] * afStack_98[3] + param_8[4] * afStack_98[4] +
         param_8[5] * afStack_98[5] + param_8[6] * afStack_98[6] + param_8[7] * afStack_98[7] +
         param_8[8] * afStack_98[8] + param_8[9] * afStack_98[9] + param_8[10] * afStack_98[10] +
         afStack_98[0xb] * param_8[0xb] + param_8[0xc] * afStack_98[0xc] +
         param_8[0xd] * afStack_98[0xd] + param_8[0xe] * afStack_98[0xe] +
         param_8[0xf] * afStack_98[0xf];
}


