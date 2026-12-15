// FUN_0caccfcc @ 0xcaccfcc  (thumb)

float FUN_0caccfcc(float *param_1,float *param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (param_3 < 1) {
    fVar6 = (float)FUN_0c5614a8(0);
    fVar7 = 0.0;
    fVar9 = fVar7;
  }
  else {
    fVar9 = 0.0;
    pfVar1 = param_2;
    iVar2 = 0;
    pfVar4 = param_1;
    do {
      iVar3 = iVar2;
      fVar6 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      fVar7 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      fVar9 = fVar9 + fVar6 * fVar7;
      iVar2 = iVar3 + 1;
    } while (param_3 != iVar3 + 1);
    fVar6 = 0.0;
    iVar2 = 0;
    do {
      fVar7 = *param_1;
      param_1 = param_1 + 1;
      bVar5 = iVar3 != iVar2;
      fVar6 = fVar6 + fVar7 * fVar7;
      iVar2 = iVar2 + 1;
    } while (bVar5);
    fVar6 = (float)FUN_0c5614a8(fVar6);
    fVar7 = 0.0;
    iVar2 = 0;
    do {
      fVar8 = *param_2;
      param_2 = param_2 + 1;
      bVar5 = iVar3 != iVar2;
      fVar7 = fVar7 + fVar8 * fVar8;
      iVar2 = iVar2 + 1;
    } while (bVar5);
  }
  fVar7 = (float)FUN_0c5614a8(fVar7);
  fVar7 = fVar7 * fVar6;
  if ((0.0 <= fVar7) && (fVar7 == 0.0)) {
    return 1.0;
  }
  return fVar9 / fVar7;
}


