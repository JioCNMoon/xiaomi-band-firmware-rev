/* Ai @ 0xc04c0fa */

void Ai(undefined4 param_1,int param_2,float *param_3,int param_4,int param_5,undefined4 param_6,
       undefined4 param_7,undefined4 param_8)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  
  pfVar2 = (float *)(param_4 + 0x28);
  *(char *)(param_5 + param_2) = (char)param_6;
  pfVar1 = (float *)0xfb;
  *(int *)param_5 = param_5;
  *(float **)(param_5 + 4) = pfVar2;
  *(undefined4 *)(param_5 + 8) = param_6;
  if ((param_3 != (float *)0x0) && (pfVar2 != (float *)0x0)) {
    if (param_5 == 0) {
      return;
    }
    do {
      fVar4 = *param_3;
      param_3 = param_3 + 1;
      fVar3 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      *pfVar2 = fVar4 * fVar4 + fVar3 * fVar3;
      pfVar2 = pfVar2 + 1;
    } while (pfVar1 != (float *)(param_5 * 4 + 0xfb));
    return;
  }
  param_7 = param_8;
  func_0x0c04cd38(3,uRam0c04c148);
  return;
}

