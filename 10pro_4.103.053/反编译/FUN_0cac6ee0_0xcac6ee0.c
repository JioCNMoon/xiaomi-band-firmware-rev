// FUN_0cac6ee0 @ 0xcac6ee0  (thumb)

void FUN_0cac6ee0(float *param_1,int param_2,int param_3,float *param_4,undefined4 *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  
  *param_5 = 0x3f800000;
  if (param_3 == 1) {
    *param_5 = uRam2ce47910;
    pfVar1 = (float *)0x2ce47914;
    for (; param_2 != 0; param_2 = param_2 + -1) {
      fVar3 = *param_1;
      param_1 = param_1 + 1;
      fVar2 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      *param_4 = fVar3 * fVar2;
      param_4 = param_4 + 1;
    }
    return;
  }
  (*(code *)0x2766a1)(param_4,param_1,param_2 << 2);
  return;
}


