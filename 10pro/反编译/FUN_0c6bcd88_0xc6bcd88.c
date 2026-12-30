// FUN_0c6bcd88 @ 0xc6bcd88  (thumb)

float FUN_0c6bcd88(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  uVar3 = param_1;
  if (99 < param_1) {
    uVar3 = 100;
  }
  uVar2 = 0x3c / param_3;
  param_2 = param_2 / param_3;
  uVar1 = uVar2 * 5;
  fVar6 = (float)(longlong)(int)uVar3;
  if (param_2 <= uVar1) {
    fVar5 = (float)(longlong)(int)uVar1;
    fVar4 = 1.01;
    if (param_1 < 0x1f) {
      fVar6 = fVar6 * -4.8165243e-06 * fVar6 * fVar6 + fVar6 * 6.1890444e-07 * fVar6 * fVar6 * fVar6
              + fVar6 * 0.00010962471 * fVar6 + fVar6 * 0.076393165;
      fVar7 = 1.2482222;
    }
    else {
      fVar6 = fVar6 * -0.01592 * fVar6 + fVar6 * 0.0001616 * fVar6 * fVar6 + fVar6 * 0.7264;
      fVar7 = 10.52;
    }
LAB_0c6bcdf8:
    return ((fVar6 - fVar7) * fVar4) / fVar5;
  }
  if (param_2 <= uVar2 * 10) {
    fVar5 = (float)(longlong)(int)uVar1;
    fVar4 = 0.965;
    if (param_1 < 0x1f) {
      fVar6 = fVar6 * 0.00033026293 * fVar6 * fVar6 + fVar6 * -5.89697e-07 * fVar6 * fVar6 * fVar6 +
              fVar6 * -0.02947315 * fVar6 + fVar6 * 1.0059315;
      fVar7 = 9.764222;
    }
    else {
      fVar6 = fVar6 * -0.0142 * fVar6 + fVar6 * 0.0001717 * fVar6 * fVar6 + fVar6 * 0.3866;
      fVar7 = 0.93;
    }
    goto LAB_0c6bcdf8;
  }
  if (uVar2 * 0x1e < param_2) {
    fVar4 = (float)(longlong)(int)(uVar2 * 0x1e);
    if (uVar2 * 0x2d < param_2) {
      fVar5 = 1.4;
    }
    else {
      fVar5 = 1.3;
    }
    if (param_1 < 0x1f) {
      fVar6 = fVar6 * -0.0032361252 * fVar6 * fVar6 + fVar6 * 2.4943029e-05 * fVar6 * fVar6 * fVar6
              + fVar6 * 0.15437236 * fVar6 + fVar6 * -3.091642 + 22.010477;
      goto LAB_0c6bcf90;
    }
    fVar6 = fVar6 * -0.22353 * fVar6 + fVar6 * 0.0018476 * fVar6 * fVar6 + fVar6 * 9.011;
    fVar7 = 118.38;
  }
  else {
    fVar4 = (float)(longlong)(int)(uVar2 * 0x14);
    fVar5 = 1.01;
    if (param_1 < 0x1f) {
      fVar6 = fVar6 * 0.0008392344 * fVar6 * fVar6 + fVar6 * -9.2223775e-07 * fVar6 * fVar6 * fVar6
              + fVar6 * -0.066863835 * fVar6 + fVar6 * 1.8924474;
      fVar7 = 17.34089;
    }
    else {
      fVar6 = fVar6 * -0.04655 * fVar6 + fVar6 * 0.0006111 * fVar6 * fVar6 + fVar6 * 1.126;
      fVar7 = 7.07;
    }
  }
  fVar6 = fVar6 - fVar7;
LAB_0c6bcf90:
  return (fVar6 * fVar5) / fVar4;
}


