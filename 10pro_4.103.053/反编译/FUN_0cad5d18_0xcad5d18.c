// FUN_0cad5d18 @ 0xcad5d18  (thumb)

float FUN_0cad5d18(float *param_1,float *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = 0.0;
  for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
    fVar5 = *param_1;
    param_1 = param_1 + 1;
    fVar3 = *param_2;
    param_2 = param_2 + 1;
    fVar4 = fVar4 + (fVar5 - fVar3) * (fVar5 - fVar3);
  }
  if (-1 < (int)((uint)(fVar4 < 0.0) << 0x1f)) {
    return SQRT(fVar4);
  }
  fVar3 = (float)FUN_0caa4680();
  if ((!NAN(fVar4)) && ((int)((uint)(fVar4 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = 0x21;
    return -NAN;
  }
  return fVar3;
}


