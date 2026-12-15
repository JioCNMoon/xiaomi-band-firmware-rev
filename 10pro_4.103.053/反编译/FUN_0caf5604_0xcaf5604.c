// FUN_0caf5604 @ 0xcaf5604  (thumb)

undefined4 FUN_0caf5604(float param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (param_3 != (float *)0x0) {
    fVar3 = param_3[1];
    fVar1 = param_2 * param_3[7] + fVar3 * *param_3;
    fVar2 = param_3[2];
    fVar4 = param_3[3] + fVar3 * fVar3 * param_3[5];
    fVar3 = fVar4 * fVar2;
    fVar3 = fVar3 / (param_3[4] + fVar2 * fVar3);
    param_3[6] = fVar3;
    *param_3 = fVar1 + fVar3 * (param_1 - fVar1);
    param_3[5] = fVar4 * (-fVar2 * fVar3 + 1.0);
    return 0;
  }
  return 1;
}


