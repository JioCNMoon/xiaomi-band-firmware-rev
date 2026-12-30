// FUN_0c48da48 @ 0xc48da48  (thumb)

float FUN_0c48da48(float param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  
  fVar1 = ABS(param_1);
  if (fVar1 == 0.0) {
    return param_1;
  }
  if (0x7f7fffff < (uint)fVar1) {
    return param_1 + param_1;
  }
  if (((uint)param_1 & 0x7f800000) == 0) {
    param_1 = param_1 * 33554432.0;
    if (param_2 < -50000) {
      return param_1 * 1e-30;
    }
    uVar2 = ((uint)((int)param_1 << 1) >> 0x18) - 0x19;
  }
  else {
    uVar2 = (uint)fVar1 >> 0x17;
  }
  if ((param_2 < 0xc351) && (param_2 = uVar2 + param_2, param_2 < 0xff)) {
    if (0 < param_2) {
      return (float)((uint)param_1 & 0x807fffff | param_2 * 0x800000);
    }
    if (param_2 + 0x16 < 0 != SCARRY4(param_2,0x16)) {
      return (float)((uint)(-1 < (int)param_1) * 0xda24260 +
                    (uint)(-1 >= (int)param_1) * -0x725dbda0) * 1e-30;
    }
    return (float)((uint)param_1 & 0x807fffff | (param_2 + 0x19) * 0x800000) * 2.9802322e-08;
  }
  return (float)((uint)(-1 < (int)param_1) * 0x7149f2ca + (uint)(-1 >= (int)param_1) * -0xeb60d36) *
         1e+30;
}


