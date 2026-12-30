// FUN_0c67fd30 @ 0xc67fd30  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c682678) */

float FUN_0c67fd30(float param_1)

{
  uint uVar1;
  float fVar2;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (0x3f490fd8 < (uint)ABS(param_1)) {
    if ((uint)ABS(param_1) < 0x7f800000) {
      uVar1 = FUN_0c684020(&uStack_10);
      uVar1 = uVar1 & 3;
      if (uVar1 == 1) {
        fVar2 = (float)FUN_0c6822b0(uStack_10,uStack_c);
      }
      else if (uVar1 == 2) {
        fVar2 = (float)FUN_0c682624(uStack_10,uStack_c,1);
        fVar2 = -fVar2;
      }
      else if (uVar1 == 0) {
        fVar2 = (float)FUN_0c682624(uStack_10,uStack_c,1);
      }
      else {
        fVar2 = (float)FUN_0c6822b0(uStack_10,uStack_c);
        fVar2 = -fVar2;
      }
      return fVar2;
    }
    return param_1 - param_1;
  }
  if (((uint)ABS(param_1) < 0x32000000) && ((int)param_1 == 0)) {
    return param_1;
  }
  fVar2 = param_1 * param_1;
  return param_1 + (fVar2 * ((((fVar2 * 1.589691e-10 + -2.505076e-08) * fVar2 + 2.7557314e-06) *
                              fVar2 + -0.0001984127) * fVar2 + 0.008333334) + -0.16666667) *
                   param_1 * fVar2;
}


