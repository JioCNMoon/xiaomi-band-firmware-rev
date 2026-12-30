// FUN_0c402d90 @ 0xc402d90  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_0c402d90(float param_1,float *param_2,undefined4 param_3,undefined4 param_4,float *param_5
                  )

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  
  pfVar1 = _FUN_0c402dcc;
  pfVar3 = param_5;
  do {
    pfVar2 = pfVar3;
    pfVar3 = pfVar2 + -1;
    fVar4 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    param_1 = param_1 + -fVar4 * *pfVar3;
  } while (pfVar3 != param_2);
  pfVar2[6] = param_1;
  fVar4 = *pfVar3 * -0.0067882;
  pfVar3 = (float *)0x2c75edfc;
  do {
    pfVar1 = param_2 + 1;
    pfVar3 = pfVar3 + -1;
    fVar5 = *pfVar3;
    *param_2 = *pfVar1;
    param_2 = param_2 + 1;
    fVar4 = fVar4 + fVar5 * *pfVar1;
  } while (param_5 != param_2);
  return fVar4;
}


