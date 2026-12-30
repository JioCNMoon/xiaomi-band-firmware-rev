// FUN_0c6df188 @ 0xc6df188  (thumb)

float FUN_0c6df188(float *param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  
  if (param_4 == 0) {
    fVar3 = 0.0;
  }
  else {
    fVar3 = 0.0;
    param_4 = param_4 + -1;
    pfVar1 = param_1 + param_2;
    for (; param_1 != pfVar1; param_1 = param_1 + 1) {
      if (param_4 < 1) {
        iVar2 = 0;
      }
      else {
        iVar2 = param_4 << 2;
      }
      param_4 = param_4 + -1;
      fVar3 = fVar3 + *param_1 * *(float *)(iVar2 + param_3);
    }
  }
  return fVar3;
}


