// FUN_0caddd28 @ 0xcaddd28  (thumb)

float FUN_0caddd28(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar4;
  float fVar5;
  float *pfVar3;
  
  fVar4 = (float)FUN_0caddc98();
  pfVar1 = (float *)(param_3 + 0x460);
  pfVar2 = (float *)(param_1 + 4);
  do {
    pfVar3 = pfVar2 + 1;
    *pfVar1 = *pfVar2 - pfVar2[-1];
    pfVar1 = pfVar1 + 1;
    pfVar2 = pfVar3;
  } while (pfVar3 != (float *)(param_1 + param_2 * 4));
  fVar5 = (float)FUN_0caddc98((float *)(param_3 + 0x460),param_2 + -1);
  if (fVar4 == 0.0) {
    fVar5 = -1.0;
  }
  else {
    fVar5 = fVar5 / fVar4;
  }
  return fVar5;
}


