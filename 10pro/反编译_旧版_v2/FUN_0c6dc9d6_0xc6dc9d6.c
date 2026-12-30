// FUN_0c6dc9d6 @ 0xc6dc9d6  (FUN_0c3a2658)

void FUN_0c6dc9d6(float *param_1,int param_2,float *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = *param_1;
  param_1 = param_1 + 1;
  iVar2 = 0;
  for (iVar1 = param_2 + -1; iVar1 != 0; iVar1 = iVar1 + -1) {
    fVar3 = *param_1;
    param_1 = param_1 + 1;
    if (fVar4 != fVar3 && fVar4 < fVar3 == (NAN(fVar4) || NAN(fVar3))) {
      iVar2 = param_2 - iVar1;
      fVar4 = fVar3;
    }
  }
  *param_3 = fVar4;
  *param_4 = iVar2;
  return;
}


