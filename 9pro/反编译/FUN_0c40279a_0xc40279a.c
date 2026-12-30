// FUN_0c40279a @ 0xc40279a  (thumb)

float FUN_0c40279a(uint param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  float fVar2;
  int in_s15;
  float fVar3;
  float fVar4;
  
  uVar1 = param_4 * 5;
  fVar3 = (float)(longlong)in_s15;
  if (uVar1 < param_3) {
    if ((uint)(param_4 * 10) < param_3) {
      if ((uint)(param_4 * 0x1e) < param_3) {
        fVar2 = (float)(longlong)(param_4 * 0x1e);
        if (param_1 < 0x1f) {
          fVar3 = fVar3 * -0.0032361252 * fVar3 * fVar3 +
                  fVar3 * 2.4943029e-05 * fVar3 * fVar3 * fVar3 + fVar3 * 0.15437236 * fVar3 +
                  fVar3 * -3.091642 + 22.010477;
          goto LAB_0c402968;
        }
        fVar3 = fVar3 * -0.22353 * fVar3 + fVar3 * 0.0018476 * fVar3 * fVar3 + fVar3 * 9.011;
        fVar4 = 118.38;
      }
      else {
        fVar2 = (float)(longlong)(param_4 * 0x14);
        if (param_1 < 0x1f) {
          fVar3 = fVar3 * 0.0008392344 * fVar3 * fVar3 +
                  fVar3 * -9.2223775e-07 * fVar3 * fVar3 * fVar3 + fVar3 * -0.066863835 * fVar3 +
                  fVar3 * 1.8924474;
          fVar4 = 17.34089;
        }
        else {
          fVar3 = fVar3 * -0.04655 * fVar3 + fVar3 * 0.0006111 * fVar3 * fVar3 + fVar3 * 1.126;
          fVar4 = 7.07;
        }
      }
    }
    else {
      fVar2 = (float)(longlong)(int)uVar1;
      if (param_1 < 0x1f) {
        fVar3 = fVar3 * 0.00033026293 * fVar3 * fVar3 + fVar3 * -5.89697e-07 * fVar3 * fVar3 * fVar3
                + fVar3 * -0.02947315 * fVar3 + fVar3 * 1.0059315;
        fVar4 = 9.764222;
      }
      else {
        fVar3 = fVar3 * -0.0142 * fVar3 + fVar3 * 0.0001717 * fVar3 * fVar3 + fVar3 * 0.3866;
        fVar4 = 0.93;
      }
    }
  }
  else {
    fVar2 = (float)(longlong)(int)uVar1;
    if (param_1 < 0x1f) {
      fVar3 = fVar3 * -4.8165243e-06 * fVar3 * fVar3 + fVar3 * 6.1890444e-07 * fVar3 * fVar3 * fVar3
              + fVar3 * 0.00010962471 * fVar3 + fVar3 * 0.076393165;
      fVar4 = 1.2482222;
    }
    else {
      fVar3 = fVar3 * -0.01592 * fVar3 + fVar3 * 0.0001616 * fVar3 * fVar3 + fVar3 * 0.7264;
      fVar4 = 10.52;
    }
  }
  fVar3 = fVar3 - fVar4;
LAB_0c402968:
  return fVar3 / fVar2;
}


