// FUN_0cb5782c @ 0xcb5782c  (thumb)

int FUN_0cb5782c(short *param_1,int param_2,short *param_3,short *param_4)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  short sVar5;
  uint uVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int unaff_r11;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iStack_178;
  int iStack_174;
  int iStack_170;
  int iStack_16c;
  int iStack_168;
  int iStack_160;
  int iStack_15c;
  int aiStack_158 [12];
  short asStack_128 [32];
  short asStack_e8 [98];
  
  if (param_2 < 0x21) {
    sVar2 = FUN_0cb57fa4(1);
    iVar15 = 0;
    iVar8 = 0;
    iVar17 = 0;
    psVar4 = param_1;
    for (sVar5 = 0; sVar5 < param_2; sVar5 = sVar5 + 1) {
      iVar17 = (int)sVar2 * (int)*psVar4 + iVar17;
      iVar8 = (int)sVar2 * (int)psVar4[1] + iVar8;
      iVar15 = (int)sVar2 * (int)psVar4[2] + iVar15;
      psVar4 = psVar4 + 3;
    }
    psVar4 = param_1;
    psVar7 = asStack_128;
    for (sVar2 = 0; sVar2 < param_2; sVar2 = sVar2 + 1) {
      *psVar7 = (short)((int)psVar4[2] * (int)psVar4[2] +
                        (int)*psVar4 * (int)*psVar4 + (int)psVar4[1] * (int)psVar4[1] >> 0xb);
      psVar4 = psVar4 + 3;
      psVar7 = psVar7 + 1;
    }
    sVar2 = 0;
    psVar4 = asStack_e8;
    psVar7 = param_1;
    while( true ) {
      if (param_2 <= sVar2) break;
      sVar2 = sVar2 + 1;
      *psVar4 = *psVar7 - (short)(iVar17 >> 0xf);
      psVar4[1] = psVar7[1] - (short)(iVar8 >> 0xf);
      psVar4[2] = psVar7[2] - (short)(iVar15 >> 0xf);
      psVar4 = psVar4 + 3;
      psVar7 = psVar7 + 3;
    }
    iVar15 = 0;
    iVar18 = 0;
    iVar11 = 0;
    iVar17 = 0;
    iVar8 = 0;
    bVar1 = false;
    aiStack_158[0] = 0;
    aiStack_158[1] = 0;
    aiStack_158[2] = 0;
    aiStack_158[0xb] = 0;
    aiStack_158[7] = 0;
    aiStack_158[3] = 0;
    aiStack_158[6] = 0;
    aiStack_158[4] = 0;
    aiStack_158[9] = 0;
    aiStack_158[5] = 0;
    aiStack_158[10] = 0;
    aiStack_158[8] = 0;
    iStack_170 = 0;
    iStack_174 = 0;
    iStack_178 = 0;
    iStack_168 = 0;
    iStack_16c = 0;
    psVar4 = asStack_e8;
    while( true ) {
      if (param_2 <= (short)iVar15) break;
      iVar16 = (int)*psVar4;
      iStack_16c = (int)*param_1 * (int)*psVar4 + iStack_16c;
      iVar9 = (int)psVar4[1];
      iVar10 = (int)param_1[2];
      iStack_168 = param_1[1] * iVar9 + iStack_168;
      iVar17 = iVar16 * param_1[1] + iVar17;
      iVar8 = iVar10 * psVar4[2] + iVar8;
      iStack_178 = iVar16 * iVar10 + iStack_178;
      iStack_174 = iVar9 * iVar10 + iStack_174;
      iVar10 = (int)asStack_128[iVar15];
      iVar11 = iVar9 * iVar10 + iVar11;
      iStack_170 = iVar16 * iVar10 + iStack_170;
      bVar1 = true;
      iVar18 = psVar4[2] * iVar10 + iVar18;
      iVar15 = iVar15 + 1;
      param_1 = param_1 + 3;
      psVar4 = psVar4 + 3;
      unaff_r11 = iVar17;
      iStack_160 = iStack_174;
      iStack_15c = iStack_178;
    }
    if (bVar1) {
      aiStack_158[0xb] = iVar8;
      aiStack_158[3] = iStack_16c;
      aiStack_158[6] = iVar17;
      aiStack_158[7] = iStack_168;
      aiStack_158[4] = unaff_r11;
      aiStack_158[9] = iStack_178;
      aiStack_158[5] = iStack_15c;
      aiStack_158[10] = iStack_174;
      aiStack_158[8] = iStack_160;
      aiStack_158[0] = iStack_170;
      aiStack_158[1] = iVar11;
      aiStack_158[2] = iVar18;
    }
    sVar2 = 3;
    uVar6 = 0x20;
    iVar8 = aiStack_158[0] >> 1;
    iVar17 = aiStack_158[2] >> 1;
    iVar15 = aiStack_158[1] >> 1;
    aiStack_158[0] = iVar8;
    aiStack_158[1] = iVar15;
    aiStack_158[2] = iVar17;
    piVar13 = aiStack_158 + 3;
    do {
      piVar14 = piVar13 + 3;
      piVar12 = piVar13;
      do {
        piVar13 = piVar12 + 1;
        uVar3 = FUN_0cb58000(*piVar12);
        if ((int)uVar6 <= (int)uVar3) {
          uVar3 = uVar6;
        }
        uVar6 = (uint)(short)uVar3;
        piVar12 = piVar13;
      } while (piVar13 != piVar14);
      sVar2 = sVar2 + -1;
    } while (sVar2 != 0);
    sVar2 = 0;
    piVar13 = aiStack_158;
    do {
      uVar3 = FUN_0cb58000(*piVar13);
      if ((int)uVar6 <= (int)uVar3) {
        uVar3 = uVar6;
      }
      sVar2 = sVar2 + 1;
      uVar6 = (uint)(short)uVar3;
      piVar13 = piVar13 + 1;
    } while (sVar2 != 3);
    sVar2 = (short)((aiStack_158[4] << (uVar6 & 0xff)) >> 0x12);
    param_3[3] = sVar2;
    param_3[1] = sVar2;
    sVar2 = (short)((aiStack_158[5] << (uVar6 & 0xff)) >> 0x12);
    param_3[6] = sVar2;
    param_3[2] = sVar2;
    sVar2 = (short)((aiStack_158[8] << (uVar6 & 0xff)) >> 0x12);
    param_3[7] = sVar2;
    param_3[5] = sVar2;
    *param_3 = (short)((aiStack_158[3] << (uVar6 & 0xff)) >> 0x12);
    param_3[4] = (short)((aiStack_158[7] << (uVar6 & 0xff)) >> 0x12);
    param_3[8] = (short)((aiStack_158[0xb] << (uVar6 & 0xff)) >> 0x12);
    *param_4 = (short)((iVar8 << (uVar6 & 0xff)) >> 0x12);
    param_4[1] = (short)((iVar15 << (uVar6 & 0xff)) >> 0x12);
    param_4[2] = (short)((iVar17 << (uVar6 & 0xff)) >> 0x12);
    if ((5 < *param_3) && (5 < param_3[4])) {
      return (uint)(5 < param_3[8]) << 2;
    }
  }
  return 0;
}


