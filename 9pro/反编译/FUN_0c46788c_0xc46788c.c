// FUN_0c46788c @ 0xc46788c  (thumb)

void FUN_0c46788c(float param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  uint unaff_r4;
  byte bVar7;
  float *pfVar8;
  float fVar9;
  float afStack_24 [9];
  
  if (unaff_r4 - 1 < 6) {
    afStack_24[1] = 1.0;
    switch(unaff_r4) {
    case 2:
      afStack_24[3] = 1.0;
      afStack_24[2] = 1.4142;
      break;
    case 3:
      afStack_24[4] = 1.0;
      afStack_24[2] = 2.0;
      afStack_24[3] = 2.0;
      break;
    case 4:
      afStack_24[5] = 1.0;
      afStack_24[2] = 2.6132;
      afStack_24[3] = 3.4143;
      afStack_24[4] = 2.6132;
      break;
    case 5:
      afStack_24[6] = 1.0;
      afStack_24[2] = 3.236;
      afStack_24[3] = 5.2359;
      afStack_24[4] = 5.2359;
      afStack_24[5] = 3.236;
      break;
    case 6:
      afStack_24[7] = 1.0;
      afStack_24[2] = 3.8637;
      afStack_24[3] = 7.464;
      afStack_24[4] = 9.1415;
      afStack_24[5] = 7.464;
      afStack_24[6] = 3.8637;
      break;
    default:
      afStack_24[2] = 1.0;
    }
    fVar9 = 1.0;
    uVar6 = 0;
    pfVar5 = afStack_24 + 1;
    do {
      uVar6 = uVar6 + 1 & 0xff;
      *pfVar5 = *pfVar5 * fVar9;
      pfVar5 = pfVar5 + 1;
      fVar9 = fVar9 * param_1;
    } while (uVar6 <= unaff_r4);
    afStack_24[0] = afStack_24[unaff_r4 + 1];
    pfVar5 = *(float **)(param_2 + 8);
    *(undefined4 *)(param_2 + 0x10) = 0;
    bVar1 = *(byte *)(param_2 + 1);
    uVar6 = (uint)bVar1;
    for (bVar7 = 0; uVar2 = (uint)bVar7, uVar2 <= uVar6; bVar7 = bVar7 + 1) {
      pfVar5[uVar2] = afStack_24[uVar2];
    }
    pfVar3 = *(float **)(param_2 + 4);
    uVar2 = 0;
    pfVar4 = afStack_24 + 1;
    pfVar8 = pfVar3;
    do {
      uVar2 = uVar2 + 1 & 0xff;
      *pfVar8 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar8 = pfVar8 + 1;
    } while (uVar2 <= unaff_r4);
    fVar9 = *pfVar3;
    uVar2 = 0;
    pfVar4 = pfVar3;
    do {
      uVar2 = uVar2 + 1 & 0xff;
      *pfVar4 = (1.0 / fVar9) * *pfVar4;
      pfVar4 = pfVar4 + 1;
    } while (uVar2 <= unaff_r4);
    uVar2 = 0;
    pfVar4 = pfVar5;
    do {
      uVar2 = uVar2 + 1 & 0xff;
      *pfVar4 = (1.0 / fVar9) * *pfVar4;
      pfVar4 = pfVar4 + 1;
    } while (uVar2 <= uVar6);
    if (unaff_r4 == uVar6) {
      *(float *)(param_2 + 0x10) = *pfVar5;
      uVar2 = 0;
      pfVar4 = pfVar5;
      do {
        fVar9 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        uVar2 = uVar2 + 1 & 0xff;
        *pfVar4 = *pfVar4 + -*(float *)(param_2 + 0x10) * fVar9;
        pfVar4 = pfVar4 + 1;
      } while (uVar2 <= uVar6);
      pfVar4 = pfVar5 + uVar6;
      for (; pfVar4 != pfVar5; pfVar5 = pfVar5 + 1) {
        *pfVar5 = pfVar5[1];
      }
      *(byte *)(param_2 + 1) = bVar1 - 1;
    }
  }
  return;
}


