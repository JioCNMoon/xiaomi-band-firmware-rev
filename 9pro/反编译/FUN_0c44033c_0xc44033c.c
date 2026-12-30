// FUN_0c44033c @ 0xc44033c  (thumb)

void FUN_0c44033c(float *param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  float *pfVar4;
  uint uVar5;
  float in_s12;
  float fVar6;
  
  uVar5 = (uint)(param_3 << 0xe) >> 0x10;
  pfVar4 = param_2 + 0x20;
  uVar3 = uVar5;
  fVar6 = in_s12;
  pfVar2 = param_1;
  do {
    while (fVar6 = fVar6 + *param_1 + param_1[0x20] + param_1[0x40], uVar3 != 0) {
      pfVar1 = param_1 + 0x60;
      param_1 = param_1 + 0x80;
      fVar6 = fVar6 + *pfVar1;
      uVar3 = 0;
    }
    *param_2 = fVar6 / (float)(longlong)param_3;
    param_2 = param_2 + 1;
    param_1 = pfVar2 + 1;
    uVar3 = uVar5;
    fVar6 = in_s12;
    pfVar2 = param_1;
  } while (param_2 != pfVar4);
  return;
}


