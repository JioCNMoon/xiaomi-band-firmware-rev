// FUN_0c01b4de @ 0xc01b4de  (FUN_0c3a2658)

float FUN_0c01b4de(int param_1,uint param_2)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  bool in_ZR;
  bool in_CY;
  bool bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (in_CY && !in_ZR) {
    param_2 = 0x2d;
  }
  else if (param_2 < 3) {
    return 10000.0;
  }
  pfVar1 = (float *)(param_1 + 0x4c);
  fVar6 = 0.0;
  pfVar2 = pfVar1;
  uVar4 = 0;
  do {
    uVar3 = uVar4;
    fVar8 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    uVar4 = uVar3 + 1 & 0xff;
    fVar6 = fVar6 + fVar8;
  } while (param_2 != uVar4);
  uVar4 = 0;
  fVar8 = 0.0;
  do {
    fVar7 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    fVar7 = fVar7 - fVar6 / (float)(longlong)(int)param_2;
    if (fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7)) {
      fVar7 = -fVar7;
    }
    bVar5 = uVar3 != uVar4;
    fVar8 = fVar8 + fVar7;
    uVar4 = uVar4 + 1 & 0xff;
  } while (bVar5);
  return fVar8 / (float)(longlong)(int)param_2;
}


