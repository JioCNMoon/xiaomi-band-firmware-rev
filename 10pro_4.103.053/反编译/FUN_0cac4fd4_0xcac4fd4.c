// FUN_0cac4fd4 @ 0xcac4fd4  (thumb)

float FUN_0cac4fd4(float *param_1,int param_2)

{
  int extraout_r1;
  float *pfVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = (float)FUN_0cac4fa4();
  fVar3 = 0.0;
  pfVar1 = param_1 + extraout_r1;
  for (; param_1 != pfVar1; param_1 = param_1 + 1) {
    fVar3 = fVar3 + (*param_1 - fVar2) * (*param_1 - fVar2);
  }
  if (param_2 == 1) {
    fVar2 = 1.0;
  }
  else {
    fVar2 = (float)(param_2 - 1);
  }
  return fVar3 / fVar2;
}


