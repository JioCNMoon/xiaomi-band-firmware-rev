// FUN_0cb54470 @ 0xcb54470  (thumb)

undefined8 FUN_0cb54470(float param_1,float *param_2,float *param_3)

{
  byte bVar1;
  undefined4 in_fpscr;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fStack_40;
  float fStack_3c;
  
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  if ((bool)(bVar1 >> 5 & 1) && !(bool)(bVar1 >> 6 & 1)) {
    if (param_1 < 1.0 == NAN(param_1)) {
      fStack_40 = *param_3;
      fStack_3c = param_3[1];
    }
    else {
      fVar4 = param_3[1];
      fVar5 = *param_3;
      fVar3 = param_3[2] * param_2[2] + param_2[1] * fVar4 + param_2[3] * param_3[3] +
              *param_2 * fVar5;
      if ((int)((uint)(fVar3 < 0.0) << 0x1f) < 0) {
        fVar4 = -fVar4;
        fVar5 = -fVar5;
        fVar3 = -fVar3;
      }
      fVar6 = 1.0 - param_1;
      if ((fVar3 * fVar3 <= 0.9999999) &&
         (fVar2 = (float)FUN_0ca9f204(1.0 - fVar3 * fVar3), fVar2 < 1.1920929e-07 == NAN(fVar2))) {
        fVar3 = (float)FUN_0caa3a44(fVar2,fVar3);
        fVar6 = (float)FUN_0ca9f248(fVar3 * fVar6);
        fVar6 = fVar6 * (1.0 / fVar2);
        param_1 = (float)FUN_0ca9f248(param_1 * fVar3);
        param_1 = param_1 * (1.0 / fVar2);
      }
      fStack_3c = fVar4 * param_1 + param_2[1] * fVar6;
      fStack_40 = fVar5 * param_1 + *param_2 * fVar6;
    }
  }
  else {
    fStack_40 = *param_2;
    fStack_3c = param_2[1];
  }
  return CONCAT44(fStack_3c,fStack_40);
}


