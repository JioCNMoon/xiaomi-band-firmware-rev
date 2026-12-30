// FUN_0c40095c @ 0xc40095c  (thumb)

void FUN_0c40095c(int param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  
  while( true ) {
    while (param_4 < (param_2 - param_3) + -1) {
      pfVar1 = (float *)(param_1 + param_4 * 4);
      fVar3 = *pfVar1;
      fVar2 = pfVar1[1];
      if (fVar3 < fVar2 == (NAN(fVar3) || NAN(fVar2))) {
        *pfVar1 = fVar2;
      }
      param_4 = param_4 + 1;
      if (fVar3 < fVar2 == (NAN(fVar3) || NAN(fVar2))) {
        pfVar1[1] = fVar3;
      }
    }
    param_3 = param_3 + 1;
    if (param_2 + -1 <= param_3) break;
    param_4 = 0;
  }
  return;
}


