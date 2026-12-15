// FUN_0c692698 @ 0xc692698  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c692698(int *param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6)

{
  char cVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined1 uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  char *pcVar17;
  int *piVar18;
  char *pcVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  uint uVar23;
  int *piVar24;
  int *piVar25;
  uint *puVar26;
  undefined1 *puVar27;
  int *piVar28;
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
  
  if (param_1 == (int *)0x0) {
    uVar8 = 4;
    uVar13 = 0x2cc62d54;
LAB_0c69283e:
    iVar16 = FUN_0ca4efc4();
    if (iVar16 != 0) {
      FUN_0c9fbb04(uVar8,0,uVar13,&stack0xffffffdc);
    }
    return;
  }
  if ((param_2 == 0) || (param_3 == 0)) {
    uVar8 = 4;
    uVar13 = 0x2cc62d80;
    goto LAB_0c69283e;
  }
  func_0x0c596e18(param_1 + 1,0,0x8c);
  param_1[8] = param_6;
  param_1[7] = param_5;
  *param_1 = param_2;
  param_1[6] = param_3;
  cRam200dbf00 = '\x01';
  cVar5 = func_0x0c596100(param_2,0,0x27);
  if (cVar5 == '\x01') {
    iVar16 = -1;
  }
  else {
    iVar16 = 1;
  }
  param_1[0x11] = 0x3f;
  param_1[5] = iVar16;
  iVar16 = func_0x0c595bb0(param_2);
  param_1[1] = iVar16;
  if (iVar16 == 0) {
    uVar8 = 3;
    uVar13 = 0x2cc62db0;
    goto LAB_0c69283e;
  }
  func_0x0c597700(iVar16,0);
  func_0x0c596f60(iVar16,0);
  func_0x0c597288(iVar16,0);
  func_0x0c597238(iVar16,0);
  func_0x0c5975c0(iVar16,0);
  func_0x0c595bc8(iVar16,0);
  func_0x0c596568(iVar16,0);
  func_0x0c595d88(iVar16,0);
  func_0x0c596248(iVar16,0x150,0x81);
  func_0x0c5964b8(iVar16,2);
  func_0x0c5964b8(iVar16,0x10);
  param_1[9] = 0;
  param_1[10] = 0;
  func_0x0c595e50(param_2,0xc692201,0,param_1);
  piVar28 = param_1 + 0x15;
  do {
    iVar7 = func_0x0c5965a8(iVar16);
    if (iVar7 == 0) {
      return;
    }
    func_0x0c5964b8(iVar7,2);
    func_0x0c5964b8(iVar7,0x10);
    func_0x0c596f60(iVar7,0);
    func_0x0c597288(iVar7,0);
    func_0x0c5975c0(iVar7,0);
    func_0x0c595bc8(iVar7,0);
    func_0x0c596568(iVar7,0);
    func_0x0c595d88(iVar7,0);
    func_0x0c5963b0(iVar7,1,0);
    func_0x0c5963e8(iVar7,0x2cc62ac0);
    func_0x0c595bf0(iVar7,0xb);
    func_0x0c596cf0(iVar7,1);
    piVar28 = piVar28 + 1;
    *piVar28 = iVar7;
  } while (piVar28 != param_1 + 0x1c);
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[2] = param_1[0x19];
  param_1[4] = 0;
  param_1[0x10] = 0;
  if (param_1[1] == 0) {
    uVar8 = 4;
    uVar13 = 0x2cc62dd8;
    goto LAB_0c69283e;
  }
  param_1[6] = param_3;
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_1[1] == 0) {
    return;
  }
  iVar16 = param_1[4];
  if (iVar16 < 0x2e) {
    if (iVar16 + 0x2d < 0 != SCARRY4(iVar16,0x2d)) {
      iVar7 = -0x2d;
      goto LAB_0c6918e2;
    }
  }
  else {
    iVar7 = 0x2d;
LAB_0c6918e2:
    FUN_0ca4ef40(6,0,0x2cc62a9c,0x2cc62a90,0x2cdce70c,iVar16,iVar7);
    param_1[4] = iVar7;
  }
  if (cRam200dbf00 != '\0') {
    cRam200dbf00 = '\0';
    cRam201086c7 = '\0';
  }
  iVar16 = param_1[6];
  if (iVar16 == 0) {
    return;
  }
  iVar6 = param_1[1];
  iVar14 = param_1[4] * 100 + param_1[0x10];
  iVar7 = iVar14;
  if (iVar14 < 0) {
    iVar7 = iVar14 + -99;
  }
  iVar7 = iVar7 / 100;
  param_1[0x12] = iVar7;
  if (iVar7 + 0x2dU < 0x5b) {
    *(char *)(param_1 + 3) = (char)*(undefined4 *)(iVar16 + iVar7 * 0x20 + 0x680);
    *(undefined1 *)((int)param_1 + 0xd) = *(undefined1 *)(iVar16 + (iVar7 + 0x2dU) * 0x20 + 0xfc);
  }
  piVar18 = param_1 + 0x14;
  puStack_d0 = (uint *)(aiStack_7c + 6);
  piStack_cc = aiStack_7c;
  uVar12 = iVar7 + 0x2a;
  piVar21 = aiStack_98;
  pcVar19 = acStack_bc;
  pcVar17 = acStack_c4;
  uVar9 = (iVar7 + -3) * 100 - iVar14;
  puVar26 = (uint *)(acStack_bc + 4);
  piVar28 = piVar18;
  do {
    puStack_d0 = puStack_d0 + 1;
    *puStack_d0 = uVar12;
    puVar26 = puVar26 + 1;
    *puVar26 = uVar9;
    if (uVar12 < 0x5b) {
      uVar15 = (uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f);
      *pcVar17 = '\0';
      if ((int)uVar15 < 0x50) {
        *pcVar19 = '\x01';
        iVar10 = -0x18;
        pcStack_d4 = (char *)0x80;
        iVar14 = 0x42;
        iVar7 = -0x15;
      }
      else {
        uVar23 = uVar15 / 100;
        if ((int)uVar15 < 0x78) {
          iVar14 = *(int *)(uVar23 * 8 + 0x2cdce748);
          pcStack_d4 = *(char **)(uVar23 * 8 + 0x2cdce74c);
          iVar7 = *(int *)((uVar23 + 1) * 8 + 0x2cdce748) - iVar14;
          iVar10 = *(int *)((uVar23 + 1) * 8 + 0x2cdce74c) - (int)pcStack_d4;
          *pcVar19 = (char)*piVar28;
          uVar15 = uVar15 % 100;
        }
        else {
          *pcVar19 = '\0';
          if (299 < (int)uVar15) {
            *piVar21 = 0x19;
            *piStack_cc = 0x3a;
            goto LAB_0c6919e2;
          }
          pcStack_d4 = *(char **)(uVar23 * 8 + 0x2cdce74c);
          iVar14 = *(int *)(uVar23 * 8 + 0x2cdce748);
          iVar7 = *(int *)((uVar23 + 1) * 8 + 0x2cdce748) - iVar14;
          iVar10 = *(int *)((uVar23 + 1) * 8 + 0x2cdce74c) - (int)pcStack_d4;
          uVar15 = uVar15 % 100;
        }
      }
      *piVar21 = (int)(uVar15 * iVar7) / 100 + iVar14;
      *piStack_cc = (int)(iVar10 * uVar15) / 100 + (int)pcStack_d4;
    }
    else {
      *pcVar17 = '\x01';
      *piVar21 = 0;
      *piStack_cc = 0;
      *pcVar19 = '\0';
    }
LAB_0c6919e2:
    piStack_cc = piStack_cc + 1;
    pcVar17 = pcVar17 + 1;
    uVar9 = uVar9 + 100;
    uVar12 = uVar12 + 1;
    piVar21 = piVar21 + 1;
    pcVar19 = pcVar19 + 1;
    piVar28 = (int *)((int)piVar28 + 1);
  } while (pcVar17 != &cStack_bd);
  auStack_44[6] = 0;
  uVar9 = (uint)(byte)acStack_c4[4];
  auStack_44[3] = 0;
  if (uVar9 == 0) {
    if (acStack_c4[3] == '\0') {
      auStack_44[4] = aiStack_98[3] / 2 + 8 + aiStack_98[4] / 2;
    }
    else {
      auStack_44[4] = uVar9;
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
        iVar14 = 2;
        iVar7 = 1;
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
    iVar14 = 1;
    iVar7 = 0;
    iStack_9c = auStack_b4[1];
LAB_0c691e54:
    iStack_9c = iStack_9c - auStack_b4[0];
    if (iStack_9c != 0) {
      iStack_9c = (auStack_b4[0] * -100) / (uint)iStack_9c;
    }
    iStack_fc = 0xa8 - ((int)(iStack_9c * (auStack_44[iVar14] - auStack_44[iVar7])) / 100 +
                       auStack_44[iVar7]);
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
            iVar14 = 3;
            iVar7 = 2;
            auStack_b4[0] = auStack_b4[2];
            iStack_9c = auStack_b4[3];
            goto LAB_0c691e54;
          }
        }
        goto LAB_0c691c20;
      }
LAB_0c6920ec:
      if (uVar9 != 0) goto LAB_0c6920f2;
LAB_0c691c2e:
      if (acStack_c4[5] == '\0') {
        if (0 < iStack_a4) goto LAB_0c691c38;
LAB_0c691e06:
        if (-1 < iStack_a0) {
          iVar14 = 5;
          iVar7 = 4;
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
      if (uVar9 == 0) {
        if (0 < (int)auStack_b4[3]) goto LAB_0c691c2e;
        if (-1 < iStack_a4) {
          iVar14 = 4;
          iVar7 = 3;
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
            iVar14 = 6;
            iVar7 = 5;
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
  iVar7 = 0;
  pcStack_108 = (char *)0x20108698;
  puStack_104 = (undefined1 *)0x201086a0;
  pcStack_d4 = (char *)0x201086a0;
  piStack_cc = (int *)0x201086b0;
  pcStack_dc = (char *)0x20108698;
  pcStack_d8 = (char *)0x20108690;
  puStack_d0 = (uint *)0x201086a8;
  param_1 = param_1 + 0x16;
  pcVar17 = (char *)0x201086b8;
  puVar27 = (undefined1 *)0x201086c0;
  bVar4 = false;
  pcStack_100 = (char *)0x20108690;
  do {
    iVar14 = param_1[iVar7];
    if (iVar14 != 0) {
      if (acStack_c4[iVar7] == '\0') {
        func_0x0c5964b8(iVar14,1);
        iVar10 = iVar16 + auStack_60[iVar7] * 0x20;
        iVar22 = aiStack_98[iVar7];
        iVar20 = aiStack_7c[iVar7];
        cVar5 = acStack_bc[iVar7];
        cVar2 = *(char *)(iVar10 + 0xe0);
        cVar3 = *(char *)(iVar10 + 0xfc);
        if (cRam201086c7 == '\0') {
          *pcVar17 = cVar2;
          *pcStack_d4 = cVar2;
          *pcStack_dc = cVar3;
          *(char *)piStack_cc = cVar3;
          *pcStack_d8 = cVar5;
          *puVar27 = 1;
          *(char *)puStack_d0 = cVar5;
LAB_0c691cc2:
          iVar10 = iVar7 * 4;
          func_0x0c596248(iVar14,iVar22 + 1,iVar20 + 1);
          func_0x0c597238(iVar14,iVar22 / 2,0);
          uVar11 = 1;
          *(int *)(iVar10 + 0x20108674) = iVar22;
          bVar4 = true;
          *(int *)(iVar10 + 0x20108658) = iVar20;
        }
        else {
          cVar1 = *pcVar17;
          if (cVar1 == cVar2) {
            cVar2 = (char)*piStack_cc;
            if (cVar2 == cVar3) {
              if ((char)*puStack_d0 == cVar5) {
                *puVar27 = 0;
              }
              else {
                *pcStack_d4 = cVar1;
                *pcStack_dc = cVar2;
                *(char *)piStack_cc = cVar2;
                *pcStack_d8 = cVar5;
                *(char *)puStack_d0 = cVar5;
                *puVar27 = 1;
              }
            }
            else {
              *pcStack_d4 = cVar1;
              *pcStack_dc = cVar3;
              *(char *)piStack_cc = cVar3;
              *pcStack_d8 = cVar5;
              *(char *)puStack_d0 = cVar5;
              *puVar27 = 1;
            }
          }
          else {
            *pcVar17 = cVar2;
            *pcStack_d4 = cVar2;
            *pcStack_dc = cVar3;
            *(char *)piStack_cc = cVar3;
            *pcStack_d8 = cVar5;
            *puVar27 = 1;
            *(char *)puStack_d0 = cVar5;
          }
          iVar10 = iVar7 << 2;
          if ((*(int *)(iVar7 * 4 + 0x20108674) != iVar22) ||
             (*(int *)(iVar7 * 4 + 0x20108658) != iVar20)) goto LAB_0c691cc2;
          uVar11 = 0;
        }
        *(undefined1 *)(iVar7 + 0x20108650) = uVar11;
        *(int *)(iVar10 + 0x20108618) = (0x80 - iVar20) / 2;
        *(uint *)(iVar10 + 0x20108634) = (auStack_44[iVar7] + iStack_fc) - iVar22 / 2;
        *(char *)((int)piVar18 + iVar7) = cVar5;
      }
      else {
        func_0x0c596cf0(iVar14,1);
        *(undefined1 *)((int)piVar18 + iVar7) = 0;
        *puVar27 = 0;
      }
    }
    iVar7 = iVar7 + 1;
    pcStack_d4 = pcStack_d4 + 1;
    pcStack_dc = pcStack_dc + 1;
    puVar27 = puVar27 + 1;
    pcStack_d8 = pcStack_d8 + 1;
    pcVar17 = pcVar17 + 1;
    piStack_cc = (int *)((int)piStack_cc + 1);
    puStack_d0 = (uint *)((int)puStack_d0 + 1);
    if (iVar7 == 7) {
      func_0x0c597338(1);
      pcVar19 = &cStack_c5;
      piVar25 = (int *)0x201085e0;
      piVar21 = (int *)0x20108634;
      piVar24 = (int *)0x201085fc;
      piVar18 = (int *)0x20108618;
      pcVar17 = pcVar19;
      piVar28 = param_1;
      do {
        pcVar17 = pcVar17 + 1;
        if ((*pcVar17 == '\0') && (*piVar28 != 0)) {
          if ((cRam201086c7 == '\0') || ((*piVar24 != *piVar21 || (*piVar25 != *piVar18)))) {
            func_0x0c595e38();
            iVar16 = *piVar18;
            *piVar24 = *piVar21;
            *piVar25 = iVar16;
          }
        }
        piVar28 = piVar28 + 1;
        piVar21 = piVar21 + 1;
        piVar24 = piVar24 + 1;
        piVar18 = piVar18 + 1;
        piVar25 = piVar25 + 1;
      } while (pcVar17 != acStack_c4 + 6);
      if (bVar4) {
        pcVar17 = (char *)0x20108650;
        piVar28 = param_1;
        do {
          pcVar19 = pcVar19 + 1;
          if (((*pcVar19 == '\0') && (*pcVar17 != '\0')) && (*piVar28 != 0)) {
            func_0x0c596038();
            iVar16 = piVar28[7];
            if ((iVar16 != 0) && (iVar7 = func_0x0c596490(iVar16,1), iVar7 == 0)) {
              func_0x0c596038(iVar16);
            }
          }
          piVar28 = piVar28 + 1;
          pcVar17 = pcVar17 + 1;
        } while (acStack_c4 + 6 != pcVar19);
        func_0x0c5974f0(iVar6);
      }
      pcVar17 = (char *)0x201086bf;
      do {
        pcVar17 = pcVar17 + 1;
        if ((*pcVar17 != '\0') && (iVar16 = *param_1, iVar16 != 0)) {
          if (*pcStack_100 == '\0') {
            switch(*puStack_104) {
            default:
              func_0x0c5963e8(iVar16,0x2cc62ac0);
              break;
            case 1:
              if (*pcStack_108 == '\0') {
                func_0x0c5963e8(iVar16,0x2cc62b20);
              }
              else {
                func_0x0c5963e8(iVar16,0x2cc62aec);
              }
              break;
            case 2:
              func_0x0c5963e8(iVar16,0x2cc62b4c);
              break;
            case 3:
              func_0x0c5963e8(iVar16,0x2cc62b7c);
            }
          }
          else {
            switch(*puStack_104) {
            default:
              func_0x0c5963e8(iVar16,0x2cc62ba8);
              break;
            case 1:
              if (*pcStack_108 == '\0') {
                func_0x0c5963e8(iVar16,0x2cc62c00);
              }
              else {
                func_0x0c5963e8(iVar16,0x2cc62bd0);
              }
              break;
            case 2:
              func_0x0c5963e8(iVar16,0x2cc62c28);
              break;
            case 3:
              func_0x0c5963e8(iVar16,0x2cc62c54);
            }
          }
          func_0x0c595bf0(iVar16,0xb);
        }
        param_1 = param_1 + 1;
        puStack_104 = puStack_104 + 1;
        pcStack_108 = pcStack_108 + 1;
        pcStack_100 = pcStack_100 + 1;
      } while (pcVar17 != (char *)0x201086c6);
      cRam201086c7 = 1;
      return;
    }
  } while( true );
}


