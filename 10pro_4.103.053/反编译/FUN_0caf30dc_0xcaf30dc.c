// FUN_0caf30dc @ 0xcaf30dc  (thumb)

void FUN_0caf30dc(float param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (*(char *)(param_2 + 3) == '\0') {
    *param_2 = *param_3;
    param_2[1] = param_3[1];
    param_2[2] = param_3[2];
    *(undefined1 *)(param_2 + 3) = 1;
  }
  else {
    pfVar1 = param_2;
    pfVar2 = param_3;
    do {
      fVar3 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      *pfVar1 = *pfVar1 * 0.9801987 + fVar3 * 0.019801319;
      pfVar1 = pfVar1 + 1;
    } while (param_3 + 3 != pfVar2);
  }
  fVar8 = param_2[1];
  fVar7 = *param_2;
  fVar10 = param_2[2];
  fVar3 = (float)FUN_0ca9f204(fVar8 * fVar8 + fVar7 * fVar7 + fVar10 * fVar10);
  if ((int)((uint)(fVar3 < 1e-09) << 0x1f) < 0) {
    fVar3 = 1e-09;
  }
  fVar6 = param_3[1] - fVar8;
  fVar4 = *param_3 - fVar7;
  fVar5 = param_3[2] - fVar10;
  fVar9 = fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5;
  fVar4 = (fVar8 / fVar3) * fVar6 + (fVar7 / fVar3) * fVar4 + (fVar10 / fVar3) * fVar5;
  fVar3 = fVar9 + -fVar4 * fVar4;
  fVar7 = (float)FUN_0ca9f204((uint)(fVar3 != 0.0 && fVar3 < 0.0 == NAN(fVar3)) * (int)fVar3);
  fVar8 = (float)FUN_0ca9f204(fVar9);
  fVar10 = param_2[4] + fVar4 * 0.17508765;
  param_2[4] = param_2[5] + -(fVar10 * -2.2990553) + fVar4 * 0.0;
  param_2[5] = param_2[6] + -(fVar10 * 1.9674977) + fVar4 * -0.3501753;
  param_2[6] = param_2[7] + -(fVar10 * -0.87480557) + fVar4 * 0.0;
  fVar3 = param_2[0x328];
  param_2[7] = -(fVar10 * 0.21965398) + fVar4 * 0.17508765;
  param_2[(int)fVar3 + 8] = fVar10;
  param_2[(int)fVar3 + 0xd0] = fVar7;
  param_2[(int)fVar3 + 0x198] = fVar8;
  param_2[(int)fVar3 + 0x260] = param_1;
  param_2[0x328] = (float)(((int)fVar3 + 1) % 200);
  fVar7 = param_2[0x329];
  fVar3 = fVar7;
  if ((int)fVar7 < 200) {
    fVar3 = (float)((int)fVar7 + 1);
  }
  if ((int)fVar7 < 200) {
    param_2[0x329] = fVar3;
  }
  return;
}


