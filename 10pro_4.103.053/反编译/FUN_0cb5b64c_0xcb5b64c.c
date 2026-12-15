// FUN_0cb5b64c @ 0xcb5b64c  (thumb)

void FUN_0cb5b64c(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  
  *param_4 = *param_3;
  pfVar1 = param_1 + 0x10;
  do {
    fVar2 = *param_1;
    param_1 = param_1 + 1;
    fVar3 = *param_2;
    param_2 = param_2 + 1;
    *param_4 = *param_4 + fVar2 * fVar3;
  } while (param_1 != pfVar1);
  return;
}


