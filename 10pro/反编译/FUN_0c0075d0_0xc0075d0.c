// FUN_0c0075d0 @ 0xc0075d0  (thumb)

float FUN_0c0075d0(float param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  
  pfVar2 = param_2 + 7;
  pfVar1 = (float *)0x200a2c7c;
  pfVar4 = pfVar2;
  do {
    pfVar3 = pfVar4;
    pfVar4 = pfVar3 + -1;
    fVar5 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    param_1 = param_1 + -fVar5 * *pfVar4;
  } while (pfVar4 != param_2);
  pfVar3[6] = param_1;
  fVar5 = *pfVar4 * -0.0067882;
  pfVar4 = (float *)0x200a2cb4;
  do {
    pfVar1 = param_2 + 1;
    pfVar4 = pfVar4 + -1;
    fVar6 = *pfVar4;
    *param_2 = *pfVar1;
    param_2 = param_2 + 1;
    fVar5 = fVar5 + fVar6 * *pfVar1;
  } while (pfVar2 != param_2);
  return fVar5;
}


