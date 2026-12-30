// FUN_0c0db63c @ 0xc0db63c  (thumb)

void FUN_0c0db63c(float param_1,uint *param_2)

{
  uint uVar1;
  float *pfVar2;
  uint uVar3;
  undefined4 *puVar4;
  float fVar5;
  float afStack_28 [8];
  
  if (param_2 != (uint *)0x0) {
    uVar3 = *param_2;
    if (uVar3 - 1 < 6) {
      afStack_28[1] = 1.0;
      switch(uVar3) {
      case 2:
        afStack_28[3] = 1.0;
        afStack_28[2] = 1.4142;
        break;
      case 3:
        afStack_28[4] = 1.0;
        afStack_28[2] = 2.0;
        afStack_28[3] = 2.0;
        break;
      case 4:
        afStack_28[5] = 1.0;
        afStack_28[2] = 2.6132;
        afStack_28[3] = 3.4143;
        afStack_28[4] = 2.6132;
        break;
      case 5:
        afStack_28[6] = 1.0;
        afStack_28[2] = 3.236;
        afStack_28[3] = 5.2359;
        afStack_28[4] = 5.2359;
        afStack_28[5] = 3.236;
        break;
      case 6:
        afStack_28[7] = 1.0;
        afStack_28[2] = 3.8637;
        afStack_28[3] = 7.464;
        afStack_28[4] = 9.1415;
        afStack_28[5] = 7.464;
        afStack_28[6] = 3.8637;
        break;
      default:
        afStack_28[2] = 1.0;
      }
      fVar5 = 1.0;
      uVar1 = 0;
      pfVar2 = afStack_28 + 1;
      do {
        uVar1 = uVar1 + 1;
        *pfVar2 = *pfVar2 * fVar5;
        pfVar2 = pfVar2 + 1;
        fVar5 = fVar5 * param_1;
      } while (uVar1 <= uVar3);
      afStack_28[0] = afStack_28[uVar3 + 1];
      param_2[5] = 0;
      uVar3 = 0;
      pfVar2 = afStack_28;
      do {
        *(float *)(param_2[3] + uVar3 * 4) = *pfVar2;
        uVar3 = uVar3 + 1;
        pfVar2 = pfVar2 + 1;
      } while (uVar3 <= param_2[1]);
      uVar3 = 0;
      pfVar2 = afStack_28 + 1;
      do {
        *(float *)(param_2[2] + uVar3 * 4) = *pfVar2;
        uVar3 = uVar3 + 1;
        pfVar2 = pfVar2 + 1;
      } while (uVar3 <= *param_2);
      fVar5 = *(float *)param_2[2];
      uVar3 = 0;
      do {
        pfVar2 = (float *)(param_2[2] + uVar3 * 4);
        *pfVar2 = *pfVar2 * (1.0 / fVar5);
        uVar3 = uVar3 + 1;
      } while (uVar3 <= *param_2);
      uVar3 = 0;
      do {
        pfVar2 = (float *)(param_2[3] + uVar3 * 4);
        *pfVar2 = *pfVar2 * (1.0 / fVar5);
        uVar3 = uVar3 + 1;
      } while (uVar3 <= param_2[1]);
      if (param_2[1] == *param_2) {
        param_2[5] = *(uint *)param_2[3];
        uVar3 = 0;
        do {
          pfVar2 = (float *)(param_2[3] + uVar3 * 4);
          *pfVar2 = *pfVar2 + -(float)param_2[5] * *(float *)(param_2[2] + uVar3 * 4);
          uVar3 = uVar3 + 1;
        } while (uVar3 <= param_2[1]);
        uVar3 = 0;
        while (uVar3 < param_2[1]) {
          uVar3 = uVar3 + 1;
          puVar4 = (undefined4 *)(param_2[3] + uVar3 * 4);
          puVar4[-1] = *puVar4;
        }
        param_2[1] = param_2[1] - 1;
      }
    }
    return;
  }
  afStack_28[6] = -NAN;
  afStack_28[7] = 2.14399e-43;
  FUN_0c36f218(2,0x2ccd366e,0x2ccd3799,1);
  return;
}


