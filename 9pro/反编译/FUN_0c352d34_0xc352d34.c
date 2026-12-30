// FUN_0c352d34 @ 0xc352d34  (thumb)

float FUN_0c352d34(float param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = 0.0;
  fVar8 = 1.0;
  while( true ) {
    fVar7 = fVar1;
    fVar3 = (fVar7 + fVar8) * 0.5;
    fVar6 = 1.0 - fVar3;
    fVar5 = fVar3 * fVar3 * fVar3;
    fVar4 = *(float *)(param_2 + 0x18) * 3.0 * fVar6 * fVar3 * fVar3 +
            fVar3 * *(float *)(param_2 + 0x14) * 3.0 * fVar6 * fVar6 + fVar5;
    fVar1 = (float)FUN_0c48c2d4(param_1 - fVar4);
    fVar2 = *(float *)(param_2 + 0x24);
    if (fVar2 != fVar1 && fVar2 < fVar1 == (NAN(fVar2) || NAN(fVar1))) break;
    fVar1 = fVar3;
    if (param_1 == fVar4 || param_1 < fVar4 != (NAN(param_1) || NAN(fVar4))) {
      fVar1 = fVar7;
      fVar8 = fVar3;
    }
  }
  return fVar5 + *(float *)(param_2 + 0x20) * 3.0 * fVar6 * fVar3 * fVar3 +
                 fVar3 * *(float *)(param_2 + 0x1c) * 3.0 * fVar6 * fVar6;
}


