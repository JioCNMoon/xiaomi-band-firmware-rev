// FUN_0c494238 @ 0xc494238  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c494238(undefined2 *param_1,undefined4 param_2,byte *param_3)

{
  char *pcVar1;
  undefined1 uVar2;
  int iVar3;
  int **ppiVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  byte *pbVar9;
  int *piVar10;
  int iVar11;
  int **ppiVar12;
  int *piVar13;
  int iVar14;
  char *pcVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined1 *puVar18;
  uint uVar19;
  int *piVar20;
  int **ppiVar21;
  undefined1 *puVar22;
  uint uVar23;
  undefined1 *puVar24;
  byte *pbVar25;
  undefined4 unaff_r8;
  undefined4 uVar26;
  undefined4 uVar27;
  int *piVar28;
  bool bVar29;
  int *piStack_70;
  byte *pbStack_6c;
  int *apiStack_68 [2];
  int *apiStack_60 [11];
  undefined1 auStack_34 [16];
  
  if (param_3 == (byte *)0x0) goto LAB_0c494312;
  if (*(int *)(param_1 + 0x8c) != 0) {
    return;
  }
  uVar23 = (uint)*param_3;
  switch(uVar23) {
  case 0:
    iVar3 = *(int *)(param_3 + 0xc);
    iVar11 = *(int *)(param_3 + 0x10);
    if (iVar11 != 0) {
      puVar24 = (undefined1 *)(iVar3 + -1);
      iVar14 = *(int *)(param_1 + 0x80);
      do {
        puVar24 = puVar24 + 1;
        uVar2 = *puVar24;
        if (iVar14 == 0xff) {
          *(undefined1 *)((int)param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
          iVar7 = 1;
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
          iVar14 = 0;
        }
        else {
          iVar7 = iVar14 + 1;
        }
        *(int *)(param_1 + 0x80) = iVar7;
        *(undefined1 *)((int)param_1 + iVar14) = uVar2;
        *(undefined1 *)(param_1 + 0x82) = uVar2;
        iVar14 = iVar7;
      } while ((undefined1 *)(iVar11 + iVar3 + -1) != puVar24);
      return;
    }
    return;
  case 1:
  case 2:
    FUN_0c496330(param_1,0x11,*(undefined4 *)(param_3 + 0xc));
    FUN_0c491e90(param_1,0x2c79fd70);
    pbVar9 = *(byte **)(param_3 + 0x10);
    if (*pbVar9 == 0x48) {
      FUN_0c491e90(param_1,0x2c79fd74);
      FUN_0c068300(apiStack_68,0x2c6b5aec,*(int *)(pbVar9 + 0x10) + 1);
      iVar11 = func_0x0c434888(apiStack_68);
      if (iVar11 != 0) {
        iVar3 = *(int *)(param_1 + 0x80);
        ppiVar4 = apiStack_68;
        do {
          ppiVar21 = (int **)((int)ppiVar4 + 1);
          uVar2 = *(undefined1 *)ppiVar4;
          if (iVar3 == 0xff) {
            *(undefined1 *)((int)param_1 + 0xff) = 0;
            (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
            iVar14 = 1;
            *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
            iVar3 = 0;
          }
          else {
            iVar14 = iVar3 + 1;
          }
          *(int *)(param_1 + 0x80) = iVar14;
          *(undefined1 *)((int)param_1 + iVar3) = uVar2;
          *(undefined1 *)(param_1 + 0x82) = uVar2;
          iVar3 = iVar14;
          ppiVar4 = ppiVar21;
        } while ((int **)((int)apiStack_68 + iVar11) != ppiVar21);
      }
      FUN_0c491e90(param_1,0x2c79fd84);
      pbVar9 = *(byte **)(pbVar9 + 0xc);
    }
    goto code_r0x0c496330;
  case 3:
    pbVar9 = *(byte **)(param_3 + 0xc);
    uVar27 = *(undefined4 *)(param_1 + 0x8a);
    *(undefined4 *)(param_1 + 0x8a) = 0;
    if (pbVar9 != (byte *)0x0) {
      piVar28 = *(int **)(param_1 + 0x88);
      iVar11 = 0;
      ppiVar4 = (int **)0x0;
      ppiVar21 = apiStack_68;
      do {
        ppiVar12 = ppiVar21;
        iVar3 = iVar11 + 1;
        *ppiVar12 = (int *)ppiVar4;
        ppiVar12[1] = (int *)pbVar9;
        ppiVar12[2] = (int *)0x0;
        ppiVar12[3] = piVar28;
        uVar23 = (uint)*pbVar9;
        if (uVar23 != 0x4e) {
          if (uVar23 < 0x4f) {
            if (4 < uVar23 - 0x1c) {
              *(int ***)(param_1 + 0x8a) = ppiVar12;
              if (uVar23 != 2) goto code_r0x0c4947b4;
              pbVar9 = *(byte **)(pbVar9 + 0x10);
              uVar23 = (uint)*pbVar9;
              if (uVar23 == 0x48) {
                pbVar9 = *(byte **)(pbVar9 + 0xc);
                if (pbVar9 == (byte *)0x0) break;
                uVar23 = (uint)*pbVar9;
              }
              ppiVar4 = apiStack_68 + iVar11 * 4;
              goto code_r0x0c49479c;
            }
          }
          else if (1 < uVar23 - 0x50) {
            *(int ***)(param_1 + 0x8a) = ppiVar12;
            goto code_r0x0c4947c2;
          }
        }
        pbVar9 = *(byte **)(pbVar9 + 0xc);
        if (pbVar9 == (byte *)0x0) {
          *(int ***)(param_1 + 0x8a) = ppiVar12;
          break;
        }
        iVar11 = iVar3;
        ppiVar4 = ppiVar12;
        ppiVar21 = ppiVar12 + 4;
        if (iVar3 == 4) {
          *(int ***)(param_1 + 0x8a) = ppiVar12;
          *(undefined4 *)(param_1 + 0x8c) = 1;
          return;
        }
      } while( true );
    }
    goto LAB_0c494312;
  case 4:
    uVar26 = *(undefined4 *)(param_1 + 0x8a);
    uVar27 = *(undefined4 *)(param_1 + 0xa4);
    *(byte **)(param_1 + 0xa4) = param_3;
    *(undefined4 *)(param_1 + 0x8a) = 0;
    FUN_0c496330(param_1,0x11,*(undefined4 *)(param_3 + 0xc));
    if (*(char *)(param_1 + 0x82) == '<') {
      FUN_0c491e14(param_1,0x20);
    }
    iVar11 = *(int *)(param_1 + 0x80);
    if (iVar11 == 0xff) {
      iVar11 = 0;
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      iVar3 = 1;
    }
    else {
      iVar3 = iVar11 + 1;
    }
    *(int *)(param_1 + 0x80) = iVar3;
    *(undefined1 *)((int)param_1 + iVar11) = 0x3c;
    *(undefined1 *)(param_1 + 0x82) = 0x3c;
    FUN_0c496330(param_1,0x11,*(undefined4 *)(param_3 + 0x10));
    if (*(char *)(param_1 + 0x82) == '>') {
      FUN_0c491e14(param_1,0x20);
    }
    iVar11 = *(int *)(param_1 + 0x80);
    if (iVar11 == 0xff) {
      iVar11 = 0;
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      iVar3 = 1;
    }
    else {
      iVar3 = iVar11 + 1;
    }
    *(int *)(param_1 + 0x80) = iVar3;
    *(undefined1 *)((int)param_1 + iVar11) = 0x3e;
    *(undefined1 *)(param_1 + 0x82) = 0x3e;
    *(undefined4 *)(param_1 + 0x8a) = uVar26;
    *(undefined4 *)(param_1 + 0xa4) = uVar27;
    return;
  case 5:
    if (*(int *)(param_1 + 0x90) != 0) {
      puVar24 = (undefined1 *)0x2c79fd88;
      uVar2 = 0x61;
      iVar11 = *(int *)(param_1 + 0x80);
      while( true ) {
        if (iVar11 == 0xff) {
          *(undefined1 *)((int)param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
          iVar3 = 1;
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
          iVar11 = 0;
        }
        else {
          iVar3 = iVar11 + 1;
        }
        *(int *)(param_1 + 0x80) = iVar3;
        *(undefined1 *)((int)param_1 + iVar11) = uVar2;
        *(undefined1 *)(param_1 + 0x82) = uVar2;
        if (puVar24 == (undefined1 *)0x2c79fd8c) break;
        puVar24 = puVar24 + 1;
        uVar2 = *puVar24;
        iVar11 = iVar3;
      }
      FUN_0c068300(apiStack_68,0x2c6b5aec,*(int *)(param_3 + 0xc) + 1);
      iVar11 = func_0x0c434888(apiStack_68);
      if (iVar11 != 0) {
        iVar3 = *(int *)(param_1 + 0x80);
        ppiVar4 = apiStack_68;
        do {
          ppiVar21 = (int **)((int)ppiVar4 + 1);
          uVar2 = *(undefined1 *)ppiVar4;
          if (iVar3 == 0xff) {
            *(undefined1 *)((int)param_1 + 0xff) = 0;
            (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
            iVar14 = 1;
            *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
            iVar3 = 0;
          }
          else {
            iVar14 = iVar3 + 1;
          }
          *(int *)(param_1 + 0x80) = iVar14;
          *(undefined1 *)((int)param_1 + iVar3) = uVar2;
          *(undefined1 *)(param_1 + 0x82) = uVar2;
          iVar3 = iVar14;
          ppiVar4 = ppiVar21;
        } while ((int **)((int)apiStack_68 + iVar11) != ppiVar21);
        return;
      }
      return;
    }
    pcVar1 = (char *)FUN_0c491e58(param_1,param_3);
    if ((pcVar1 != (char *)0x0) &&
       (((*pcVar1 != '/' || (*(int *)(param_1 + 0x92) < 0)) ||
        (pcVar1 = (char *)FUN_0c491d44(pcVar1,*(int *)(param_1 + 0x92),pcVar1),
        pcVar1 != (char *)0x0)))) {
      puVar16 = *(undefined4 **)(param_1 + 0x88);
      *(undefined4 *)(param_1 + 0x88) = *puVar16;
      FUN_0c496330(param_1,0x11,pcVar1);
      *(undefined4 **)(param_1 + 0x88) = puVar16;
      return;
    }
    goto LAB_0c494312;
  case 6:
    iVar11 = *(int *)(param_3 + 0xc);
    if (iVar11 != 0) {
      FUN_0c491e90(param_1,0x2c79ff88);
      FUN_0c068300(apiStack_68,0x2c6b5aec,iVar11);
      iVar11 = func_0x0c434888(apiStack_68);
      if (iVar11 == 0) {
        iVar3 = *(int *)(param_1 + 0x80);
      }
      else {
        iVar14 = *(int *)(param_1 + 0x80);
        ppiVar4 = apiStack_68;
        do {
          ppiVar21 = (int **)((int)ppiVar4 + 1);
          uVar2 = *(undefined1 *)ppiVar4;
          if (iVar14 == 0xff) {
            *(undefined1 *)((int)param_1 + 0xff) = 0;
            (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
            iVar3 = 1;
            *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
            iVar14 = 0;
          }
          else {
            iVar3 = iVar14 + 1;
          }
          *(int *)(param_1 + 0x80) = iVar3;
          *(undefined1 *)((int)param_1 + iVar14) = uVar2;
          *(undefined1 *)(param_1 + 0x82) = uVar2;
          iVar14 = iVar3;
          ppiVar4 = ppiVar21;
        } while ((int **)((int)apiStack_68 + iVar11) != ppiVar21);
      }
      if (iVar3 == 0xff) {
        iVar3 = 0;
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3 + 1;
      *(undefined1 *)((int)param_1 + iVar3) = 0x7d;
      *(undefined1 *)(param_1 + 0x82) = 0x7d;
      return;
    }
    iVar11 = 0x2c79ff80;
    goto code_r0x0c494648;
  case 7:
    goto code_r0x0c4944f2;
  case 8:
    iVar11 = *(int *)(param_1 + 0x80);
    if (iVar11 == 0xff) {
      iVar11 = 0;
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      iVar3 = 1;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
    }
    else {
      iVar3 = iVar11 + 1;
    }
    *(int *)(param_1 + 0x80) = iVar3;
    *(undefined1 *)((int)param_1 + iVar11) = 0x7e;
    *(undefined1 *)(param_1 + 0x82) = 0x7e;
    pbVar9 = *(byte **)(param_3 + 0x10);
    goto code_r0x0c496330;
  case 9:
    puVar24 = (undefined1 *)0x2c79fdb0;
    uVar2 = 0x76;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79fdba) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    break;
  case 10:
    puVar24 = (undefined1 *)0x2c79fdbc;
    uVar2 = 0x56;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79fdc3) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    break;
  case 0xb:
    puVar24 = (undefined1 *)0x2c79fdc8;
    uVar2 = 99;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79fddf) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    puVar24 = (undefined1 *)0x2c79fde4;
    FUN_0c496330(param_1,0x11,*(undefined4 *)(param_3 + 0xc));
    uVar2 = 0x2d;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79fde7) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    goto code_r0x0c4944f2;
  case 0xc:
    puVar24 = (undefined1 *)0x2c79fdec;
    uVar2 = 0x74;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79fdf8) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    break;
  case 0xd:
    puVar24 = (undefined1 *)0x2c79fdfc;
    uVar2 = 0x74;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79fe0d) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    break;
  case 0xe:
    puVar24 = (undefined1 *)0x2c79fe10;
    uVar2 = 0x74;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79fe1f) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    break;
  case 0xf:
    puVar24 = (undefined1 *)0x2c79fe24;
    uVar2 = 0x6e;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79fe38) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    break;
  case 0x10:
    puVar24 = (undefined1 *)0x2c79fe28;
    uVar2 = 0x76;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79fe38) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    break;
  case 0x11:
    puVar24 = (undefined1 *)0x2c79fe3c;
    uVar2 = 99;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79fe55) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    break;
  case 0x12:
    puVar24 = (undefined1 *)0x2c79fe58;
    uVar2 = 0x6a;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79fe66) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    break;
  case 0x13:
    puVar24 = (undefined1 *)0x2c79fe68;
    uVar2 = 0x67;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79fe7a) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    break;
  case 0x14:
    puVar24 = (undefined1 *)0x2c79fe7c;
    uVar2 = 0x54;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79fe91) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    break;
  case 0x15:
    puVar24 = (undefined1 *)0x2c79fe94;
    uVar2 = 0x54;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79feac) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    break;
  case 0x16:
    puVar24 = (undefined1 *)0x2c79feb0;
    uVar2 = 0x72;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79fec4) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    puVar24 = (undefined1 *)0x2c79fea8;
    FUN_0c496330(param_1,0x11,*(undefined4 *)(param_3 + 0x10));
    uVar2 = 0x20;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79feac) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    break;
  case 0x17:
    puVar24 = (undefined1 *)0x2c79fec8;
    uVar2 = 0x68;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79fed8) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    break;
  case 0x18:
    iVar3 = *(int *)(param_3 + 0xc);
    iVar11 = *(int *)(param_3 + 0x10);
    if (iVar11 != 0) {
      puVar24 = (undefined1 *)(iVar3 + -1);
      iVar14 = *(int *)(param_1 + 0x80);
      do {
        puVar24 = puVar24 + 1;
        uVar2 = *puVar24;
        if (iVar14 == 0xff) {
          *(undefined1 *)((int)param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
          iVar7 = 1;
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
          iVar14 = 0;
        }
        else {
          iVar7 = iVar14 + 1;
        }
        *(int *)(param_1 + 0x80) = iVar7;
        *(undefined1 *)((int)param_1 + iVar14) = uVar2;
        *(undefined1 *)(param_1 + 0x82) = uVar2;
        iVar14 = iVar7;
      } while (puVar24 != (undefined1 *)(iVar11 + iVar3 + -1));
      return;
    }
    return;
  case 0x19:
  case 0x1a:
  case 0x1b:
    apiStack_68[0] = *(int **)(param_1 + 0x8a);
    for (piVar28 = apiStack_68[0]; piVar28 != (int *)0x0; piVar28 = (int *)*piVar28) {
      if (piVar28[2] == 0) {
        if (2 < *(byte *)piVar28[1] - 0x19) {
          bVar29 = false;
          goto code_r0x0c4943f4;
        }
        if (uVar23 == *(byte *)piVar28[1]) goto code_r0x0c49435e;
      }
    }
    bVar29 = false;
    goto code_r0x0c4943f4;
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x25:
  case 0x26:
  case 0x4e:
  case 0x50:
  case 0x51:
    bVar29 = false;
code_r0x0c494320:
    apiStack_68[0] = *(int **)(param_1 + 0x8a);
    *(int ***)(param_1 + 0x8a) = apiStack_68;
    apiStack_60[1] = *(int **)(param_1 + 0x88);
    apiStack_68[1] = (int *)param_3;
    goto code_r0x0c49433e;
  case 0x23:
  case 0x24:
    pbVar25 = *(byte **)(param_3 + 0xc);
    uVar19 = (uint)*pbVar25;
    pbVar9 = pbVar25;
    if (*(int *)(param_1 + 0x90) == 0) {
      bVar29 = false;
      if (uVar19 == 5) {
        iVar11 = *(int *)(param_1 + 0x9a);
        if (0 < iVar11) {
          iVar3 = 0;
          iVar14 = *(int *)(param_1 + 0x98);
          do {
            iVar7 = iVar3 * 8;
            iVar3 = iVar3 + 1;
            if (pbVar25 == *(byte **)(*(int *)(param_1 + 0x98) + iVar7)) {
              puVar16 = *(undefined4 **)(param_1 + 0x96);
              goto joined_r0x0c495f60;
            }
            iVar14 = iVar14 + 8;
          } while (iVar3 != iVar11);
        }
        if (*(int *)(param_1 + 0x9c) <= iVar11) goto LAB_0c494312;
        iVar3 = *(int *)(param_1 + 0x98);
        piVar28 = *(int **)(param_1 + 0x88);
        *(int *)(param_1 + 0x9a) = iVar11 + 1;
        *(byte **)(iVar3 + iVar11 * 8) = pbVar25;
        puVar16 = (undefined4 *)(iVar3 + iVar11 * 8 + 4);
        if (piVar28 != (int *)0x0) {
          iVar11 = *(int *)(param_1 + 0xa0);
          iVar3 = *(int *)(param_1 + 0xa2);
          puVar17 = puVar16;
          do {
            if (iVar3 <= iVar11) goto LAB_0c494312;
            iVar14 = piVar28[1];
            puVar16 = (undefined4 *)(*(int *)(param_1 + 0x9e) + iVar11 * 8);
            iVar11 = iVar11 + 1;
            *(int *)(param_1 + 0xa0) = iVar11;
            puVar16[1] = iVar14;
            *puVar17 = puVar16;
            piVar28 = (int *)*piVar28;
            puVar17 = puVar16;
          } while (piVar28 != (int *)0x0);
        }
        *puVar16 = 0;
code_r0x0c495f7e:
        pbVar9 = (byte *)FUN_0c491e58(param_1,pbVar25);
        if (pbVar9 == (byte *)0x0) goto LAB_0c494312;
        goto code_r0x0c495f90;
      }
    }
    else {
      bVar29 = false;
    }
    goto code_r0x0c4943de;
  case 0x27:
    iVar3 = **(int **)(param_3 + 0xc);
    iVar11 = (*(int **)(param_3 + 0xc))[1];
    if (iVar11 != 0) {
      puVar24 = (undefined1 *)(iVar3 + -1);
      iVar14 = *(int *)(param_1 + 0x80);
      do {
        puVar24 = puVar24 + 1;
        uVar2 = *puVar24;
        if (iVar14 == 0xff) {
          *(undefined1 *)((int)param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
          iVar7 = 1;
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
          iVar14 = 0;
        }
        else {
          iVar7 = iVar14 + 1;
        }
        *(int *)(param_1 + 0x80) = iVar7;
        *(undefined1 *)((int)param_1 + iVar14) = uVar2;
        *(undefined1 *)(param_1 + 0x82) = uVar2;
        iVar14 = iVar7;
      } while (puVar24 != (undefined1 *)(iVar11 + iVar3 + -1));
      return;
    }
    return;
  case 0x28:
    break;
  case 0x29:
    if (*(int *)(param_3 + 0xc) != 0) {
      apiStack_68[0] = *(int **)(param_1 + 0x8a);
      *(int ***)(param_1 + 0x8a) = apiStack_68;
      apiStack_60[0] = (int *)0x0;
      apiStack_60[1] = *(int **)(param_1 + 0x88);
      apiStack_68[1] = (int *)param_3;
      FUN_0c496330(param_1,0x11);
      *(int **)(param_1 + 0x8a) = apiStack_68[0];
      if (apiStack_60[0] != (int *)0x0) {
        return;
      }
      FUN_0c491e14(param_1,0x20);
    }
    iVar11 = *(int *)(param_1 + 0x8a);
    for (piVar28 = (int *)iVar11; (piVar28 != (int *)0x0 && (piVar28[2] == 0));
        piVar28 = (int *)*piVar28) {
      uVar23 = *(byte *)piVar28[1] - 0x19 & 0xff;
      uVar19 = 1 << uVar23;
      if (uVar23 < 0x13) {
        if ((uVar19 & 0x43107) == 0) {
          if ((uVar19 & 0xe00) == 0) goto code_r0x0c496a02;
          if (((*(byte *)(param_1 + 0x82) & 0xfd) == 0x28) || (*(byte *)(param_1 + 0x82) == 0x20))
          goto code_r0x0c496a70;
code_r0x0c496afc:
          iVar14 = *(int *)(param_1 + 0x80);
          if (iVar14 == 0xff) {
            *(undefined1 *)((int)param_1 + 0xff) = 0;
            (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
            iVar3 = 1;
            *(undefined1 *)param_1 = 0x20;
            *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
          }
          else {
            iVar3 = iVar14 + 1;
            *(int *)(param_1 + 0x80) = iVar3;
            *(undefined1 *)((int)param_1 + iVar14) = 0x20;
            *(undefined1 *)(param_1 + 0x82) = 0x20;
            if (iVar3 == 0xff) goto code_r0x0c496b16;
          }
code_r0x0c496a78:
          iVar14 = iVar3 + 1;
        }
        else {
          if (*(char *)(param_1 + 0x82) != ' ') goto code_r0x0c496afc;
code_r0x0c496a70:
          iVar3 = *(int *)(param_1 + 0x80);
          if (iVar3 != 0xff) goto code_r0x0c496a78;
code_r0x0c496b16:
          *(undefined1 *)((int)param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x84))(param_1,iVar3,*(undefined4 *)(param_1 + 0x86));
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
          iVar14 = 1;
          iVar3 = 0;
        }
        *(int *)(param_1 + 0x80) = iVar14;
        *(undefined1 *)((int)param_1 + iVar3) = 0x28;
        uVar27 = *(undefined4 *)(param_1 + 0x8a);
        *(undefined1 *)(param_1 + 0x82) = 0x28;
        *(undefined4 *)(param_1 + 0x8a) = 0;
        FUN_0c496ba8(param_1,0x11,iVar11,0);
        iVar3 = *(int *)(param_1 + 0x80);
        if (iVar3 == 0xff) {
          *(undefined1 *)((int)param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
          iVar3 = 2;
          *(undefined1 *)(param_1 + 0x82) = 0x28;
          *(undefined4 *)(param_1 + 0x80) = 2;
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
          *param_1 = 0x2829;
          iVar14 = *(int *)(param_3 + 0x10);
          goto joined_r0x0c496b7c;
        }
        iVar14 = iVar3 + 1;
        *(int *)(param_1 + 0x80) = iVar14;
        *(undefined1 *)((int)param_1 + iVar3) = 0x29;
        *(undefined1 *)(param_1 + 0x82) = 0x29;
        goto joined_r0x0c496aba;
      }
code_r0x0c496a02:
    }
    uVar27 = *(undefined4 *)(param_1 + 0x8a);
    *(undefined4 *)(param_1 + 0x8a) = 0;
    FUN_0c496ba8(param_1,0x11,iVar11);
    iVar14 = *(int *)(param_1 + 0x80);
joined_r0x0c496aba:
    if (iVar14 == 0xff) {
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      iVar3 = 1;
      *(undefined4 *)(param_1 + 0x80) = 1;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      *(undefined1 *)param_1 = 0x28;
      *(undefined1 *)(param_1 + 0x82) = 0x28;
      iVar14 = *(int *)(param_3 + 0x10);
joined_r0x0c496b7c:
      if (iVar14 != 0) goto code_r0x0c496a36;
    }
    else {
      iVar3 = iVar14 + 1;
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar14) = 0x28;
      *(undefined1 *)(param_1 + 0x82) = 0x28;
      if (*(int *)(param_3 + 0x10) != 0) {
code_r0x0c496a36:
        FUN_0c496330(param_1,0x11);
        iVar3 = *(int *)(param_1 + 0x80);
      }
      if (iVar3 == 0xff) {
        iVar3 = 0;
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar14 = 1;
        goto code_r0x0c496a48;
      }
    }
    iVar14 = iVar3 + 1;
code_r0x0c496a48:
    *(int *)(param_1 + 0x80) = iVar14;
    *(undefined1 *)((int)param_1 + iVar3) = 0x29;
    *(undefined1 *)(param_1 + 0x82) = 0x29;
    FUN_0c496ba8(param_1,0x11,iVar11,1);
    *(undefined4 *)(param_1 + 0x8a) = uVar27;
    return;
  case 0x2a:
    piVar28 = *(int **)(param_1 + 0x8a);
    apiStack_60[0] = (int *)0x0;
    apiStack_60[1] = *(int **)(param_1 + 0x88);
    *(int ***)(param_1 + 0x8a) = apiStack_68;
    apiStack_68[0] = piVar28;
    if (piVar28 == (int *)0x0) {
      apiStack_68[1] = (int *)param_3;
      FUN_0c496330(param_1,0x11,*(undefined4 *)(param_3 + 0x10));
      *(undefined4 *)(param_1 + 0x8a) = 0;
      if (apiStack_60[0] != (int *)0x0) {
        return;
      }
    }
    else {
      uVar23 = 1;
      piVar20 = piVar28;
      ppiVar4 = apiStack_68;
      do {
        if (2 < *(byte *)piVar20[1] - 0x19) break;
        if (piVar20[2] == 0) {
          if (3 < uVar23) goto LAB_0c494312;
          piVar5 = (int *)piVar20[1];
          piVar10 = (int *)piVar20[2];
          piVar13 = (int *)piVar20[3];
          apiStack_68[uVar23 * 4] = (int *)*piVar20;
          apiStack_68[uVar23 * 4 + 1] = piVar5;
          apiStack_68[uVar23 * 4 + 2] = piVar10;
          apiStack_68[uVar23 * 4 + 3] = piVar13;
          apiStack_68[uVar23 * 4] = (int *)ppiVar4;
          ppiVar4 = apiStack_68 + uVar23 * 4;
          uVar23 = uVar23 + 1;
          *(int ***)(param_1 + 0x8a) = ppiVar4;
          piVar20[2] = 1;
        }
        piVar20 = (int *)*piVar20;
      } while (piVar20 != (int *)0x0);
      apiStack_68[1] = (int *)param_3;
      FUN_0c496330(param_1,0x11,*(undefined4 *)(param_3 + 0x10));
      *(int **)(param_1 + 0x8a) = piVar28;
      if (apiStack_60[0] != (int *)0x0) {
        return;
      }
      if (uVar23 != 1) {
        ppiVar4 = apiStack_68 + uVar23 * 4;
        do {
          uVar23 = uVar23 - 1;
          FUN_0c49638c(param_1,0x11,ppiVar4[-3]);
          ppiVar4 = ppiVar4 + -4;
        } while (uVar23 != 1);
      }
    }
    FUN_0c496df0(param_1,0x11,param_3,*(undefined4 *)(param_1 + 0x8a));
    return;
  case 0x2b:
  case 0x2d:
    apiStack_60[1] = *(int **)(param_1 + 0x88);
    apiStack_68[0] = *(int **)(param_1 + 0x8a);
    *(int ***)(param_1 + 0x8a) = apiStack_68;
    apiStack_60[0] = (int *)0x0;
    apiStack_68[1] = (int *)param_3;
    FUN_0c496330(param_1,0x11,*(undefined4 *)(param_3 + 0x10));
    if (apiStack_60[0] == (int *)0x0) {
      FUN_0c49638c(param_1,0x11,param_3);
    }
    *(int **)(param_1 + 0x8a) = apiStack_68[0];
    return;
  case 0x2c:
    if (*(short *)(param_3 + 0x12) != 0) {
      FUN_0c491e90(param_1,0x2c79fef8);
    }
    if (*(int *)(*(int *)(param_3 + 0xc) + 0xc) != 0x2c7a064c) {
      FUN_0c496330(param_1,0x11);
      iVar11 = *(int *)(param_1 + 0x80);
      if (iVar11 == 0xff) {
        iVar11 = 0;
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      }
      *(int *)(param_1 + 0x80) = iVar11 + 1;
      *(undefined1 *)((int)param_1 + iVar11) = 0x20;
      *(undefined1 *)(param_1 + 0x82) = 0x20;
    }
    if (*(short *)(param_3 + 0x10) == 0) {
      iVar11 = 0x2c79ff08;
    }
    else {
      iVar11 = 0x2c79ff00;
    }
    goto code_r0x0c494648;
  case 0x2e:
  case 0x2f:
    if (*(int *)(param_3 + 0xc) != 0) {
      FUN_0c496330(param_1,0x11);
    }
    if (*(int *)(param_3 + 0x10) == 0) {
      return;
    }
    uVar19 = *(uint *)(param_1 + 0x80);
    uVar23 = uVar19;
    if (0xfd < uVar19) {
      uVar23 = 0;
      *(undefined1 *)((int)param_1 + uVar19) = 0;
      (**(code **)(param_1 + 0x84))(param_1,uVar19,*(undefined4 *)(param_1 + 0x86));
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
    }
    puVar24 = (undefined1 *)0x2c79ff10;
    uVar2 = 0x2c;
    while( true ) {
      if (uVar23 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        uVar19 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        uVar23 = 0;
      }
      else {
        uVar19 = uVar23 + 1;
      }
      *(uint *)(param_1 + 0x80) = uVar19;
      *(undefined1 *)((int)param_1 + uVar23) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79ff11) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      uVar23 = uVar19;
    }
    iVar11 = *(int *)(param_1 + 0x94);
    FUN_0c496330(param_1,0x11,*(undefined4 *)(param_3 + 0x10));
    if (*(int *)(param_1 + 0x94) == iVar11) {
      if (*(uint *)(param_1 + 0x80) == uVar19) {
        *(uint *)(param_1 + 0x80) = uVar19 - 2;
        return;
      }
      return;
    }
    return;
  case 0x30:
    puVar24 = (undefined1 *)0x2c79fd90;
    uVar2 = 0x74;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79fdad) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    break;
  case 0x31:
    uVar27 = *(undefined4 *)(param_3 + 0x10);
    if (*(int *)(param_3 + 0xc) != 0) {
      FUN_0c496330(param_1,0x11);
    }
    iVar11 = *(int *)(param_1 + 0x80);
    if (iVar11 == 0xff) {
      iVar11 = 0;
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      iVar3 = 1;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
    }
    else {
      iVar3 = iVar11 + 1;
    }
    *(int *)(param_1 + 0x80) = iVar3;
    *(undefined1 *)((int)param_1 + iVar11) = 0x7b;
    *(undefined1 *)(param_1 + 0x82) = 0x7b;
    FUN_0c496330(param_1,0x11,uVar27);
    iVar14 = *(int *)(param_1 + 0x80);
    if (iVar14 == 0xff) goto code_r0x0c49582e;
    goto code_r0x0c49521a;
  case 0x32:
    iVar3 = *(int *)(param_3 + 0xc);
    uVar2 = 0x6f;
    puVar24 = (undefined1 *)0x2c79ff14;
    iVar14 = *(int *)(iVar3 + 8);
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar7 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar7 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar7;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79ff1b) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar7;
    }
    pbVar9 = *(byte **)(iVar3 + 4);
    if (*pbVar9 - 0x61 < 0x1a) {
      if (iVar7 == 0xff) {
        iVar7 = 0;
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        pbVar9 = *(byte **)(iVar3 + 4);
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      }
      *(int *)(param_1 + 0x80) = iVar7 + 1;
      *(undefined1 *)((int)param_1 + iVar7) = 0x20;
      *(undefined1 *)(param_1 + 0x82) = 0x20;
    }
    iVar11 = iVar14 + -1;
    if (pbVar9[iVar11] != 0x20) {
      iVar11 = iVar14;
    }
    if (iVar11 != 0) {
      pbVar9 = pbVar9 + -1;
      pbVar25 = pbVar9 + iVar11;
      iVar11 = *(int *)(param_1 + 0x80);
      do {
        pbVar9 = pbVar9 + 1;
        bVar8 = *pbVar9;
        if (iVar11 == 0xff) {
          *(undefined1 *)((int)param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
          iVar3 = 1;
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
          iVar11 = 0;
        }
        else {
          iVar3 = iVar11 + 1;
        }
        *(int *)(param_1 + 0x80) = iVar3;
        *(byte *)((int)param_1 + iVar11) = bVar8;
        *(byte *)(param_1 + 0x82) = bVar8;
        iVar11 = iVar3;
      } while (pbVar25 != pbVar9);
      return;
    }
    return;
  case 0x33:
    puVar24 = (undefined1 *)0x2c79ff20;
    uVar2 = 0x6f;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79ff28) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    goto code_r0x0c4944f2;
  default:
    goto LAB_0c494312;
  case 0x35:
    puVar24 = (undefined1 *)0x2c79ff20;
    uVar2 = 0x6f;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79ff28) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    if (*(byte **)(param_1 + 0xa4) != (byte *)0x0) {
      apiStack_68[0] = *(int **)(param_1 + 0x88);
      *(int ***)(param_1 + 0x88) = apiStack_68;
      apiStack_68[1] = (int *)*(byte **)(param_1 + 0xa4);
    }
    if (**(char **)(param_3 + 0xc) == '\x04') {
      FUN_0c496330(param_1,0x11,*(undefined4 *)(*(char **)(param_3 + 0xc) + 0xc));
      if (*(int *)(param_1 + 0xa4) != 0) {
        *(int **)(param_1 + 0x88) = apiStack_68[0];
      }
      if (*(char *)(param_1 + 0x82) == '<') {
        FUN_0c491e14(param_1,0x20);
      }
      iVar11 = *(int *)(param_1 + 0x80);
      if (iVar11 == 0xff) {
        iVar11 = 0;
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      }
      *(int *)(param_1 + 0x80) = iVar11 + 1;
      *(undefined1 *)((int)param_1 + iVar11) = 0x3c;
      *(undefined1 *)(param_1 + 0x82) = 0x3c;
      FUN_0c496330(param_1,0x11,*(undefined4 *)(*(int *)(param_3 + 0xc) + 0x10));
      if (*(char *)(param_1 + 0x82) == '>') {
        FUN_0c491e14(param_1,0x20);
      }
      iVar11 = *(int *)(param_1 + 0x80);
      if (iVar11 == 0xff) {
        iVar11 = 0;
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      }
      *(int *)(param_1 + 0x80) = iVar11 + 1;
      *(undefined1 *)((int)param_1 + iVar11) = 0x3e;
      *(undefined1 *)(param_1 + 0x82) = 0x3e;
      return;
    }
    FUN_0c496330(param_1,0x11);
    if (*(int *)(param_1 + 0xa4) != 0) {
      *(int **)(param_1 + 0x88) = apiStack_68[0];
      return;
    }
    return;
  case 0x36:
    pbVar25 = *(byte **)(param_3 + 0xc);
code_r0x0c495132:
    pbVar9 = pbVar25;
    if (*pbVar25 == 0x32) {
      iVar11 = *(int *)(*(int *)(pbVar25 + 0xc) + 4);
      iVar3 = *(int *)(*(int *)(pbVar25 + 0xc) + 8);
      if (iVar3 != 0) {
        puVar24 = (undefined1 *)(iVar11 + -1);
        puVar22 = (undefined1 *)(iVar3 + iVar11 + -1);
        iVar11 = *(int *)(param_1 + 0x80);
        do {
          while( true ) {
            puVar24 = puVar24 + 1;
            uVar2 = *puVar24;
            if (iVar11 != 0xff) break;
            *(undefined1 *)((int)param_1 + 0xff) = 0;
            (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
            *(undefined4 *)(param_1 + 0x80) = 1;
            *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
            *(undefined1 *)param_1 = uVar2;
            *(undefined1 *)(param_1 + 0x82) = uVar2;
            iVar11 = 1;
            if (puVar24 == puVar22) {
              return;
            }
          }
          *(int *)(param_1 + 0x80) = iVar11 + 1;
          *(undefined1 *)((int)param_1 + iVar11) = uVar2;
          *(undefined1 *)(param_1 + 0x82) = uVar2;
          iVar11 = iVar11 + 1;
        } while (puVar24 != puVar22);
      }
      return;
    }
    goto code_r0x0c496330;
  case 0x37:
    pbVar25 = *(byte **)(param_3 + 0xc);
    pbVar9 = *(byte **)(param_3 + 0x10);
    if (*pbVar25 != 0x32) {
      if (*pbVar25 == 0x34) {
        iVar11 = *(int *)(param_1 + 0x80);
        if (iVar11 == 0xff) {
          iVar11 = 0;
          *(undefined1 *)((int)param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        }
        *(int *)(param_1 + 0x80) = iVar11 + 1;
        *(undefined1 *)((int)param_1 + iVar11) = 0x28;
        *(undefined1 *)(param_1 + 0x82) = 0x28;
        FUN_0c496330(param_1,0x11,*(undefined4 *)(pbVar25 + 0xc));
        FUN_0c491e14(param_1,0x29);
      }
      else {
        FUN_0c496fb8(param_1,0x11,pbVar25);
      }
      goto code_r0x0c4949d2;
    }
    pcVar1 = (char *)**(undefined4 **)(pbVar25 + 0xc);
    if (((*pcVar1 == 'a') && (pcVar1[1] == 'd')) && (pcVar1[2] == '\0')) {
      bVar8 = *pbVar9;
      if (bVar8 != 3) goto code_r0x0c495bd8;
      if ((**(byte **)(pbVar9 + 0xc) == 1) && (**(char **)(pbVar9 + 0x10) == ')')) {
        pbVar9 = *(byte **)(pbVar9 + 0xc);
      }
    }
    else {
      bVar8 = *pbVar9;
code_r0x0c495bd8:
      if (bVar8 == 0x39) {
        hal_i2c_close(param_1,0x11,*(undefined4 *)(pbVar9 + 0xc));
        goto code_r0x0c495132;
      }
    }
    if (*pcVar1 == 's') {
      if ((pcVar1[1] == 'Z') && (pcVar1[2] == '\0')) {
        pcVar1 = (char *)FUN_0c491ef4(param_1,pbVar9);
        iVar11 = 0;
        for (; ((pcVar1 != (char *)0x0 && (*pcVar1 == '/')) && (*(int *)(pcVar1 + 0xc) != 0));
            pcVar1 = *(char **)(pcVar1 + 0x10)) {
          iVar11 = iVar11 + 1;
        }
        FUN_0c068300(auStack_34,0x2c6b5aec,iVar11);
        iVar11 = func_0x0c434888(auStack_34);
        if (iVar11 != 0) {
          puVar22 = auStack_34 + iVar11;
          iVar11 = *(int *)(param_1 + 0x80);
          puVar24 = auStack_34;
          do {
            while( true ) {
              puVar18 = puVar24 + 1;
              uVar2 = *puVar24;
              puVar24 = puVar18;
              if (iVar11 != 0xff) break;
              *(undefined1 *)((int)param_1 + 0xff) = 0;
              (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
              *(undefined4 *)(param_1 + 0x80) = 1;
              *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
              *(undefined1 *)param_1 = uVar2;
              *(undefined1 *)(param_1 + 0x82) = uVar2;
              iVar11 = 1;
              if (puVar18 == puVar22) {
                return;
              }
            }
            *(int *)(param_1 + 0x80) = iVar11 + 1;
            *(undefined1 *)((int)param_1 + iVar11) = uVar2;
            *(undefined1 *)(param_1 + 0x82) = uVar2;
            iVar11 = iVar11 + 1;
          } while (puVar18 != puVar22);
        }
        return;
      }
      if ((pcVar1[1] == 'P') && (pcVar1[2] == '\0')) {
        iVar11 = 0;
        do {
          if ((*pbVar9 != 0x2f) || (pcVar1 = *(char **)(pbVar9 + 0xc), pcVar1 == (char *)0x0))
          break;
          if (*pcVar1 == 'L') {
            pcVar1 = (char *)FUN_0c491ef4(param_1,*(undefined4 *)(pcVar1 + 0xc));
            if (pcVar1 != (char *)0x0) {
              iVar3 = 0;
              do {
                if ((*pcVar1 != '/') || (*(int *)(pcVar1 + 0xc) == 0)) break;
                pcVar1 = *(char **)(pcVar1 + 0x10);
                iVar3 = iVar3 + 1;
              } while (pcVar1 != (char *)0x0);
              iVar11 = iVar11 + iVar3;
            }
          }
          else {
            iVar11 = iVar11 + 1;
          }
          pbVar9 = *(byte **)(pbVar9 + 0x10);
        } while (pbVar9 != (byte *)0x0);
        FUN_0c068300(apiStack_68,0x2c6b5aec,iVar11);
        iVar11 = func_0x0c434888(apiStack_68);
        if (iVar11 != 0) {
          iVar3 = *(int *)(param_1 + 0x80);
          ppiVar4 = apiStack_68;
          do {
            ppiVar21 = (int **)((int)ppiVar4 + 1);
            uVar2 = *(undefined1 *)ppiVar4;
            if (iVar3 == 0xff) {
              *(undefined1 *)((int)param_1 + 0xff) = 0;
              (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
              iVar14 = 1;
              *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
              iVar3 = 0;
            }
            else {
              iVar14 = iVar3 + 1;
            }
            *(int *)(param_1 + 0x80) = iVar14;
            *(undefined1 *)((int)param_1 + iVar3) = uVar2;
            *(undefined1 *)(param_1 + 0x82) = uVar2;
            iVar3 = iVar14;
            ppiVar4 = ppiVar21;
          } while ((int **)((int)apiStack_68 + iVar11) != ppiVar21);
          return;
        }
        return;
      }
    }
    FUN_0c496fb8(param_1,0x11,pbVar25);
    if (((*pcVar1 != 'g') || (pcVar1[1] != 's')) || (pcVar1[2] != '\0')) {
      if (((*pcVar1 != 's') || (pcVar1[1] != 't')) || (pcVar1[2] != '\0')) {
code_r0x0c4949d2:
        bVar8 = *pbVar9;
        bVar29 = 0x30 < bVar8;
        if (bVar8 != 0x31) {
          bVar29 = bVar8 != 0;
        }
        if ((!bVar29 || (bVar8 == 0x31 || bVar8 == 1)) || (bVar8 == 6)) {
          bVar29 = true;
        }
        else {
          iVar11 = *(int *)(param_1 + 0x80);
          if (iVar11 == 0xff) {
            *(bool *)((int)param_1 + 0xff) = bVar8 == 6;
            (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
            iVar3 = 1;
            *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
            iVar11 = 0;
          }
          else {
            iVar3 = iVar11 + 1;
          }
          *(int *)(param_1 + 0x80) = iVar3;
          bVar29 = false;
          *(undefined1 *)((int)param_1 + iVar11) = 0x28;
          *(undefined1 *)(param_1 + 0x82) = 0x28;
        }
        if ((*(int *)(pbVar9 + 4) < 2) && (iVar11 = *(int *)(param_1 + 0x8e), iVar11 < 0x401)) {
          *(int *)(pbVar9 + 4) = *(int *)(pbVar9 + 4) + 1;
          uVar27 = *(undefined4 *)(param_1 + 0x96);
          *(int *)(param_1 + 0x8e) = iVar11 + 1;
          *(undefined1 **)(param_1 + 0x96) = &stack0xffffffe8;
          FUN_0c494238(param_1,0x11,pbVar9);
          iVar11 = *(int *)(pbVar9 + 4);
          iVar3 = *(int *)(param_1 + 0x8e);
          *(undefined4 *)(param_1 + 0x96) = uVar27;
          *(int *)(pbVar9 + 4) = iVar11 + -1;
          *(int *)(param_1 + 0x8e) = iVar3 + -1;
        }
        else {
          *(undefined4 *)(param_1 + 0x8c) = 1;
        }
        if (!bVar29) {
          iVar11 = *(int *)(param_1 + 0x80);
          if (iVar11 == 0xff) {
            *(undefined1 *)((int)param_1 + 0xff) = 0;
            (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
            iVar3 = 1;
            *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
            iVar11 = 0;
          }
          else {
            iVar3 = iVar11 + 1;
          }
          *(int *)(param_1 + 0x80) = iVar3;
          *(undefined1 *)((int)param_1 + iVar11) = 0x29;
          *(undefined1 *)(param_1 + 0x82) = 0x29;
          return;
        }
        return;
      }
      FUN_0c491e14(param_1,0x28);
      FUN_0c496330(param_1,0x11,pbVar9);
      uVar2 = 0x29;
      goto code_r0x0c4950e6;
    }
    goto code_r0x0c496330;
  case 0x38:
    if (**(char **)(param_3 + 0x10) == '9') {
      if ((((byte *)**(undefined4 **)(*(int *)(param_3 + 0xc) + 0xc))[1] == 99) &&
         ((uVar23 = (uint)*(byte *)**(undefined4 **)(*(int *)(param_3 + 0xc) + 0xc), uVar23 - 99 < 2
          || (uVar23 - 0x72 < 2)))) {
        FUN_0c496fb8(param_1,0x11);
        FUN_0c491e14(param_1,0x3c);
        FUN_0c496330(param_1,0x11,*(undefined4 *)(*(int *)(param_3 + 0x10) + 0xc));
        FUN_0c491e90(param_1,0x2c79ff2c);
        FUN_0c496330(param_1,0x11,*(undefined4 *)(*(int *)(param_3 + 0x10) + 0x10));
        uVar2 = 0x29;
      }
      else {
        iVar11 = FUN_0c497480(param_1,0x11,param_3);
        if (iVar11 != 0) {
          return;
        }
        iVar11 = FUN_0c4976d8(param_1,0x11,param_3);
        if (iVar11 != 0) {
          return;
        }
        pcVar1 = *(char **)(param_3 + 0xc);
        if (((*pcVar1 == '2') && (*(int *)(*(int *)(pcVar1 + 0xc) + 8) == 1)) &&
           (**(char **)(*(int *)(pcVar1 + 0xc) + 4) == '>')) {
          FUN_0c491e14(param_1,0x28);
          pcVar1 = *(char **)(param_3 + 0xc);
        }
        iVar11 = func_0x0c434c78(**(undefined4 **)(pcVar1 + 0xc),0x2c79ff30);
        if ((iVar11 == 0) &&
           (pcVar1 = *(char **)(*(int *)(param_3 + 0x10) + 0xc), *pcVar1 == '\x03')) {
          if (**(char **)(pcVar1 + 0x10) != ')') {
            *(undefined4 *)(param_1 + 0x8c) = 1;
          }
          hal_i2c_close(param_1,0x11,*(undefined4 *)(pcVar1 + 0xc));
        }
        else {
          hal_i2c_close(param_1,0x11,*(undefined4 *)(*(int *)(param_3 + 0x10) + 0xc));
        }
        iVar3 = *(int *)(param_3 + 0xc);
        uVar27 = **(undefined4 **)(iVar3 + 0xc);
        iVar11 = func_0x0c434c78(uVar27,0x2c79ff34);
        if (iVar11 == 0) {
          FUN_0c491e14(param_1,0x5b);
          FUN_0c496330(param_1,0x11,*(undefined4 *)(*(int *)(param_3 + 0x10) + 0x10));
          FUN_0c491e14(param_1,0x5d);
        }
        else {
          iVar11 = func_0x0c434c78(uVar27,0x2c79ff30);
          if (iVar11 != 0) {
            FUN_0c496fb8(param_1,0x11,iVar3);
          }
          hal_i2c_close(param_1,0x11,*(undefined4 *)(*(int *)(param_3 + 0x10) + 0x10));
        }
        if (**(char **)(param_3 + 0xc) != '2') {
          return;
        }
        iVar11 = *(int *)(*(char **)(param_3 + 0xc) + 0xc);
        if (*(int *)(iVar11 + 8) != 1) {
          return;
        }
        if (**(char **)(iVar11 + 4) != '>') {
          return;
        }
        uVar2 = 0x29;
      }
      goto code_r0x0c4950e6;
    }
    goto LAB_0c494312;
  case 0x3a:
    if ((**(char **)(param_3 + 0x10) == ';') &&
       (**(char **)(*(char **)(param_3 + 0x10) + 0x10) == '<')) {
      iVar11 = FUN_0c497480(param_1,0x11,param_3);
      if (iVar11 != 0) {
        return;
      }
      iVar11 = FUN_0c4976d8(param_1,0x11,param_3);
      if (iVar11 != 0) {
        return;
      }
      iVar14 = *(int *)(param_3 + 0xc);
      iVar3 = *(int *)(*(int *)(param_3 + 0x10) + 0xc);
      iVar11 = *(int *)(*(int *)(param_3 + 0x10) + 0x10);
      uVar27 = *(undefined4 *)(iVar11 + 0xc);
      pbVar9 = *(byte **)(iVar11 + 0x10);
      iVar11 = func_0x0c434c78(**(undefined4 **)(iVar14 + 0xc),0x2c79ff38);
      if (iVar11 == 0) {
        hal_i2c_close(param_1,0x11,iVar3);
        FUN_0c496fb8(param_1,0x11,iVar14);
        hal_i2c_close(param_1,0x11,uVar27);
        FUN_0c491e90(param_1,0x2c79ff3c);
      }
      else {
        FUN_0c491e90(param_1,0x2c79ff40);
        if (*(int *)(iVar3 + 0xc) != 0) {
          hal_i2c_close(param_1,0x11,iVar3);
          FUN_0c491e14(param_1,0x20);
        }
        FUN_0c496330(param_1,0x11,uVar27);
        if (pbVar9 == (byte *)0x0) {
          return;
        }
      }
      goto code_r0x0c4949d2;
    }
LAB_0c494312:
    *(undefined4 *)(param_1 + 0x8c) = 1;
    return;
  case 0x3d:
  case 0x3e:
    pcVar1 = *(char **)(param_3 + 0xc);
    if (*pcVar1 != '\'') {
      bVar8 = 0;
code_r0x0c4944ac:
      iVar11 = *(int *)(param_1 + 0x80);
      if (iVar11 == 0xff) {
        iVar11 = 0;
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        pcVar1 = *(char **)(param_3 + 0xc);
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar3 = 1;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = 0x28;
      *(undefined1 *)(param_1 + 0x82) = 0x28;
      FUN_0c496330(param_1,0x11,pcVar1);
      iVar11 = *(int *)(param_1 + 0x80);
      if (iVar11 == 0xff) {
        iVar11 = 0;
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar3 = 1;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = 0x29;
      *(undefined1 *)(param_1 + 0x82) = 0x29;
      if (*param_3 == 0x3e) {
        FUN_0c491e14(param_1,0x2d);
      }
      if (bVar8 == 8) {
        FUN_0c491e14(param_1,0x5b);
        FUN_0c496330(param_1,0x11,*(undefined4 *)(param_3 + 0x10));
        uVar2 = 0x5d;
        goto code_r0x0c4950e6;
      }
      goto code_r0x0c4944f2;
    }
    bVar8 = *(byte *)(*(int *)(pcVar1 + 0xc) + 0x10);
    if (6 < bVar8) {
      if ((((bVar8 == 7) && (pcVar15 = *(char **)(param_3 + 0x10), *pcVar15 == '\0')) &&
          (*(int *)(pcVar15 + 0x10) == 1)) && (uVar23 == 0x3d)) {
        if (**(char **)(pcVar15 + 0xc) == '0') {
          iVar11 = 0x2c79ff50;
          goto code_r0x0c494648;
        }
        if (**(char **)(pcVar15 + 0xc) == '1') {
          iVar11 = 0x2c79ff58;
          goto code_r0x0c494648;
        }
      }
      goto code_r0x0c4944ac;
    }
    if ((bVar8 == 0) || (**(char **)(param_3 + 0x10) != '\0')) goto code_r0x0c4944ac;
    if (uVar23 == 0x3e) {
      FUN_0c491e14(param_1,0x2d);
    }
    FUN_0c496330(param_1,0x11,*(undefined4 *)(param_3 + 0x10));
    switch(bVar8) {
    case 2:
      uVar2 = 0x75;
      goto code_r0x0c4950e6;
    case 3:
      uVar2 = 0x6c;
code_r0x0c4950e6:
      iVar11 = *(int *)(param_1 + 0x80);
      if (iVar11 != 0xff) {
        *(int *)(param_1 + 0x80) = iVar11 + 1;
        *(undefined1 *)((int)param_1 + iVar11) = uVar2;
        *(undefined1 *)(param_1 + 0x82) = uVar2;
        return;
      }
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      *(undefined4 *)(param_1 + 0x80) = 1;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      *(undefined1 *)param_1 = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      return;
    case 4:
      iVar11 = 0x2c79ff48;
      break;
    case 5:
      iVar11 = 0x2c79ff4c;
      break;
    case 6:
      iVar11 = 0x2c7c56c4;
      break;
    default:
      goto LAB_0c494318;
    }
    goto code_r0x0c494648;
  case 0x3f:
    FUN_0c496330(param_1,0x11,*(undefined4 *)(param_3 + 0xc));
    iVar11 = *(int *)(param_1 + 0x80);
    if (iVar11 == 0xff) {
      iVar11 = 0;
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      iVar3 = 1;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
    }
    else {
      iVar3 = iVar11 + 1;
    }
    *(int *)(param_1 + 0x80) = iVar3;
    *(undefined1 *)((int)param_1 + iVar11) = 0x28;
    *(undefined1 *)(param_1 + 0x82) = 0x28;
    FUN_0c496330(param_1,0x11,*(undefined4 *)(param_3 + 0x10));
    iVar11 = *(int *)(param_1 + 0x80);
    goto joined_r0x0c49573c;
  case 0x40:
    puVar24 = (undefined1 *)0x2c79ff60;
    uVar2 = 0x6a;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79ff6d) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    break;
  case 0x41:
    FUN_0c496330(param_1,0x11,*(undefined4 *)(param_3 + 0xc));
code_r0x0c4944f2:
    pbVar9 = *(byte **)(param_3 + 0x10);
    goto code_r0x0c496330;
  case 0x42:
    iVar11 = *(int *)(param_1 + 0x80);
    bVar8 = param_3[0xc];
    if (iVar11 == 0xff) {
      iVar11 = 0;
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      iVar3 = 1;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
    }
    else {
      iVar3 = iVar11 + 1;
    }
    *(int *)(param_1 + 0x80) = iVar3;
    *(byte *)((int)param_1 + iVar11) = bVar8;
    *(byte *)(param_1 + 0x82) = bVar8;
    return;
  case 0x43:
    FUN_0c068300(apiStack_68,0x2c6b5aec,*(undefined4 *)(param_3 + 0xc));
    iVar11 = func_0x0c434888(apiStack_68);
    if (iVar11 != 0) {
      iVar3 = *(int *)(param_1 + 0x80);
      ppiVar4 = apiStack_68;
      do {
        ppiVar21 = (int **)((int)ppiVar4 + 1);
        uVar2 = *(undefined1 *)ppiVar4;
        if (iVar3 == 0xff) {
          *(undefined1 *)((int)param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
          iVar14 = 1;
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
          iVar3 = 0;
        }
        else {
          iVar14 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x80) = iVar14;
        *(undefined1 *)((int)param_1 + iVar3) = uVar2;
        *(undefined1 *)(param_1 + 0x82) = uVar2;
        iVar3 = iVar14;
        ppiVar4 = ppiVar21;
      } while (ppiVar21 != (int **)((int)apiStack_68 + iVar11));
      return;
    }
    return;
  case 0x44:
    puVar24 = (undefined1 *)0x2c79ff70;
    uVar2 = 100;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79ff79) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    FUN_0c496330(param_1,0x11,*(undefined4 *)(param_3 + 0xc));
    iVar11 = *(int *)(param_1 + 0x80);
joined_r0x0c49573c:
    if (iVar11 == 0xff) {
      iVar11 = 0;
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      iVar3 = 1;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
    }
    else {
      iVar3 = iVar11 + 1;
    }
    *(int *)(param_1 + 0x80) = iVar3;
    *(undefined1 *)((int)param_1 + iVar11) = 0x29;
    *(undefined1 *)(param_1 + 0x82) = 0x29;
    return;
  case 0x45:
    puVar24 = (undefined1 *)0x2c79ff90;
    uVar2 = 0x67;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79ffac) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    break;
  case 0x46:
    puVar24 = (undefined1 *)0x2c79ffb0;
    uVar2 = 0x67;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79ffcb) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    break;
  case 0x47:
    puVar24 = (undefined1 *)0x2c79ffd0;
    uVar2 = 0x7b;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79ffd7) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    uVar27 = *(undefined4 *)(param_3 + 0xc);
    puVar24 = (undefined1 *)0x2c79ffdc;
    uVar2 = 0x29;
    *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
    FUN_0c496330(param_1,0x11,uVar27);
    *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + -1;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79ffdd) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    FUN_0c068300(apiStack_68,0x2c6b5aec,*(int *)(param_3 + 0x10) + 1);
    iVar11 = func_0x0c434888(apiStack_68);
    if (iVar11 == 0) {
code_r0x0c495824:
      iVar14 = *(int *)(param_1 + 0x80);
    }
    else {
      iVar3 = *(int *)(param_1 + 0x80);
      ppiVar4 = apiStack_68;
      do {
        ppiVar21 = (int **)((int)ppiVar4 + 1);
        uVar2 = *(undefined1 *)ppiVar4;
        if (iVar3 == 0xff) {
          *(undefined1 *)((int)param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
          iVar14 = 1;
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
          iVar3 = 0;
        }
        else {
          iVar14 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x80) = iVar14;
        *(undefined1 *)((int)param_1 + iVar3) = uVar2;
        *(undefined1 *)(param_1 + 0x82) = uVar2;
        iVar3 = iVar14;
        ppiVar4 = ppiVar21;
      } while (ppiVar21 != (int **)((int)apiStack_68 + iVar11));
    }
    goto code_r0x0c495828;
  case 0x49:
    puVar24 = (undefined1 *)0x2c79ffe0;
    uVar2 = 0x7b;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79ffed) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    FUN_0c068300(apiStack_68,0x2c6b5aec,*(int *)(param_3 + 0xc) + 1);
    iVar11 = func_0x0c434888(apiStack_68);
    if (iVar11 == 0) goto code_r0x0c495824;
    iVar3 = *(int *)(param_1 + 0x80);
    ppiVar4 = apiStack_68;
    do {
      ppiVar21 = (int **)((int)ppiVar4 + 1);
      uVar2 = *(undefined1 *)ppiVar4;
      if (iVar3 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar14 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar3 = 0;
      }
      else {
        iVar14 = iVar3 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar14;
      *(undefined1 *)((int)param_1 + iVar3) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      iVar3 = iVar14;
      ppiVar4 = ppiVar21;
    } while (ppiVar21 != (int **)((int)apiStack_68 + iVar11));
code_r0x0c495828:
    if (iVar14 == 0xff) {
code_r0x0c49582e:
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,iVar14,*(undefined4 *)(param_1 + 0x86));
      iVar11 = 1;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      iVar14 = 0;
    }
    else {
code_r0x0c49521a:
      iVar11 = iVar14 + 1;
    }
    *(int *)(param_1 + 0x80) = iVar11;
    *(undefined1 *)((int)param_1 + iVar14) = 0x7d;
    *(undefined1 *)(param_1 + 0x82) = 0x7d;
    return;
  case 0x4a:
    puVar24 = (undefined1 *)0x2c79fee0;
    uVar2 = 0x74;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79fef5) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    break;
  case 0x4b:
    puVar24 = (undefined1 *)0x2c79fedc;
    uVar2 = 0x6e;
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79fef5) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    break;
  case 0x4c:
    uVar27 = *(undefined4 *)(param_3 + 0xc);
    pcVar1 = (char *)FUN_0c491ef4(param_1,uVar27);
    if (pcVar1 != (char *)0x0) {
      iVar11 = 0;
      while( true ) {
        iVar14 = iVar11;
        iVar11 = iVar14 + 1;
        iVar3 = 0;
        if ((*pcVar1 != '/') || (*(int *)(pcVar1 + 0xc) == 0)) break;
        pcVar1 = *(char **)(pcVar1 + 0x10);
        iVar7 = iVar14;
        if (pcVar1 == (char *)0x0) {
code_r0x0c494dda:
          do {
            *(int *)(param_1 + 0x92) = iVar3;
            FUN_0c496330(param_1,0x11,uVar27);
            if (iVar3 < iVar7) {
              puVar24 = (undefined1 *)0x2c79ff10;
              uVar2 = 0x2c;
              iVar14 = *(int *)(param_1 + 0x80);
              while( true ) {
                if (iVar14 == 0xff) {
                  *(undefined1 *)((int)param_1 + 0xff) = 0;
                  (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
                  iVar6 = 1;
                  *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
                  iVar14 = 0;
                }
                else {
                  iVar6 = iVar14 + 1;
                }
                *(int *)(param_1 + 0x80) = iVar6;
                *(undefined1 *)((int)param_1 + iVar14) = uVar2;
                *(undefined1 *)(param_1 + 0x82) = uVar2;
                if (puVar24 == (undefined1 *)0x2c79ff11) break;
                puVar24 = puVar24 + 1;
                uVar2 = *puVar24;
                iVar14 = iVar6;
              }
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar11);
          return;
        }
      }
      if (iVar14 == 0) {
        return;
      }
      iVar7 = iVar14 + -1;
      iVar11 = iVar14;
      goto code_r0x0c494dda;
    }
    hal_i2c_close(param_1,0x11,uVar27);
    iVar11 = 0x2c79ff7c;
code_r0x0c494648:
    iVar3 = func_0x0c434888(iVar11);
    if (iVar3 != 0) {
      puVar24 = (undefined1 *)(iVar11 + -1);
      puVar22 = puVar24 + iVar3;
      iVar11 = *(int *)(param_1 + 0x80);
      do {
        while( true ) {
          puVar24 = puVar24 + 1;
          uVar2 = *puVar24;
          if (iVar11 != 0xff) break;
          *(undefined1 *)((int)param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
          *(undefined4 *)(param_1 + 0x80) = 1;
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
          *(undefined1 *)param_1 = uVar2;
          *(undefined1 *)(param_1 + 0x82) = uVar2;
          iVar11 = 1;
          if (puVar24 == puVar22) {
            return;
          }
        }
        *(int *)(param_1 + 0x80) = iVar11 + 1;
        *(undefined1 *)((int)param_1 + iVar11) = uVar2;
        *(undefined1 *)(param_1 + 0x82) = uVar2;
        iVar11 = iVar11 + 1;
      } while (puVar24 != puVar22);
    }
    return;
  case 0x4d:
    puVar24 = (undefined1 *)0x2c79fd68;
    uVar2 = 0x5b;
    FUN_0c496330(param_1,0x11,*(undefined4 *)(param_3 + 0xc));
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79fd6c) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
    goto code_r0x0c495626;
  case 0x4f:
    puVar24 = (undefined1 *)0x2c79fff0;
    uVar2 = 0x20;
    FUN_0c496330(param_1,0x11,*(undefined4 *)(param_3 + 0xc));
    iVar11 = *(int *)(param_1 + 0x80);
    while( true ) {
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar3 = 1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar11 = 0;
      }
      else {
        iVar3 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar11) = uVar2;
      *(undefined1 *)(param_1 + 0x82) = uVar2;
      if (puVar24 == (undefined1 *)0x2c79fff7) break;
      puVar24 = puVar24 + 1;
      uVar2 = *puVar24;
      iVar11 = iVar3;
    }
code_r0x0c495626:
    FUN_0c496330(param_1,0x11,*(undefined4 *)(param_3 + 0x10));
    iVar11 = *(int *)(param_1 + 0x80);
    if (iVar11 == 0xff) {
      iVar11 = 0;
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      iVar3 = 1;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
    }
    else {
      iVar3 = iVar11 + 1;
    }
    *(int *)(param_1 + 0x80) = iVar3;
    *(undefined1 *)((int)param_1 + iVar11) = 0x5d;
    *(undefined1 *)(param_1 + 0x82) = 0x5d;
LAB_0c494318:
    return;
  }
code_r0x0c49435e:
  pbVar9 = *(byte **)(param_3 + 0xc);
code_r0x0c496330:
  if (((pbVar9 != (byte *)0x0) && (*(int *)(pbVar9 + 4) < 2)) &&
     (iVar11 = *(int *)(param_1 + 0x8e), iVar11 < 0x401)) {
    *(int *)(pbVar9 + 4) = *(int *)(pbVar9 + 4) + 1;
    uVar27 = *(undefined4 *)(param_1 + 0x96);
    *(int *)(param_1 + 0x8e) = iVar11 + 1;
    *(undefined1 **)(param_1 + 0x96) = &stack0xffffffe8;
    FUN_0c494238(param_1,0x11);
    iVar11 = *(int *)(pbVar9 + 4);
    iVar3 = *(int *)(param_1 + 0x8e);
    *(undefined4 *)(param_1 + 0x96) = uVar27;
    *(int *)(pbVar9 + 4) = iVar11 + -1;
    *(int *)(param_1 + 0x8e) = iVar3 + -1;
    return;
  }
  *(undefined4 *)(param_1 + 0x8c) = 1;
  return;
joined_r0x0c495f60:
  if (puVar16 == (undefined4 *)0x0) goto code_r0x0c4960ee;
  if (((byte *)*puVar16 == pbVar25) ||
     ((*(undefined4 **)(param_1 + 0x96) != puVar16 && ((byte *)*puVar16 == param_3))))
  goto code_r0x0c495f7e;
  puVar16 = (undefined4 *)puVar16[1];
  goto joined_r0x0c495f60;
code_r0x0c49479c:
  if (uVar23 != 0x4e) {
    if (uVar23 < 0x4f) {
      if (4 < uVar23 - 0x1c) goto code_r0x0c4947b4;
    }
    else if (1 < uVar23 - 0x50) goto code_r0x0c4947c2;
  }
  bVar29 = iVar3 == 4;
  iVar3 = iVar3 + 1;
  if (bVar29) goto LAB_0c494312;
  ppiVar21 = ppiVar4 + 4;
  *ppiVar21 = *ppiVar4;
  ppiVar4[5] = ppiVar4[1];
  ppiVar4[6] = ppiVar4[2];
  ppiVar4[7] = ppiVar4[3];
  ppiVar4[1] = (int *)pbVar9;
  ppiVar4[2] = (int *)0x0;
  pbVar9 = *(byte **)(pbVar9 + 0xc);
  ppiVar4[4] = (int *)ppiVar4;
  ppiVar4[3] = piVar28;
  *(int ***)(param_1 + 0x8a) = ppiVar21;
  if (pbVar9 == (byte *)0x0) goto LAB_0c494312;
  uVar23 = (uint)*pbVar9;
  ppiVar4 = ppiVar21;
  goto code_r0x0c49479c;
code_r0x0c4947b4:
  if (uVar23 == 4) {
    *(int ***)(param_1 + 0x88) = &piStack_70;
    piStack_70 = piVar28;
    pbStack_6c = pbVar9;
  }
code_r0x0c4947c2:
  FUN_0c496330(param_1,0x11,*(undefined4 *)(param_3 + 0x10));
  if (*pbVar9 == 4) {
    *(int **)(param_1 + 0x88) = piStack_70;
  }
  ppiVar4 = apiStack_68 + iVar3 * 4;
  do {
    iVar3 = iVar3 + -1;
    if (ppiVar4[-2] == (int *)0x0) {
      iVar11 = *(int *)(param_1 + 0x80);
      iVar14 = iVar11 + 1;
      if (iVar11 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar14 = 1;
        iVar11 = 0;
      }
      *(int *)(param_1 + 0x80) = iVar14;
      *(undefined1 *)((int)param_1 + iVar11) = 0x20;
      piVar28 = ppiVar4[-3];
      *(undefined1 *)(param_1 + 0x82) = 0x20;
      FUN_0c49638c(param_1,0x11,piVar28);
    }
    ppiVar4 = ppiVar4 + -4;
  } while (iVar3 != 0);
  *(undefined4 *)(param_1 + 0x8a) = uVar27;
  return;
code_r0x0c4960ee:
  unaff_r8 = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(iVar14 + 4);
  pbVar9 = (byte *)FUN_0c491e58(param_1,pbVar25);
  if (pbVar9 == (byte *)0x0) {
code_r0x0c4962f4:
    *(undefined4 *)(param_1 + 0x88) = unaff_r8;
    goto LAB_0c494312;
  }
  bVar29 = true;
code_r0x0c495f90:
  uVar19 = (uint)*pbVar9;
  if (uVar19 == 0x2f) {
    if (-1 < *(int *)(param_1 + 0x92)) {
      pbVar9 = (byte *)FUN_0c491d44(pbVar9,*(int *)(param_1 + 0x92),pbVar25);
      if (pbVar9 == (byte *)0x0) {
        if (!bVar29) goto LAB_0c494312;
        goto code_r0x0c4962f4;
      }
      uVar19 = (uint)*pbVar9;
      goto code_r0x0c4943de;
    }
  }
  else {
code_r0x0c4943de:
    if ((uVar19 == 0x23) || (uVar23 == uVar19)) {
      apiStack_68[0] = *(int **)(param_1 + 0x8a);
      param_3 = pbVar9;
      goto code_r0x0c4943f4;
    }
    if (uVar19 == 0x24) goto code_r0x0c494320;
  }
  apiStack_68[0] = *(int **)(param_1 + 0x8a);
code_r0x0c4943f4:
  *(int ***)(param_1 + 0x8a) = apiStack_68;
  apiStack_60[1] = *(int **)(param_1 + 0x88);
  apiStack_68[1] = (int *)param_3;
code_r0x0c49433e:
  piVar28 = apiStack_68[1];
  apiStack_60[0] = (int *)0x0;
  FUN_0c496330(param_1,0x11);
  if (apiStack_60[0] == (int *)0x0) {
    FUN_0c49638c(param_1,0x11,piVar28);
  }
  *(int **)(param_1 + 0x8a) = apiStack_68[0];
  if (bVar29) {
    *(undefined4 *)(param_1 + 0x88) = unaff_r8;
    return;
  }
  return;
}


