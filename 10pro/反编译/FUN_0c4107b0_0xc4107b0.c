// FUN_0c4107b0 @ 0xc4107b0  (thumb)

void FUN_0c4107b0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  int *piVar12;
  int iStack_68;
  int aiStack_64 [6];
  int aiStack_4c [3];
  int aiStack_40 [3];
  int aiStack_34 [4];
  
  piVar12 = &iStack_68;
  if (*(char *)(param_1 + 0x54) != '\0') {
    puVar7 = (undefined4 *)(param_1 + 0x54);
    do {
      puVar1 = puVar7 + 1;
      func_0x0c4c8960(*puVar1,1);
      func_0x0c4c8960(puVar7[4],1);
      puVar7 = puVar1;
    } while (puVar1 != (undefined4 *)(param_1 + 0x60));
  }
  aiStack_64[3] = uRam2cd1b770;
  aiStack_64[4] = uRam2cd1b774;
  aiStack_64[5] = uRam2cd1b778;
  aiStack_4c[0] = uRam2cd1b77c;
  aiStack_4c[1] = uRam2cd1b780;
  aiStack_4c[2] = uRam2cd1b784;
  aiStack_40[0] = uRam2cd1b788;
  aiStack_40[1] = uRam2cd1b78c;
  aiStack_40[2] = uRam2cd1b790;
  aiStack_34[0] = uRam2cd1b794;
  aiStack_34[1] = uRam2cd1b798;
  aiStack_34[2] = uRam2cd1b79c;
  aiStack_64[0] = 0;
  aiStack_64[1] = 0;
  aiStack_64[2] = 0;
  func_0x0c4c9520(aiStack_64,0,0xc);
  uVar5 = *(uint *)(param_1 + 0x70);
  if (uVar5 == 0) {
    aiStack_64[0] = 0x708;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x7c) / uVar5;
    uVar6 = *(uint *)(param_1 + 0x7c) - uVar5 * uVar3;
    *(char *)(param_1 + 0x88) = (char)uVar3;
    if (((uVar3 & 0xff) != 0) && (uVar6 == 0)) {
      *(char *)(param_1 + 0x88) = (char)uVar3 + -1;
      uVar6 = uVar5;
    }
    aiStack_64[0] = (uVar6 * 0x708) / uVar5 + 0x708;
    if (aiStack_64[0] < 0x708) {
      aiStack_64[0] = 0x708;
    }
    if (0xe0f < aiStack_64[0]) {
      aiStack_64[0] = 0xe10;
    }
  }
  uVar5 = *(uint *)(param_1 + 0x74);
  if (uVar5 == 0) {
    aiStack_64[1] = 0x708;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x80) / uVar5;
    uVar6 = *(uint *)(param_1 + 0x80) - uVar5 * uVar3;
    *(char *)(param_1 + 0x89) = (char)uVar3;
    if (((uVar3 & 0xff) != 0) && (uVar6 == 0)) {
      *(char *)(param_1 + 0x89) = (char)uVar3 + -1;
      uVar6 = uVar5;
    }
    aiStack_64[1] = (uVar6 * 0x708) / uVar5 + 0x708;
    if (aiStack_64[1] < 0x708) {
      aiStack_64[1] = 0x708;
    }
    if (0xe0f < aiStack_64[1]) {
      aiStack_64[1] = 0xe10;
    }
  }
  uVar5 = *(uint *)(param_1 + 0x78);
  if (uVar5 == 0) {
    aiStack_64[2] = 0x708;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x84) / uVar5;
    uVar6 = *(uint *)(param_1 + 0x84) - uVar5 * uVar3;
    *(char *)(param_1 + 0x8a) = (char)uVar3;
    if (((uVar3 & 0xff) != 0) && (uVar6 == 0)) {
      *(char *)(param_1 + 0x8a) = (char)uVar3 + -1;
      uVar6 = uVar5;
    }
    aiStack_64[2] = (uVar6 * 0x708) / uVar5 + 0x708;
    if (aiStack_64[2] < 0x708) {
      aiStack_64[2] = 0x708;
    }
    if (0xe0f < aiStack_64[2]) {
      aiStack_64[2] = 0xe10;
    }
  }
  pbVar10 = (byte *)(param_1 + 0x87);
  piVar8 = (int *)(param_1 + 0x34);
  pbVar11 = pbVar10;
  do {
    piVar12 = piVar12 + 1;
    pbVar11 = pbVar11 + 1;
    piVar8 = piVar8 + 1;
    iVar2 = *piVar8;
    iVar4 = *piVar12;
    if (*pbVar11 == 0) {
      if (iVar2 != 0) {
        if (iVar4 < 0x71a) {
          func_0x0c4c7bf0(iVar2,0x708);
        }
        else {
          if (0x48 < iVar4 - 0x71aU) goto LAB_0c4108de;
          func_0x0c4c7bf0(iVar2,0x762);
        }
      }
    }
    else if (iVar2 != 0) {
      iVar4 = 0xe10;
LAB_0c4108de:
      func_0x0c4c7bf0(iVar2,iVar4);
    }
    if (piVar8 == (int *)(param_1 + 0x40)) {
      iVar2 = 0;
      do {
        pbVar10 = pbVar10 + 1;
        iVar4 = piVar8[1];
        iVar9 = aiStack_64[iVar2];
        if (*pbVar10 == 0) {
          iVar9 = 0x708;
        }
        if ((iVar4 != 0) && (func_0x0c4c7bf0(iVar4,iVar9), *(char *)(param_1 + 0x54) != '\0')) {
          if (*pbVar10 == 1) {
            if (0x707 < iVar9 - aiStack_64[iVar2 + 3]) {
              func_0x0c4c7bf0(piVar8[6],iVar9 - (aiStack_64[iVar2 + 6] + 0x708));
              func_0x0c4c91b0(piVar8[6],1);
            }
          }
          else if ((1 < *pbVar10) && (0x707 < iVar9 - aiStack_64[iVar2 + 9])) {
            func_0x0c4c7bf0(piVar8[9],iVar9 - (aiStack_64[iVar2 + 0xc] + 0x708));
            func_0x0c4c91b0(piVar8[9],1);
          }
        }
        iVar2 = iVar2 + 1;
        piVar8 = piVar8 + 1;
      } while (iVar2 != 3);
      func_0x0c4c7ab8(param_1);
      return;
    }
  } while( true );
}


