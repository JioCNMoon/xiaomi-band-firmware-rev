// FUN_0c190f48 @ 0xc190f48  (FUN_0c3a2658)

void FUN_0c190f48(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  uint *puVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  
  iVar1 = func_0x0c18470c(param_1,0x19,param_3,param_4,param_4);
  if (iVar1 == 0) {
    puVar3 = (uint *)param_1[2];
    uVar6 = *puVar3 + puVar3[0xc];
    uVar7 = uVar6 + puVar3[0x15];
    uVar8 = uVar7 + puVar3[0x14];
    uVar6 = (uint)CARRY4(*puVar3,puVar3[0xc]) + (uint)CARRY4(uVar6,puVar3[0x15]) +
            (uint)CARRY4(uVar7,puVar3[0x14]);
    if (uVar8 < puVar3[0x17]) {
      uVar6 = uVar6 - 1;
    }
    *puVar3 = uVar8 - puVar3[0x17];
    iVar1 = param_1[2];
    uVar6 = uVar6 & 0xff;
    uVar7 = *(uint *)(iVar1 + 4);
    if (uVar6 == 0xff) {
      cVar2 = -(uVar7 == 0);
      uVar8 = uVar7 - 1;
    }
    else {
      uVar8 = uVar7 + uVar6;
      if (CARRY4(uVar7,uVar6)) {
        cVar2 = '\x01';
      }
      else {
        cVar2 = '\0';
      }
    }
    uVar6 = *(uint *)(iVar1 + 0x34) + uVar8;
    uVar7 = uVar6 + *(uint *)(iVar1 + 0x58);
    uVar9 = uVar7 + *(uint *)(iVar1 + 0x5c);
    bVar4 = CARRY4(uVar7,*(uint *)(iVar1 + 0x5c)) +
            cVar2 + CARRY4(*(uint *)(iVar1 + 0x34),uVar8) + CARRY4(uVar6,*(uint *)(iVar1 + 0x58));
    if (uVar9 < *(uint *)(iVar1 + 0x30)) {
      bVar4 = bVar4 - 1;
    }
    uVar9 = uVar9 - *(uint *)(iVar1 + 0x30);
    if (uVar9 < *(uint *)(iVar1 + 0x50)) {
      bVar4 = bVar4 - 1;
    }
    *(uint *)(iVar1 + 4) = uVar9 - *(uint *)(iVar1 + 0x50);
    iVar1 = param_1[2];
    iVar5 = (int)(char)bVar4;
    uVar6 = *(uint *)(iVar1 + 8);
    if (iVar5 < 0) {
      cVar2 = -1;
      if ((uint)-iVar5 <= uVar6) {
        cVar2 = '\0';
      }
      uVar7 = uVar6 + iVar5;
    }
    else {
      uVar7 = uVar6 + bVar4;
      if (CARRY4(uVar6,(uint)bVar4)) {
        cVar2 = '\x01';
      }
      else {
        cVar2 = '\0';
      }
    }
    uVar6 = *(uint *)(iVar1 + 0x38) + uVar7;
    uVar8 = uVar6 + *(uint *)(iVar1 + 0x5c);
    bVar4 = CARRY4(uVar6,*(uint *)(iVar1 + 0x5c)) + cVar2 + CARRY4(*(uint *)(iVar1 + 0x38),uVar7);
    if (uVar8 < *(uint *)(iVar1 + 0x34)) {
      bVar4 = bVar4 - 1;
    }
    uVar8 = uVar8 - *(uint *)(iVar1 + 0x34);
    if (uVar8 < *(uint *)(iVar1 + 0x54)) {
      bVar4 = bVar4 - 1;
    }
    *(uint *)(iVar1 + 8) = uVar8 - *(uint *)(iVar1 + 0x54);
    iVar1 = param_1[2];
    iVar5 = (int)(char)bVar4;
    uVar6 = *(uint *)(iVar1 + 0xc);
    if (iVar5 < 0) {
      bVar4 = 0xff;
      if ((uint)-iVar5 <= uVar6) {
        bVar4 = 0;
      }
      uVar7 = uVar6 + iVar5;
      uVar6 = (uint)bVar4;
    }
    else {
      uVar7 = uVar6 + bVar4;
      if (CARRY4(uVar6,(uint)bVar4)) {
        uVar6 = 1;
      }
      else {
        uVar6 = 0;
      }
    }
    uVar8 = *(uint *)(iVar1 + 0x3c) + uVar7;
    uVar9 = uVar8 + *(uint *)(iVar1 + 0x30);
    uVar10 = uVar9 + *(uint *)(iVar1 + 0x50);
    uVar11 = uVar10 + *(uint *)(iVar1 + 0x54);
    iVar5 = (uint)CARRY4(uVar10,*(uint *)(iVar1 + 0x54)) +
            (uVar6 + CARRY4(*(uint *)(iVar1 + 0x3c),uVar7) +
             (uint)CARRY4(uVar8,*(uint *)(iVar1 + 0x30)) +
             (uint)CARRY4(uVar9,*(uint *)(iVar1 + 0x50)) & 0xff);
    if (uVar11 < *(uint *)(iVar1 + 0x38)) {
      iVar5 = iVar5 + -1;
    }
    uVar11 = uVar11 - *(uint *)(iVar1 + 0x38);
    uVar6 = *(uint *)(iVar1 + 0x5c);
    if (uVar11 < *(uint *)(iVar1 + 0x58)) {
      iVar5 = iVar5 + -1;
    }
    uVar11 = uVar11 - *(uint *)(iVar1 + 0x58);
    *(uint *)(iVar1 + 0xc) = uVar11 - uVar6;
    iVar1 = uVar11 - uVar6;
    if (uVar6 <= uVar11) {
      iVar1 = iVar5;
    }
    bVar4 = (byte)iVar1;
    if (uVar6 > uVar11) {
      bVar4 = (char)iVar5 - 1;
    }
    iVar1 = param_1[2];
    iVar5 = (int)(char)bVar4;
    uVar6 = *(uint *)(iVar1 + 0x10);
    if (iVar5 < 0) {
      bVar4 = 0xff;
      if ((uint)-iVar5 <= uVar6) {
        bVar4 = 0;
      }
      uVar7 = uVar6 + iVar5;
      uVar6 = (uint)bVar4;
    }
    else {
      uVar7 = uVar6 + bVar4;
      if (CARRY4(uVar6,(uint)bVar4)) {
        uVar6 = 1;
      }
      else {
        uVar6 = 0;
      }
    }
    uVar8 = *(uint *)(iVar1 + 0x54);
    uVar9 = uVar8 + uVar8 + uVar7;
    uVar10 = uVar9 + *(uint *)(iVar1 + 0x40);
    uVar11 = uVar10 + *(uint *)(iVar1 + 0x34);
    uVar12 = uVar11 + *(uint *)(iVar1 + 0x30);
    uVar13 = uVar12 + *(uint *)(iVar1 + 0x50);
    uVar14 = uVar13 + *(uint *)(iVar1 + 0x58);
    iVar5 = (uint)CARRY4(uVar13,*(uint *)(iVar1 + 0x58)) +
            (uVar6 + CARRY4(uVar8,uVar7) + (uint)CARRY4(uVar8,uVar8 + uVar7) +
             (uint)CARRY4(uVar9,*(uint *)(iVar1 + 0x40)) +
             (uint)CARRY4(uVar10,*(uint *)(iVar1 + 0x34)) +
             (uint)CARRY4(uVar11,*(uint *)(iVar1 + 0x30)) +
             (uint)CARRY4(uVar12,*(uint *)(iVar1 + 0x50)) & 0xff);
    if (uVar14 < *(uint *)(iVar1 + 0x3c)) {
      iVar5 = iVar5 + -1;
    }
    uVar6 = *(uint *)(iVar1 + 0x5c);
    uVar14 = uVar14 - *(uint *)(iVar1 + 0x3c);
    if (uVar14 < uVar6) {
      iVar5 = iVar5 + -1;
    }
    uVar14 = uVar14 - uVar6;
    *(uint *)(iVar1 + 0x10) = uVar14 - uVar6;
    iVar1 = uVar14 - uVar6;
    if (uVar6 <= uVar14) {
      iVar1 = iVar5;
    }
    bVar4 = (byte)iVar1;
    if (uVar14 < uVar6) {
      bVar4 = (char)iVar5 - 1;
    }
    iVar1 = param_1[2];
    iVar5 = (int)(char)bVar4;
    uVar6 = *(uint *)(iVar1 + 0x14);
    if (iVar5 < 0) {
      cVar2 = -1;
      if ((uint)-iVar5 <= uVar6) {
        cVar2 = '\0';
      }
      uVar7 = uVar6 + iVar5;
    }
    else {
      uVar7 = uVar6 + bVar4;
      if (CARRY4(uVar6,(uint)bVar4)) {
        cVar2 = '\x01';
      }
      else {
        cVar2 = '\0';
      }
    }
    uVar6 = *(uint *)(iVar1 + 0x58);
    uVar8 = uVar6 + uVar6 + uVar7;
    uVar9 = uVar8 + *(uint *)(iVar1 + 0x44);
    uVar10 = uVar9 + *(uint *)(iVar1 + 0x38);
    uVar11 = uVar10 + *(uint *)(iVar1 + 0x34);
    uVar12 = uVar11 + *(uint *)(iVar1 + 0x54);
    uVar13 = uVar12 + *(uint *)(iVar1 + 0x5c);
    bVar4 = CARRY4(uVar12,*(uint *)(iVar1 + 0x5c)) +
            cVar2 + CARRY4(uVar6,uVar7) + CARRY4(uVar6,uVar6 + uVar7) +
            CARRY4(uVar8,*(uint *)(iVar1 + 0x44)) + CARRY4(uVar9,*(uint *)(iVar1 + 0x38)) +
            CARRY4(uVar10,*(uint *)(iVar1 + 0x34)) + CARRY4(uVar11,*(uint *)(iVar1 + 0x54));
    if (uVar13 < *(uint *)(iVar1 + 0x40)) {
      bVar4 = bVar4 - 1;
    }
    *(uint *)(iVar1 + 0x14) = uVar13 - *(uint *)(iVar1 + 0x40);
    iVar1 = param_1[2];
    iVar5 = (int)(char)bVar4;
    uVar6 = *(uint *)(iVar1 + 0x18);
    if (iVar5 < 0) {
      cVar2 = -1;
      if ((uint)-iVar5 <= uVar6) {
        cVar2 = '\0';
      }
      uVar7 = uVar6 + iVar5;
    }
    else {
      uVar7 = uVar6 + bVar4;
      if (CARRY4(uVar6,(uint)bVar4)) {
        cVar2 = '\x01';
      }
      else {
        cVar2 = '\0';
      }
    }
    uVar6 = *(uint *)(iVar1 + 0x5c);
    uVar8 = uVar6 + uVar6 + uVar7;
    uVar9 = uVar8 + *(uint *)(iVar1 + 0x48);
    uVar10 = uVar9 + *(uint *)(iVar1 + 0x3c);
    uVar11 = uVar10 + *(uint *)(iVar1 + 0x38);
    uVar12 = uVar11 + *(uint *)(iVar1 + 0x58);
    bVar4 = CARRY4(uVar11,*(uint *)(iVar1 + 0x58)) +
            cVar2 + CARRY4(uVar6,uVar7) + CARRY4(uVar6,uVar6 + uVar7) +
            CARRY4(uVar8,*(uint *)(iVar1 + 0x48)) + CARRY4(uVar9,*(uint *)(iVar1 + 0x3c)) +
            CARRY4(uVar10,*(uint *)(iVar1 + 0x38));
    if (uVar12 < *(uint *)(iVar1 + 0x44)) {
      bVar4 = bVar4 - 1;
    }
    *(uint *)(iVar1 + 0x18) = uVar12 - *(uint *)(iVar1 + 0x44);
    iVar1 = param_1[2];
    iVar5 = (int)(char)bVar4;
    uVar6 = *(uint *)(iVar1 + 0x1c);
    if (iVar5 < 0) {
      cVar2 = -1;
      if ((uint)-iVar5 <= uVar6) {
        cVar2 = '\0';
      }
      uVar7 = uVar6 + iVar5;
    }
    else {
      uVar7 = uVar6 + bVar4;
      if (CARRY4(uVar6,(uint)bVar4)) {
        cVar2 = '\x01';
      }
      else {
        cVar2 = '\0';
      }
    }
    uVar6 = *(uint *)(iVar1 + 0x4c) + uVar7;
    uVar8 = uVar6 + *(uint *)(iVar1 + 0x40);
    uVar9 = uVar8 + *(uint *)(iVar1 + 0x3c);
    uVar10 = uVar9 + *(uint *)(iVar1 + 0x5c);
    bVar4 = CARRY4(uVar9,*(uint *)(iVar1 + 0x5c)) +
            cVar2 + CARRY4(*(uint *)(iVar1 + 0x4c),uVar7) + CARRY4(uVar6,*(uint *)(iVar1 + 0x40)) +
            CARRY4(uVar8,*(uint *)(iVar1 + 0x3c));
    if (uVar10 < *(uint *)(iVar1 + 0x48)) {
      bVar4 = bVar4 - 1;
    }
    *(uint *)(iVar1 + 0x1c) = uVar10 - *(uint *)(iVar1 + 0x48);
    iVar1 = param_1[2];
    iVar5 = (int)(char)bVar4;
    uVar6 = *(uint *)(iVar1 + 0x20);
    if (iVar5 < 0) {
      cVar2 = -1;
      if ((uint)-iVar5 <= uVar6) {
        cVar2 = '\0';
      }
      uVar7 = uVar6 + iVar5;
    }
    else {
      uVar7 = uVar6 + bVar4;
      if (CARRY4(uVar6,(uint)bVar4)) {
        cVar2 = '\x01';
      }
      else {
        cVar2 = '\0';
      }
    }
    uVar6 = *(uint *)(iVar1 + 0x50) + uVar7;
    uVar8 = uVar6 + *(uint *)(iVar1 + 0x44);
    uVar9 = uVar8 + *(uint *)(iVar1 + 0x40);
    bVar4 = CARRY4(uVar8,*(uint *)(iVar1 + 0x40)) +
            cVar2 + CARRY4(*(uint *)(iVar1 + 0x50),uVar7) + CARRY4(uVar6,*(uint *)(iVar1 + 0x44));
    if (uVar9 < *(uint *)(iVar1 + 0x4c)) {
      bVar4 = bVar4 - 1;
    }
    *(uint *)(iVar1 + 0x20) = uVar9 - *(uint *)(iVar1 + 0x4c);
    iVar1 = param_1[2];
    iVar5 = (int)(char)bVar4;
    uVar6 = *(uint *)(iVar1 + 0x24);
    if (iVar5 < 0) {
      cVar2 = -1;
      if ((uint)-iVar5 <= uVar6) {
        cVar2 = '\0';
      }
      uVar7 = uVar6 + iVar5;
    }
    else {
      uVar7 = uVar6 + bVar4;
      if (CARRY4(uVar6,(uint)bVar4)) {
        cVar2 = '\x01';
      }
      else {
        cVar2 = '\0';
      }
    }
    uVar6 = *(uint *)(iVar1 + 0x54) + uVar7;
    uVar8 = uVar6 + *(uint *)(iVar1 + 0x48);
    uVar9 = uVar8 + *(uint *)(iVar1 + 0x44);
    bVar4 = CARRY4(uVar8,*(uint *)(iVar1 + 0x44)) +
            cVar2 + CARRY4(*(uint *)(iVar1 + 0x54),uVar7) + CARRY4(uVar6,*(uint *)(iVar1 + 0x48));
    if (uVar9 < *(uint *)(iVar1 + 0x50)) {
      bVar4 = bVar4 - 1;
    }
    *(uint *)(iVar1 + 0x24) = uVar9 - *(uint *)(iVar1 + 0x50);
    iVar1 = param_1[2];
    iVar5 = (int)(char)bVar4;
    uVar6 = *(uint *)(iVar1 + 0x28);
    if (iVar5 < 0) {
      cVar2 = -1;
      if ((uint)-iVar5 <= uVar6) {
        cVar2 = '\0';
      }
      uVar7 = uVar6 + iVar5;
    }
    else {
      uVar7 = uVar6 + bVar4;
      if (CARRY4(uVar6,(uint)bVar4)) {
        cVar2 = '\x01';
      }
      else {
        cVar2 = '\0';
      }
    }
    uVar6 = *(uint *)(iVar1 + 0x58) + uVar7;
    uVar8 = uVar6 + *(uint *)(iVar1 + 0x4c);
    uVar9 = uVar8 + *(uint *)(iVar1 + 0x48);
    bVar4 = CARRY4(uVar8,*(uint *)(iVar1 + 0x48)) +
            cVar2 + CARRY4(*(uint *)(iVar1 + 0x58),uVar7) + CARRY4(uVar6,*(uint *)(iVar1 + 0x4c));
    if (uVar9 < *(uint *)(iVar1 + 0x54)) {
      bVar4 = bVar4 - 1;
    }
    *(uint *)(iVar1 + 0x28) = uVar9 - *(uint *)(iVar1 + 0x54);
    iVar5 = param_1[2];
    iVar1 = (int)(char)bVar4;
    uVar6 = *(uint *)(iVar5 + 0x2c);
    if (iVar1 < 0) {
      cVar2 = -1;
      if ((uint)-iVar1 <= uVar6) {
        cVar2 = '\0';
      }
      uVar7 = uVar6 + iVar1;
    }
    else {
      uVar7 = uVar6 + bVar4;
      if (CARRY4(uVar6,(uint)bVar4)) {
        cVar2 = '\x01';
      }
      else {
        cVar2 = '\0';
      }
    }
    uVar6 = *(uint *)(iVar5 + 0x5c) + uVar7;
    uVar8 = uVar6 + *(uint *)(iVar5 + 0x50);
    uVar9 = uVar8 + *(uint *)(iVar5 + 0x4c);
    cVar2 = CARRY4(uVar8,*(uint *)(iVar5 + 0x4c)) +
            cVar2 + CARRY4(*(uint *)(iVar5 + 0x5c),uVar7) + CARRY4(uVar6,*(uint *)(iVar5 + 0x50));
    if (uVar9 < *(uint *)(iVar5 + 0x58)) {
      cVar2 = cVar2 + -1;
    }
    *(uint *)(iVar5 + 0x2c) = uVar9 - *(uint *)(iVar5 + 0x58);
    uVar6 = (uint)cVar2;
    *(uint *)(param_1[2] + 0x30) = uVar6 & ~((int)uVar6 >> 0x1f);
    if (0xd < (uint)param_1[1]) {
      uVar7 = 0xd;
      do {
        *(undefined4 *)(param_1[2] + uVar7 * 4) = 0;
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)param_1[1]);
    }
    if ((int)uVar6 < 0) {
      *(uint *)param_1[2] = ~*(uint *)param_1[2];
      *(uint *)(param_1[2] + 4) = ~*(uint *)(param_1[2] + 4);
      *(uint *)(param_1[2] + 8) = ~*(uint *)(param_1[2] + 8);
      *(uint *)(param_1[2] + 0xc) = ~*(uint *)(param_1[2] + 0xc);
      *(uint *)(param_1[2] + 0x10) = ~*(uint *)(param_1[2] + 0x10);
      *(uint *)(param_1[2] + 0x14) = ~*(uint *)(param_1[2] + 0x14);
      *(uint *)(param_1[2] + 0x18) = ~*(uint *)(param_1[2] + 0x18);
      *(uint *)(param_1[2] + 0x1c) = ~*(uint *)(param_1[2] + 0x1c);
      *(uint *)(param_1[2] + 0x20) = ~*(uint *)(param_1[2] + 0x20);
      *(uint *)(param_1[2] + 0x24) = ~*(uint *)(param_1[2] + 0x24);
      *(uint *)(param_1[2] + 0x28) = ~*(uint *)(param_1[2] + 0x28);
      *(uint *)(param_1[2] + 0x2c) = ~*(uint *)(param_1[2] + 0x2c);
      *(uint *)(param_1[2] + 0x30) = ~*(uint *)(param_1[2] + 0x30);
      *(int *)param_1[2] = *(int *)param_1[2] + 1;
      piVar15 = (int *)param_1[2];
      if (*piVar15 == 0) {
        piVar15[1] = piVar15[1] + 1;
        piVar15 = (int *)param_1[2];
        if (piVar15[1] == 0) {
          piVar15[2] = piVar15[2] + 1;
          piVar15 = (int *)param_1[2];
          if (piVar15[2] == 0) {
            piVar15[3] = piVar15[3] + 1;
            piVar15 = (int *)param_1[2];
            if (piVar15[3] == 0) {
              piVar15[4] = piVar15[4] + 1;
              piVar15 = (int *)param_1[2];
              if (piVar15[4] == 0) {
                piVar15[5] = piVar15[5] + 1;
                piVar15 = (int *)param_1[2];
                if (piVar15[5] == 0) {
                  piVar15[6] = piVar15[6] + 1;
                  piVar15 = (int *)param_1[2];
                  if (piVar15[6] == 0) {
                    piVar15[7] = piVar15[7] + 1;
                    piVar15 = (int *)param_1[2];
                    if (piVar15[7] == 0) {
                      piVar15[8] = piVar15[8] + 1;
                      piVar15 = (int *)param_1[2];
                      if (piVar15[8] == 0) {
                        piVar15[9] = piVar15[9] + 1;
                        piVar15 = (int *)param_1[2];
                        if (piVar15[9] == 0) {
                          piVar15[10] = piVar15[10] + 1;
                          piVar15 = (int *)param_1[2];
                          if (piVar15[10] == 0) {
                            piVar15[0xb] = piVar15[0xb] + 1;
                            piVar15 = (int *)param_1[2];
                            if (piVar15[0xb] == 0) {
                              piVar15[0xc] = piVar15[0xc] + 1;
                              piVar15 = (int *)param_1[2];
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      *param_1 = 0xffffffff;
      piVar15[0xc] = piVar15[0xc] - uVar6;
      return;
    }
  }
  return;
}


