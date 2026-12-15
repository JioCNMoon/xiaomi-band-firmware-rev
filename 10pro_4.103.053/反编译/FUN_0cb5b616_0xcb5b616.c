// FUN_0cb5b616 @ 0xcb5b616  (thumb)

void FUN_0cb5b616(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  
  pfVar3 = param_2 + 0x100;
  do {
    *param_4 = *param_3;
    pfVar1 = param_1;
    pfVar2 = param_2;
    do {
      fVar4 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      fVar5 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      *param_4 = *param_4 + fVar4 * fVar5;
    } while (pfVar1 != param_1 + 0x10);
    param_2 = param_2 + 0x10;
    param_3 = param_3 + 1;
    param_4 = param_4 + 1;
  } while (param_2 != pfVar3);
  return;
}


