// FUN_0c467888 @ 0xc467888  (thumb)

void FUN_0c467888(float param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  float *pfVar9;
  float fVar10;
  float afStack_38 [9];
  
  uVar7 = (uint)*param_2;
  if (uVar7 - 1 < 6) {
    afStack_38[1] = 1.0;
    switch(uVar7) {
    case 2:
      afStack_38[3] = 1.0;
      afStack_38[2] = 1.4142;
      break;
    case 3:
      afStack_38[4] = 1.0;
      afStack_38[2] = 2.0;
      afStack_38[3] = 2.0;
      break;
    case 4:
      afStack_38[5] = 1.0;
      afStack_38[2] = 2.6132;
      afStack_38[3] = 3.4143;
      afStack_38[4] = 2.6132;
      break;
    case 5:
      afStack_38[6] = 1.0;
      afStack_38[2] = 3.236;
      afStack_38[3] = 5.2359;
      afStack_38[4] = 5.2359;
      afStack_38[5] = 3.236;
      break;
    case 6:
      afStack_38[7] = 1.0;
      afStack_38[2] = 3.8637;
      afStack_38[3] = 7.464;
      afStack_38[4] = 9.1415;
      afStack_38[5] = 7.464;
      afStack_38[6] = 3.8637;
      break;
    default:
      afStack_38[2] = 1.0;
    }
    fVar10 = 1.0;
    uVar6 = 0;
    pfVar5 = afStack_38 + 1;
    do {
      uVar6 = uVar6 + 1 & 0xff;
      *pfVar5 = *pfVar5 * fVar10;
      pfVar5 = pfVar5 + 1;
      fVar10 = fVar10 * param_1;
    } while (uVar6 <= uVar7);
    afStack_38[0] = afStack_38[uVar7 + 1];
    pfVar5 = *(float **)(param_2 + 8);
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    bVar1 = param_2[1];
    uVar6 = (uint)bVar1;
    for (bVar8 = 0; uVar2 = (uint)bVar8, uVar2 <= uVar6; bVar8 = bVar8 + 1) {
      pfVar5[uVar2] = afStack_38[uVar2];
    }
    pfVar3 = *(float **)(param_2 + 4);
    uVar2 = 0;
    pfVar4 = afStack_38 + 1;
    pfVar9 = pfVar3;
    do {
      uVar2 = uVar2 + 1 & 0xff;
      *pfVar9 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar9 = pfVar9 + 1;
    } while (uVar2 <= uVar7);
    fVar10 = *pfVar3;
    uVar2 = 0;
    pfVar4 = pfVar3;
    do {
      uVar2 = uVar2 + 1 & 0xff;
      *pfVar4 = (1.0 / fVar10) * *pfVar4;
      pfVar4 = pfVar4 + 1;
    } while (uVar2 <= uVar7);
    uVar2 = 0;
    pfVar4 = pfVar5;
    do {
      uVar2 = uVar2 + 1 & 0xff;
      *pfVar4 = (1.0 / fVar10) * *pfVar4;
      pfVar4 = pfVar4 + 1;
    } while (uVar2 <= uVar6);
    if (uVar7 == uVar6) {
      *(float *)(param_2 + 0x10) = *pfVar5;
      uVar7 = 0;
      pfVar4 = pfVar5;
      do {
        fVar10 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        uVar7 = uVar7 + 1 & 0xff;
        *pfVar4 = *pfVar4 + -*(float *)(param_2 + 0x10) * fVar10;
        pfVar4 = pfVar4 + 1;
      } while (uVar7 <= uVar6);
      pfVar4 = pfVar5 + uVar6;
      for (; pfVar4 != pfVar5; pfVar5 = pfVar5 + 1) {
        *pfVar5 = pfVar5[1];
      }
      param_2[1] = bVar1 - 1;
    }
  }
  return;
}


