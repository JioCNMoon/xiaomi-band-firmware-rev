// FUN_0cb026b4 @ 0xcb026b4  (thumb)

float FUN_0cb026b4(float *param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  
  if ((param_1 != (float *)0x0) && (param_2 != (float *)0x0)) {
    fVar2 = 0.0;
    pfVar1 = param_1 + param_3;
    for (; param_1 != pfVar1; param_1 = param_1 + 1) {
      fVar3 = *param_2;
      param_2 = param_2 + 1;
      fVar2 = fVar2 + *param_1 * fVar3;
    }
    return fVar2;
  }
  return 0.0;
}


