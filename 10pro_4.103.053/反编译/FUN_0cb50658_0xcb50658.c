// FUN_0cb50658 @ 0xcb50658  (thumb)

void FUN_0cb50658(float param_1,int *param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float in_s13;
  float fVar4;
  int in_s15;
  float fVar5;
  
  fVar4 = 0.0;
  param_2[2] = in_s15;
  param_2[3] = (int)in_s13;
  pfVar2 = (float *)*param_2;
  pfVar1 = pfVar2 + 0xc;
  do {
    fVar5 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    fVar4 = fVar4 + (fVar5 - in_s13) * (fVar5 - in_s13);
  } while (pfVar1 != pfVar2);
  iVar3 = FUN_0caa3d34(fVar4 / param_1);
  param_2[4] = iVar3;
  return;
}


