// FUN_0cb5859c @ 0xcb5859c  (thumb)

void FUN_0cb5859c(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uStack_1c;
  
  fVar3 = -1.0;
  fVar1 = *param_1 + param_1[4] + param_1[8];
  if (fVar1 < -1.0 == NAN(fVar1)) {
    fVar3 = (float)FPMinNum((fVar1 - 1.0) * 0.5,0x3f800000);
  }
  fVar1 = (fVar1 - 3.0) * -0.5;
  uVar2 = FPMinNum(fVar1 + fVar3 * fVar1,0x3f800000);
  uStack_1c = FPMaxNum(uVar2,0);
  uVar2 = FUN_0ca9f204();
  *param_2 = param_1[5] - param_1[7];
  param_2[1] = param_1[6] - param_1[2];
  param_2[2] = param_1[1] - param_1[3];
  FUN_0cb56934(param_2,&uStack_1c);
  fVar1 = (float)FUN_0caa3a44(uVar2,fVar3);
  *param_3 = fVar1 * 57.295776;
  return;
}


