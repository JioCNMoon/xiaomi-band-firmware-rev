// FUN_0c56158c @ 0xc56158c  (thumb)

float FUN_0c56158c(float param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if ((uint)ABS(param_1) < 0x3f490fd9) {
    fVar2 = ABS(param_1);
    if ((uint)fVar2 < 0x32000000) {
      if ((int)param_1 == 0) {
        return 1.0;
      }
      fVar4 = param_1 * param_1;
      fVar4 = fVar4 * (fVar4 * (fVar4 * (fVar4 * (fVar4 * (fVar4 * -1.1359648e-11 + 2.0875723e-09) +
                                                 -2.7557314e-07) + 2.4801588e-05) + -0.0013888889) +
                      0.041666668);
    }
    else {
      fVar5 = param_1 * param_1;
      fVar4 = (((((fVar5 * -1.1359648e-11 + 2.0875723e-09) * fVar5 + -2.7557314e-07) * fVar5 +
                2.4801588e-05) * fVar5 + -0.0013888889) * fVar5 + 0.041666668) * fVar5;
      if (0x3e999999 < (uint)fVar2) {
        if ((uint)fVar2 < 0x3f480001) {
          fVar2 = (float)((int)fVar2 - 0x1000000);
          fVar3 = 1.0 - fVar2;
        }
        else {
          fVar3 = 0.71875;
          fVar2 = 0.28125;
        }
        return fVar3 - ((-fVar2 + fVar5 * 0.5) - (-(param_1 * 0.0) + fVar5 * fVar4));
      }
    }
    return 1.0 - (-(-(param_1 * 0.0) + param_1 * param_1 * fVar4) + param_1 * param_1 * 0.5);
  }
  if (0x7f7fffff < (uint)ABS(param_1)) {
    return param_1 - param_1;
  }
  uVar1 = FUN_0caa3538(&uStack_10);
  uVar1 = uVar1 & 3;
  if (uVar1 == 1) {
    fVar2 = (float)FUN_0caa1b3c(uStack_10,uStack_c);
    fVar2 = -fVar2;
  }
  else if (uVar1 == 2) {
    fVar2 = (float)FUN_0caa17c8(uStack_10,uStack_c);
    fVar2 = -fVar2;
  }
  else if (uVar1 == 0) {
    fVar2 = (float)FUN_0caa17c8(uStack_10,uStack_c);
  }
  else {
    fVar2 = (float)FUN_0caa1b3c(uStack_10,uStack_c,1);
  }
  return fVar2;
}


