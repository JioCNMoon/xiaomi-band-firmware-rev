// FUN_0c6bcd8c @ 0xc6bcd8c  (thumb)

float FUN_0c6bcd8c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  char in_CY;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  uVar2 = param_1;
  if (in_CY != '\0') {
    uVar2 = 100;
  }
  param_4 = param_4 / param_3;
  param_2 = param_2 / param_3;
  uVar1 = param_4 * 5;
  fVar5 = (float)(longlong)(int)uVar2;
  if (param_2 <= uVar1) {
    fVar4 = (float)(longlong)(int)uVar1;
    fVar3 = 1.01;
    if (param_1 < 0x1f) {
      fVar5 = fVar5 * -4.8165243e-06 * fVar5 * fVar5 + fVar5 * 6.1890444e-07 * fVar5 * fVar5 * fVar5
              + fVar5 * 0.00010962471 * fVar5 + fVar5 * 0.076393165;
      fVar6 = 1.2482222;
    }
    else {
      fVar5 = fVar5 * -0.01592 * fVar5 + fVar5 * 0.0001616 * fVar5 * fVar5 + fVar5 * 0.7264;
      fVar6 = 10.52;
    }
LAB_0c6bcdf8:
    return ((fVar5 - fVar6) * fVar3) / fVar4;
  }
  if (param_2 <= param_4 * 10) {
    fVar4 = (float)(longlong)(int)uVar1;
    fVar3 = 0.965;
    if (param_1 < 0x1f) {
      fVar5 = fVar5 * 0.00033026293 * fVar5 * fVar5 + fVar5 * -5.89697e-07 * fVar5 * fVar5 * fVar5 +
              fVar5 * -0.02947315 * fVar5 + fVar5 * 1.0059315;
      fVar6 = 9.764222;
    }
    else {
      fVar5 = fVar5 * -0.0142 * fVar5 + fVar5 * 0.0001717 * fVar5 * fVar5 + fVar5 * 0.3866;
      fVar6 = 0.93;
    }
    goto LAB_0c6bcdf8;
  }
  if (param_4 * 0x1e < param_2) {
    fVar3 = (float)(longlong)(int)(param_4 * 0x1e);
    if (param_4 * 0x2d < param_2) {
      fVar4 = 1.4;
    }
    else {
      fVar4 = 1.3;
    }
    if (param_1 < 0x1f) {
      fVar5 = fVar5 * -0.0032361252 * fVar5 * fVar5 + fVar5 * 2.4943029e-05 * fVar5 * fVar5 * fVar5
              + fVar5 * 0.15437236 * fVar5 + fVar5 * -3.091642 + 22.010477;
      goto LAB_0c6bcf90;
    }
    fVar5 = fVar5 * -0.22353 * fVar5 + fVar5 * 0.0018476 * fVar5 * fVar5 + fVar5 * 9.011;
    fVar6 = 118.38;
  }
  else {
    fVar3 = (float)(longlong)(int)(param_4 * 0x14);
    fVar4 = 1.01;
    if (param_1 < 0x1f) {
      fVar5 = fVar5 * 0.0008392344 * fVar5 * fVar5 + fVar5 * -9.2223775e-07 * fVar5 * fVar5 * fVar5
              + fVar5 * -0.066863835 * fVar5 + fVar5 * 1.8924474;
      fVar6 = 17.34089;
    }
    else {
      fVar5 = fVar5 * -0.04655 * fVar5 + fVar5 * 0.0006111 * fVar5 * fVar5 + fVar5 * 1.126;
      fVar6 = 7.07;
    }
  }
  fVar5 = fVar5 - fVar6;
LAB_0c6bcf90:
  return (fVar5 * fVar4) / fVar3;
}


