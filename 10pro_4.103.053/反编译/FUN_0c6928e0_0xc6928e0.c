// FUN_0c6928e0 @ 0xc6928e0  (thumb)

void FUN_0c6928e0(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  bool bVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  undefined4 uVar15;
  char *pcVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  char *pcVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  uint uVar24;
  int *piVar25;
  int *piVar26;
  uint *puVar27;
  undefined1 *puVar28;
  char *pcVar29;
  char *pcStack_108;
  undefined1 *puStack_104;
  char *pcStack_100;
  int iStack_fc;
  char *pcStack_dc;
  char *pcStack_d8;
  char *pcStack_d4;
  uint *puStack_d0;
  int *piStack_cc;
  char cStack_c5;
  char acStack_c4 [7];
  char cStack_bd;
  char acStack_bc [4];
  uint uStack_b8;
  uint auStack_b4 [4];
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int aiStack_98 [7];
  int aiStack_7c [7];
  uint auStack_60 [7];
  uint auStack_44 [8];
  
  if (((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) || (param_2 == 0)) {
    FUN_0ca4ef40(4,0,0x2cc62dd8,0x2cc62a90);
    return;
  }
  *(int *)(param_1 + 0x18) = param_2;
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  iVar7 = *(int *)(param_1 + 0x10);
  if (iVar7 < 0x2e) {
    if (iVar7 + 0x2d < 0 != SCARRY4(iVar7,0x2d)) {
      uVar15 = 0xffffffd3;
      goto LAB_0c6918e2;
    }
  }
  else {
    uVar15 = 0x2d;
LAB_0c6918e2:
    FUN_0ca4ef40(6,0,0x2cc62a9c,0x2cc62a90,0x2cdce70c,iVar7,uVar15);
    *(undefined4 *)(param_1 + 0x10) = uVar15;
  }
  if (cRam200dbf00 != '\0') {
    cRam200dbf00 = '\0';
    cRam201086c7 = '\0';
  }
  iVar7 = *(int *)(param_1 + 0x18);
  if (iVar7 == 0) {
    return;
  }
  uVar15 = *(undefined4 *)(param_1 + 4);
  iVar12 = *(int *)(param_1 + 0x10) * 100 + *(int *)(param_1 + 0x40);
  iVar17 = iVar12;
  if (iVar12 < 0) {
    iVar17 = iVar12 + -99;
  }
  iVar17 = iVar17 / 100;
  *(int *)(param_1 + 0x48) = iVar17;
  if (iVar17 + 0x2dU < 0x5b) {
    *(char *)(param_1 + 0xc) = (char)*(undefined4 *)(iVar7 + iVar17 * 0x20 + 0x680);
    *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)(iVar7 + (iVar17 + 0x2dU) * 0x20 + 0xfc);
  }
  pcVar6 = (char *)(param_1 + 0x50);
  puStack_d0 = (uint *)(aiStack_7c + 6);
  piStack_cc = aiStack_7c;
  uVar11 = iVar17 + 0x2a;
  piVar14 = aiStack_98;
  pcVar20 = acStack_bc;
  pcVar16 = acStack_c4;
  uVar8 = (iVar17 + -3) * 100 - iVar12;
  puVar27 = (uint *)(acStack_bc + 4);
  pcVar29 = pcVar6;
  do {
    puStack_d0 = puStack_d0 + 1;
    *puStack_d0 = uVar11;
    puVar27 = puVar27 + 1;
    *puVar27 = uVar8;
    if (uVar11 < 0x5b) {
      uVar13 = (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f);
      *pcVar16 = '\0';
      if ((int)uVar13 < 0x50) {
        *pcVar20 = '\x01';
        iVar9 = -0x18;
        pcStack_d4 = (char *)0x80;
        iVar12 = 0x42;
        iVar17 = -0x15;
      }
      else {
        uVar24 = uVar13 / 100;
        if ((int)uVar13 < 0x78) {
          iVar12 = *(int *)(uVar24 * 8 + 0x2cdce748);
          pcStack_d4 = *(char **)(uVar24 * 8 + 0x2cdce74c);
          iVar17 = *(int *)((uVar24 + 1) * 8 + 0x2cdce748) - iVar12;
          iVar9 = *(int *)((uVar24 + 1) * 8 + 0x2cdce74c) - (int)pcStack_d4;
          *pcVar20 = *pcVar29;
          uVar13 = uVar13 % 100;
        }
        else {
          *pcVar20 = '\0';
          if (299 < (int)uVar13) {
            *piVar14 = 0x19;
            *piStack_cc = 0x3a;
            goto LAB_0c6919e2;
          }
          pcStack_d4 = *(char **)(uVar24 * 8 + 0x2cdce74c);
          iVar12 = *(int *)(uVar24 * 8 + 0x2cdce748);
          iVar17 = *(int *)((uVar24 + 1) * 8 + 0x2cdce748) - iVar12;
          iVar9 = *(int *)((uVar24 + 1) * 8 + 0x2cdce74c) - (int)pcStack_d4;
          uVar13 = uVar13 % 100;
        }
      }
      *piVar14 = (int)(uVar13 * iVar17) / 100 + iVar12;
      *piStack_cc = (int)(iVar9 * uVar13) / 100 + (int)pcStack_d4;
    }
    else {
      *pcVar16 = '\x01';
      *piVar14 = 0;
      *piStack_cc = 0;
      *pcVar20 = '\0';
    }
LAB_0c6919e2:
    piStack_cc = piStack_cc + 1;
    pcVar16 = pcVar16 + 1;
    uVar8 = uVar8 + 100;
    uVar11 = uVar11 + 1;
    piVar14 = piVar14 + 1;
    pcVar20 = pcVar20 + 1;
    pcVar29 = pcVar29 + 1;
  } while (pcVar16 != &cStack_bd);
  auStack_44[6] = 0;
  uVar8 = (uint)(byte)acStack_c4[4];
  auStack_44[3] = 0;
  if (uVar8 == 0) {
    if (acStack_c4[3] == '\0') {
      auStack_44[4] = aiStack_98[3] / 2 + 8 + aiStack_98[4] / 2;
    }
    else {
      auStack_44[4] = uVar8;
      auStack_44[4] = 0;
    }
    if (acStack_c4[5] == '\0') {
      auStack_44[5] = auStack_44[4] + aiStack_98[4] / 2 + 8 + aiStack_98[5] / 2;
      auStack_44[6] = auStack_44[5];
      if (acStack_c4[6] == '\0') {
LAB_0c691b60:
        acStack_c4[6] = '\0';
        acStack_c4[5] = '\0';
        auStack_44[6] = auStack_44[5] + aiStack_98[5] / 2 + 8 + aiStack_98[6] / 2;
      }
    }
    else {
      auStack_44[5] = auStack_44[4];
      auStack_44[6] = auStack_44[4];
    }
  }
  else {
    auStack_44[4] = 0;
    auStack_44[5] = 0;
    if (acStack_c4[6] == '\0') {
      if (acStack_c4[5] == '\0') goto LAB_0c691b60;
      auStack_44[6] = 0;
    }
  }
  if (acStack_c4[2] == '\0') {
    if (acStack_c4[3] == '\0') {
      auStack_44[2] = (-8 - aiStack_98[3] / 2) - aiStack_98[2] / 2;
    }
    else {
      auStack_44[2] = 0;
    }
    if (acStack_c4[1] != 0) goto LAB_0c6920dc;
    auStack_44[0] = ((auStack_44[2] - aiStack_98[2] / 2) + -8) - aiStack_98[1] / 2;
    auStack_44[1] = auStack_44[0];
    if (acStack_c4[0] != '\0') {
LAB_0c691c06:
      if (0 < (int)auStack_b4[1]) goto LAB_0c691c12;
LAB_0c691e34:
      if (-1 < (int)auStack_b4[2]) {
        iVar12 = 2;
        iVar17 = 1;
        auStack_b4[0] = auStack_b4[1];
        iStack_9c = auStack_b4[2];
        goto LAB_0c691e54;
      }
      if (acStack_c4[3] == '\0') goto LAB_0c691e48;
      goto LAB_0c6920ec;
    }
LAB_0c691be0:
    auStack_44[0] = ((auStack_44[0] - aiStack_98[1] / 2) + -8) - aiStack_98[0] / 2;
    if (0 < (int)auStack_b4[0]) {
      if (acStack_c4[2] == '\0') goto LAB_0c691c06;
      goto joined_r0x0c6920e8;
    }
    if ((int)auStack_b4[1] < 0) {
      if (acStack_c4[2] != '\0') goto joined_r0x0c6920e8;
      goto LAB_0c691e34;
    }
    iVar12 = 1;
    iVar17 = 0;
    iStack_9c = auStack_b4[1];
LAB_0c691e54:
    uVar8 = iStack_9c - auStack_b4[0];
    if (uVar8 != 0) {
      uVar8 = (auStack_b4[0] * -100) / uVar8;
    }
    iStack_fc = 0xa8 - ((int)(uVar8 * (auStack_44[iVar12] - auStack_44[iVar17])) / 100 +
                       auStack_44[iVar17]);
  }
  else {
    auStack_44[1] = (uint)(byte)acStack_c4[1];
    auStack_44[2] = 0;
    if (auStack_44[1] == 0) {
      if (acStack_c4[0] == '\0') {
        auStack_44[0] = 0;
        goto LAB_0c691be0;
      }
      auStack_44[0] = auStack_44[1];
      goto joined_r0x0c6920e8;
    }
LAB_0c6920dc:
    auStack_44[0] = auStack_44[2];
    auStack_44[1] = auStack_44[2];
    if (acStack_c4[2] == '\0') {
LAB_0c691c12:
      if (acStack_c4[3] == '\0') {
        if ((int)auStack_b4[2] < 1) {
LAB_0c691e48:
          if (-1 < (int)auStack_b4[3]) {
            iVar12 = 3;
            iVar17 = 2;
            auStack_b4[0] = auStack_b4[2];
            iStack_9c = auStack_b4[3];
            goto LAB_0c691e54;
          }
        }
        goto LAB_0c691c20;
      }
LAB_0c6920ec:
      if (uVar8 != 0) goto LAB_0c6920f2;
LAB_0c691c2e:
      if (acStack_c4[5] == '\0') {
        if (0 < iStack_a4) goto LAB_0c691c38;
LAB_0c691e06:
        if (-1 < iStack_a0) {
          iVar12 = 5;
          iVar17 = 4;
          auStack_b4[0] = iStack_a4;
          iStack_9c = iStack_a0;
          goto LAB_0c691e54;
        }
        if (acStack_c4[6] != '\0') goto LAB_0c691c42;
        goto LAB_0c691e16;
      }
    }
    else {
joined_r0x0c6920e8:
      if (acStack_c4[3] != '\0') goto LAB_0c6920ec;
LAB_0c691c20:
      if (uVar8 == 0) {
        if (0 < (int)auStack_b4[3]) goto LAB_0c691c2e;
        if (-1 < iStack_a4) {
          iVar12 = 4;
          iVar17 = 3;
          auStack_b4[0] = auStack_b4[3];
          iStack_9c = iStack_a4;
          goto LAB_0c691e54;
        }
        if (acStack_c4[5] == '\0') goto LAB_0c691e06;
        goto LAB_0c691c42;
      }
LAB_0c6920f2:
      if (acStack_c4[5] == '\0') {
LAB_0c691c38:
        if ((acStack_c4[6] == '\0') && (iStack_a0 < 1)) {
LAB_0c691e16:
          if (-1 < iStack_9c) {
            iVar12 = 6;
            iVar17 = 5;
            auStack_b4[0] = iStack_a0;
            goto LAB_0c691e54;
          }
        }
      }
    }
LAB_0c691c42:
    iStack_fc = 0xa8;
  }
  func_0x0c597338(0);
  iVar17 = 0;
  pcStack_108 = (char *)0x20108698;
  puStack_104 = (undefined1 *)0x201086a0;
  pcStack_d4 = (char *)0x201086a0;
  piStack_cc = (int *)0x201086b0;
  pcStack_dc = (char *)0x20108698;
  pcStack_d8 = (char *)0x20108690;
  puStack_d0 = (uint *)0x201086a8;
  piVar14 = (int *)(param_1 + 0x58);
  pcVar29 = (char *)0x201086b8;
  puVar28 = (undefined1 *)0x201086c0;
  bVar5 = false;
  pcStack_100 = (char *)0x20108690;
  do {
    iVar12 = piVar14[iVar17];
    if (iVar12 != 0) {
      if (acStack_c4[iVar17] == '\0') {
        func_0x0c5964b8(iVar12,1);
        iVar9 = iVar7 + auStack_60[iVar17] * 0x20;
        iVar23 = aiStack_98[iVar17];
        iVar21 = aiStack_7c[iVar17];
        cVar1 = acStack_bc[iVar17];
        cVar3 = *(char *)(iVar9 + 0xe0);
        cVar4 = *(char *)(iVar9 + 0xfc);
        if (cRam201086c7 == '\0') {
          *pcVar29 = cVar3;
          *pcStack_d4 = cVar3;
          *pcStack_dc = cVar4;
          *(char *)piStack_cc = cVar4;
          *pcStack_d8 = cVar1;
          *puVar28 = 1;
          *(char *)puStack_d0 = cVar1;
LAB_0c691cc2:
          iVar9 = iVar17 * 4;
          func_0x0c596248(iVar12,iVar23 + 1,iVar21 + 1);
          func_0x0c597238(iVar12,iVar23 / 2,0);
          uVar10 = 1;
          *(int *)(iVar9 + 0x20108674) = iVar23;
          bVar5 = true;
          *(int *)(iVar9 + 0x20108658) = iVar21;
        }
        else {
          cVar2 = *pcVar29;
          if (cVar2 == cVar3) {
            cVar3 = (char)*piStack_cc;
            if (cVar3 == cVar4) {
              if ((char)*puStack_d0 == cVar1) {
                *puVar28 = 0;
              }
              else {
                *pcStack_d4 = cVar2;
                *pcStack_dc = cVar3;
                *(char *)piStack_cc = cVar3;
                *pcStack_d8 = cVar1;
                *(char *)puStack_d0 = cVar1;
                *puVar28 = 1;
              }
            }
            else {
              *pcStack_d4 = cVar2;
              *pcStack_dc = cVar4;
              *(char *)piStack_cc = cVar4;
              *pcStack_d8 = cVar1;
              *(char *)puStack_d0 = cVar1;
              *puVar28 = 1;
            }
          }
          else {
            *pcVar29 = cVar3;
            *pcStack_d4 = cVar3;
            *pcStack_dc = cVar4;
            *(char *)piStack_cc = cVar4;
            *pcStack_d8 = cVar1;
            *puVar28 = 1;
            *(char *)puStack_d0 = cVar1;
          }
          iVar9 = iVar17 << 2;
          if ((*(int *)(iVar17 * 4 + 0x20108674) != iVar23) ||
             (*(int *)(iVar17 * 4 + 0x20108658) != iVar21)) goto LAB_0c691cc2;
          uVar10 = 0;
        }
        *(undefined1 *)(iVar17 + 0x20108650) = uVar10;
        *(int *)(iVar9 + 0x20108618) = (0x80 - iVar21) / 2;
        *(uint *)(iVar9 + 0x20108634) = (auStack_44[iVar17] + iStack_fc) - iVar23 / 2;
        pcVar6[iVar17] = cVar1;
      }
      else {
        func_0x0c596cf0(iVar12,1);
        pcVar6[iVar17] = '\0';
        *puVar28 = 0;
      }
    }
    iVar17 = iVar17 + 1;
    pcStack_d4 = pcStack_d4 + 1;
    pcStack_dc = pcStack_dc + 1;
    puVar28 = puVar28 + 1;
    pcStack_d8 = pcStack_d8 + 1;
    pcVar29 = pcVar29 + 1;
    piStack_cc = (int *)((int)piStack_cc + 1);
    puStack_d0 = (uint *)((int)puStack_d0 + 1);
    if (iVar17 == 7) {
      func_0x0c597338(1);
      pcVar6 = &cStack_c5;
      piVar26 = (int *)0x201085e0;
      piVar22 = (int *)0x20108634;
      piVar25 = (int *)0x201085fc;
      piVar18 = (int *)0x20108618;
      pcVar29 = pcVar6;
      piVar19 = piVar14;
      do {
        pcVar29 = pcVar29 + 1;
        if ((*pcVar29 == '\0') && (*piVar19 != 0)) {
          if ((cRam201086c7 == '\0') || ((*piVar25 != *piVar22 || (*piVar26 != *piVar18)))) {
            func_0x0c595e38();
            iVar7 = *piVar18;
            *piVar25 = *piVar22;
            *piVar26 = iVar7;
          }
        }
        piVar19 = piVar19 + 1;
        piVar22 = piVar22 + 1;
        piVar25 = piVar25 + 1;
        piVar18 = piVar18 + 1;
        piVar26 = piVar26 + 1;
      } while (pcVar29 != acStack_c4 + 6);
      if (bVar5) {
        pcVar29 = (char *)0x20108650;
        piVar19 = piVar14;
        do {
          pcVar6 = pcVar6 + 1;
          if (((*pcVar6 == '\0') && (*pcVar29 != '\0')) && (*piVar19 != 0)) {
            func_0x0c596038();
            iVar7 = piVar19[7];
            if ((iVar7 != 0) && (iVar17 = func_0x0c596490(iVar7,1), iVar17 == 0)) {
              func_0x0c596038(iVar7);
            }
          }
          piVar19 = piVar19 + 1;
          pcVar29 = pcVar29 + 1;
        } while (acStack_c4 + 6 != pcVar6);
        func_0x0c5974f0(uVar15);
      }
      pcVar29 = (char *)0x201086bf;
      do {
        pcVar29 = pcVar29 + 1;
        if ((*pcVar29 != '\0') && (iVar7 = *piVar14, iVar7 != 0)) {
          if (*pcStack_100 == '\0') {
            switch(*puStack_104) {
            default:
              func_0x0c5963e8(iVar7,0x2cc62ac0);
              break;
            case 1:
              if (*pcStack_108 == '\0') {
                func_0x0c5963e8(iVar7,0x2cc62b20);
              }
              else {
                func_0x0c5963e8(iVar7,0x2cc62aec);
              }
              break;
            case 2:
              func_0x0c5963e8(iVar7,0x2cc62b4c);
              break;
            case 3:
              func_0x0c5963e8(iVar7,0x2cc62b7c);
            }
          }
          else {
            switch(*puStack_104) {
            default:
              func_0x0c5963e8(iVar7,0x2cc62ba8);
              break;
            case 1:
              if (*pcStack_108 == '\0') {
                func_0x0c5963e8(iVar7,0x2cc62c00);
              }
              else {
                func_0x0c5963e8(iVar7,0x2cc62bd0);
              }
              break;
            case 2:
              func_0x0c5963e8(iVar7,0x2cc62c28);
              break;
            case 3:
              func_0x0c5963e8(iVar7,0x2cc62c54);
            }
          }
          func_0x0c595bf0(iVar7,0xb);
        }
        piVar14 = piVar14 + 1;
        puStack_104 = puStack_104 + 1;
        pcStack_108 = pcStack_108 + 1;
        pcStack_100 = pcStack_100 + 1;
      } while (pcVar29 != (char *)0x201086c6);
      cRam201086c7 = 1;
      return;
    }
  } while( true );
}


