// FUN_0cb5446c @ 0xcb5446c  (thumb)

undefined8 FUN_0cb5446c(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fStack_40;
  float fStack_3c;
  
  if (0.0 < param_1) {
    if (param_1 < 1.0 == NAN(param_1)) {
      fStack_40 = *param_3;
      fStack_3c = param_3[1];
    }
    else {
      fVar3 = param_3[1];
      fVar4 = *param_3;
      fVar2 = param_3[2] * param_2[2] + param_2[1] * fVar3 + param_2[3] * param_3[3] +
              *param_2 * fVar4;
      if ((int)((uint)(fVar2 < 0.0) << 0x1f) < 0) {
        fVar3 = -fVar3;
        fVar4 = -fVar4;
        fVar2 = -fVar2;
      }
      fVar5 = 1.0 - param_1;
      if ((fVar2 * fVar2 <= 0.9999999) &&
         (fVar1 = (float)FUN_0ca9f204(1.0 - fVar2 * fVar2), fVar1 < 1.1920929e-07 == NAN(fVar1))) {
        fVar2 = (float)FUN_0caa3a44(fVar1,fVar2);
        fVar5 = (float)FUN_0ca9f248(fVar2 * fVar5);
        fVar5 = fVar5 * (1.0 / fVar1);
        param_1 = (float)FUN_0ca9f248(param_1 * fVar2);
        param_1 = param_1 * (1.0 / fVar1);
      }
      fStack_3c = fVar3 * param_1 + param_2[1] * fVar5;
      fStack_40 = fVar4 * param_1 + *param_2 * fVar5;
    }
  }
  else {
    fStack_40 = *param_2;
    fStack_3c = param_2[1];
  }
  return CONCAT44(fStack_3c,fStack_40);
}


