// FUN_0c041430 @ 0xc041430  (FUN_0c3a2658)

float FUN_0c041430(float param_1,float param_2,float param_3)

{
  char in_NG;
  bool in_ZR;
  char in_OV;
  float fVar1;
  undefined8 uVar2;
  float in_s11;
  float extraout_s11;
  float extraout_s11_00;
  float extraout_s12;
  float in_s15;
  
  if (in_ZR || in_NG != in_OV) {
    fVar1 = 1.5707964;
    if ((in_s15 != 0.0 && in_s15 < 0.0 == NAN(in_s15)) &&
       ((int)((uint)(param_1 < param_3) << 0x1f) < 0)) {
      uVar2 = func_0x0c041328(in_s15 / param_3);
      param_2 = (float)((ulonglong)uVar2 >> 0x20);
      fVar1 = extraout_s12 - (float)uVar2;
      in_s11 = extraout_s11_00;
    }
  }
  else if ((param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) ||
          (-1 < (int)((uint)(in_s15 < param_3) << 0x1f))) {
    fVar1 = 0.0;
  }
  else {
    uVar2 = func_0x0c041328(param_1 / param_3);
    param_2 = (float)((ulonglong)uVar2 >> 0x20);
    fVar1 = (float)uVar2;
    in_s11 = extraout_s11;
  }
  if ((int)((uint)(in_s11 < 0.0) << 0x1f) < 0) {
    fVar1 = 3.1415927 - fVar1;
  }
  if ((int)((uint)(param_2 < 0.0) << 0x1f) < 0) {
    fVar1 = -fVar1;
  }
  return fVar1;
}


