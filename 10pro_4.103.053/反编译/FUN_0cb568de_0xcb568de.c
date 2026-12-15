// FUN_0cb568de @ 0xcb568de  (thumb)

undefined8 FUN_0cb568de(float *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float afStack_20 [6];
  
  pfVar3 = afStack_20;
  fVar6 = *param_2;
  fVar5 = param_2[1];
  fVar8 = param_2[2];
  pfVar4 = param_1 + 9;
  do {
    pfVar1 = param_1 + 1;
    fVar7 = *param_1;
    pfVar2 = param_1 + 2;
    param_1 = param_1 + 3;
    *pfVar3 = fVar5 * *pfVar1 + fVar6 * fVar7 + *pfVar2 * fVar8;
    pfVar3 = pfVar3 + 1;
  } while (pfVar4 != param_1);
  return CONCAT44(afStack_20[1],afStack_20[0]);
}


