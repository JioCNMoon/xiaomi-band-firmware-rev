// FUN_0c43f290 @ 0xc43f290  (thumb)

void FUN_0c43f290(float *param_1)

{
  float *pfVar1;
  float fVar2;
  
  pfVar1 = param_1 + 0x24;
  do {
    fVar2 = (float)FUN_0c48c028(-*param_1);
    *param_1 = 1.0 / (fVar2 + 1.0);
    param_1 = param_1 + 1;
  } while (param_1 != pfVar1);
  return;
}


