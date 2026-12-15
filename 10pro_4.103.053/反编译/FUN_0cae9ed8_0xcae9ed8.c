// FUN_0cae9ed8 @ 0xcae9ed8  (thumb)

undefined4 FUN_0cae9ed8(float param_1,float param_2,float *param_3,float *param_4,int param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  
  pfVar1 = param_3 + param_5;
  for (; param_3 != pfVar1; param_3 = param_3 + 1) {
    fVar3 = *param_4;
    fVar2 = *param_3;
    *param_3 = -(param_2 * fVar3) + fVar2 * param_1;
    *param_4 = fVar3 * param_1 + fVar2 * param_2;
    param_4 = param_4 + 1;
  }
  return 0;
}


