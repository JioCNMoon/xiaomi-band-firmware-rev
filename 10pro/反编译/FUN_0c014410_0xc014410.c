// FUN_0c014410 @ 0xc014410  (thumb)

int FUN_0c014410(float *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = *param_1;
  param_1 = param_1 + 1;
  iVar1 = 0;
  for (iVar2 = 1; iVar2 < param_2; iVar2 = iVar2 + 1) {
    fVar3 = *param_1;
    param_1 = param_1 + 1;
    if (fVar3 != fVar4 && fVar3 < fVar4 == (NAN(fVar3) || NAN(fVar4))) {
      iVar1 = iVar2;
      fVar4 = fVar3;
    }
  }
  return iVar1;
}


