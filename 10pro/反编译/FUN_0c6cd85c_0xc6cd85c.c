// FUN_0c6cd85c @ 0xc6cd85c  (thumb)

void FUN_0c6cd85c(float *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = (float)FUN_0c695c7c();
  fVar3 = (float)FUN_0c695cb8(param_1,param_2);
  if (param_2 != 0) {
    pfVar1 = param_1 + param_2;
    do {
      *param_1 = (*param_1 - fVar2) / fVar3;
      param_1 = param_1 + 1;
    } while (pfVar1 != param_1);
  }
  return;
}


