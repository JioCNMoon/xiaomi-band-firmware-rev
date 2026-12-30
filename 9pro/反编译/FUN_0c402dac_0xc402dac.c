// FUN_0c402dac @ 0xc402dac  (thumb)

float FUN_0c402dac(undefined4 param_1,undefined4 param_2,undefined4 param_3,float *param_4,
                  int param_5)

{
  float *pfVar1;
  float *pfVar2;
  float *unaff_r4;
  float fVar3;
  float in_s14;
  float fVar4;
  float in_s15;
  
  *(undefined4 *)(param_5 + 0x1c) = param_1;
  fVar3 = in_s15 * in_s14;
  pfVar2 = (float *)0x2c75edfc;
  do {
    pfVar1 = param_4 + 1;
    pfVar2 = pfVar2 + -1;
    fVar4 = *pfVar2;
    *param_4 = *pfVar1;
    param_4 = param_4 + 1;
    fVar3 = fVar3 + fVar4 * *pfVar1;
  } while (unaff_r4 != param_4);
  return fVar3;
}


