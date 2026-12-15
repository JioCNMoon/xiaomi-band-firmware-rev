// FUN_0cb56bb4 @ 0xcb56bb4  (thumb)

undefined8 FUN_0cb56bb4(float *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float afStack_38 [9];
  
  pfVar1 = afStack_38;
  pfVar4 = param_1 + 0x10;
  do {
    fVar7 = 0.0;
    pfVar2 = param_2;
    pfVar3 = param_1;
    do {
      fVar6 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      fVar5 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      fVar7 = fVar7 + fVar5 * fVar6;
    } while (param_2 + 4 != pfVar2);
    param_1 = param_1 + 4;
    *pfVar1 = fVar7;
    pfVar1 = pfVar1 + 1;
  } while (param_1 != pfVar4);
  return CONCAT44(afStack_38[1],afStack_38[0]);
}


