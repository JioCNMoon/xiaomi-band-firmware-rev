// FUN_0c6dc930 @ 0xc6dc930  (FUN_0c3a2658)

float FUN_0c6dc930(float *param_1,int param_2)

{
  int extraout_r1;
  float *pfVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = (float)func_0x0c6dc900();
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


