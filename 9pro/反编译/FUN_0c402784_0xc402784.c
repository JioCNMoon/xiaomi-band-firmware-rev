// FUN_0c402784 @ 0xc402784  (thumb)

float FUN_0c402784(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  uVar3 = 0x3c / param_3;
  param_2 = param_2 / param_3;
  uVar2 = param_1;
  if (99 < param_1) {
    uVar2 = 100;
  }
  uVar1 = uVar3 * 5;
  fVar5 = (float)(longlong)(int)uVar2;
  if (uVar1 < param_2) {
    if (uVar3 * 10 < param_2) {
      if (uVar3 * 0x1e < param_2) {
        fVar4 = (float)(longlong)(int)(uVar3 * 0x1e);
        if (param_1 < 0x1f) {
          fVar5 = fVar5 * -0.0032361252 * fVar5 * fVar5 +
                  fVar5 * 2.4943029e-05 * fVar5 * fVar5 * fVar5 + fVar5 * 0.15437236 * fVar5 +
                  fVar5 * -3.091642 + 22.010477;
          goto LAB_0c402968;
        }
        fVar5 = fVar5 * -0.22353 * fVar5 + fVar5 * 0.0018476 * fVar5 * fVar5 + fVar5 * 9.011;
        fVar6 = 118.38;
      }
      else {
        fVar4 = (float)(longlong)(int)(uVar3 * 0x14);
        if (param_1 < 0x1f) {
          fVar5 = fVar5 * 0.0008392344 * fVar5 * fVar5 +
                  fVar5 * -9.2223775e-07 * fVar5 * fVar5 * fVar5 + fVar5 * -0.066863835 * fVar5 +
                  fVar5 * 1.8924474;
          fVar6 = 17.34089;
        }
        else {
          fVar5 = fVar5 * -0.04655 * fVar5 + fVar5 * 0.0006111 * fVar5 * fVar5 + fVar5 * 1.126;
          fVar6 = 7.07;
        }
      }
    }
    else {
      fVar4 = (float)(longlong)(int)uVar1;
      if (param_1 < 0x1f) {
        fVar5 = fVar5 * 0.00033026293 * fVar5 * fVar5 + fVar5 * -5.89697e-07 * fVar5 * fVar5 * fVar5
                + fVar5 * -0.02947315 * fVar5 + fVar5 * 1.0059315;
        fVar6 = 9.764222;
      }
      else {
        fVar5 = fVar5 * -0.0142 * fVar5 + fVar5 * 0.0001717 * fVar5 * fVar5 + fVar5 * 0.3866;
        fVar6 = 0.93;
      }
    }
  }
  else {
    fVar4 = (float)(longlong)(int)uVar1;
    if (param_1 < 0x1f) {
      fVar5 = fVar5 * -4.8165243e-06 * fVar5 * fVar5 + fVar5 * 6.1890444e-07 * fVar5 * fVar5 * fVar5
              + fVar5 * 0.00010962471 * fVar5 + fVar5 * 0.076393165;
      fVar6 = 1.2482222;
    }
    else {
      fVar5 = fVar5 * -0.01592 * fVar5 + fVar5 * 0.0001616 * fVar5 * fVar5 + fVar5 * 0.7264;
      fVar6 = 10.52;
    }
  }
  fVar5 = fVar5 - fVar6;
LAB_0c402968:
  return fVar5 / fVar4;
}


