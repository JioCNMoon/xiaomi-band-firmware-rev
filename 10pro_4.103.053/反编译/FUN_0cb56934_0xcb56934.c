// FUN_0cb56934 @ 0xcb56934  (thumb)

bool FUN_0cb56934(undefined4 param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  
  pfVar1 = (float *)FUN_0cb56882(param_1,param_1,param_3,param_4,param_4);
  fVar2 = (float)FUN_0ca9f204();
  *param_2 = fVar2;
  if (1.1920929e-07 < fVar2) {
    fVar3 = 1.0 / fVar2;
    *pfVar1 = *pfVar1 * fVar3;
    pfVar1[1] = pfVar1[1] * fVar3;
    pfVar1[2] = pfVar1[2] * fVar3;
  }
  return 1.1920929e-07 < fVar2;
}


