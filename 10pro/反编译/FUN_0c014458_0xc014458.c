// FUN_0c014458 @ 0xc014458  (thumb)

float FUN_0c014458(int param_1,float *param_2,float *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = 0.0;
  for (iVar1 = 0; iVar1 < param_1; iVar1 = iVar1 + 1) {
    fVar3 = *param_2;
    param_2 = param_2 + 1;
    fVar4 = *param_3;
    param_3 = param_3 + 1;
    fVar2 = fVar2 + fVar3 * fVar4;
  }
  return fVar2;
}


