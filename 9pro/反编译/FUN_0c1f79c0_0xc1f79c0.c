//  @ 0xc1f79c0  (thumb)

void FUN_0c1f79c0(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  short sVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  uint *puVar15;
  char *pcVar16;
  short asStack_6c [4];
  int aiStack_64 [6];
  int aiStack_4c [3];
  int aiStack_40 [3];
  uint auStack_34 [4];
  
  if (*(char *)(param_1 + 0x44) != '\0') {
    puVar9 = (undefined4 *)(param_1 + 0x44);
    do {
      puVar2 = puVar9 + 1;
      func_0x0c1bba44(*puVar2,1);
      func_0x0c1bba44(puVar9[4],1);
      puVar9 = puVar2;
    } while (puVar2 != (undefined4 *)(param_1 + 0x50));
  }
  asStack_6c[0] = 0;
  asStack_6c[1] = 0;
  asStack_6c[2] = 0;
  aiStack_40[0] = uRam2c6909ac;
  aiStack_40[1] = uRam2c6909b0;
  aiStack_40[2] = uRam2c6909b4;
  aiStack_4c[0] = uRam2c6909b8;
  aiStack_4c[1] = uRam2c6909bc;
  aiStack_4c[2] = uRam2c6909c0;
  aiStack_64[3] = uRam2c6909c4;
  aiStack_64[4] = uRam2c6909c8;
  aiStack_64[5] = uRam2c6909cc;
  aiStack_64[0] = iRam2c6909d0;
  aiStack_64[1] = uRam2c6909d4;
  aiStack_64[2] = uRam2c6909d8;
  func_0x0c066740(asStack_6c,6);
  puVar5 = (uint *)(aiStack_64 + 0xc);
  pcVar16 = (char *)(param_1 + 0x78);
  psVar8 = asStack_6c;
  puVar15 = (uint *)(param_1 + 0x5c);
  do {
    puVar1 = puVar15 + 1;
    uVar4 = *puVar1;
    if (uVar4 == 0) {
LAB_0c1f7a3e:
      *psVar8 = 0x708;
    }
    else {
      uVar13 = puVar15[4] / uVar4;
      uVar10 = puVar15[4] - uVar4 * uVar13;
      *pcVar16 = (char)uVar13;
      *puVar5 = uVar10;
      if (((uVar13 & 0xff) != 0) && (uVar10 == 0)) {
        *puVar5 = uVar4;
        *pcVar16 = (char)uVar13 + -1;
      }
      sVar3 = (short)((*puVar5 * 0x708) / uVar4) + 0x708;
      *psVar8 = sVar3;
      if (sVar3 < 0xe11) {
        if (sVar3 < 0x708) goto LAB_0c1f7a3e;
      }
      else {
        *psVar8 = 0xe10;
      }
    }
    psVar8 = psVar8 + 1;
    puVar5 = puVar5 + 1;
    pcVar16 = pcVar16 + 1;
    puVar15 = puVar1;
  } while (puVar1 != (uint *)(param_1 + 0x68));
  pbVar12 = (byte *)(param_1 + 0x77);
  piVar11 = (int *)(param_1 + 0x24);
  pbVar14 = pbVar12;
  psVar8 = asStack_6c;
  do {
    pbVar14 = pbVar14 + 1;
    piVar11 = piVar11 + 1;
    iVar6 = (int)*psVar8;
    if (*pbVar14 != 0) {
      iVar6 = 0xe10;
    }
    if (*piVar11 != 0) {
      pl_PL(*piVar11,iVar6);
    }
    psVar8 = psVar8 + 1;
  } while (piVar11 != (int *)(param_1 + 0x30));
  iVar6 = 0;
  do {
    pbVar12 = pbVar12 + 1;
    iVar7 = (int)asStack_6c[iVar6];
    if (*pbVar12 == 0) {
      iVar7 = 0x708;
    }
    if ((piVar11[1] != 0) && (pl_PL(), *(char *)(param_1 + 0x44) != '\0')) {
      if (*pbVar12 == 1) {
        if (0x707 < iVar7 - aiStack_64[iVar6 + 9]) {
          pl_PL(piVar11[6],(int)(short)((short)iVar7 + (-0x708 - (short)aiStack_64[iVar6 + 6])));
          iVar7 = piVar11[6];
LAB_0c1f7b46:
          func_0x0c1bbaba(iVar7,1);
        }
      }
      else if ((1 < *pbVar12) && (0x707 < iVar7 - aiStack_64[iVar6 + 3])) {
        pl_PL(piVar11[9],(int)(short)((short)iVar7 + (-0x708 - (short)aiStack_64[iVar6])));
        iVar7 = piVar11[9];
        goto LAB_0c1f7b46;
      }
    }
    iVar6 = iVar6 + 1;
    piVar11 = piVar11 + 1;
    if (iVar6 == 3) {
      func_0x0c1bb38a(param_1);
      return;
    }
  } while( true );
}


