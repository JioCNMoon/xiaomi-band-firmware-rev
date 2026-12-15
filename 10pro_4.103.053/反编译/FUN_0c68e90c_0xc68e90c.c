// FUN_0c68e90c @ 0xc68e90c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

int FUN_0c68e90c(int param_1)

{
  ushort uVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined1 *puVar20;
  char *pcVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  undefined8 uVar26;
  undefined1 auStack_240 [200];
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined2 uStack_168;
  undefined1 *puStack_164;
  uint uStack_6c;
  int iStack_64;
  undefined8 uStack_60;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_60._0_4_ = 0x2cdce598;
  FUN_0ca4ef40(6,0,0x2cc446f0,0x2cc61a9c);
  if (*(int *)(param_1 + 0x118) == 0) {
    uStack_60._0_4_ = 0x2cdce598;
    iVar7 = FUN_0ca4ef40(4,0,0x2cc44718,0x2cc61a9c);
    return iVar7;
  }
  pcVar21 = *(char **)(param_1 + 0x114);
  if (*pcVar21 != '\b') {
    uStack_60._0_4_ = 0x2cdce598;
    iVar7 = FUN_0ca4ef40(3,0,0x2cc44740,0x2cc61a9c);
    return iVar7;
  }
  iVar7 = FUN_0c901054();
  if (*(char *)(iVar7 + 0x120) != '\0') {
    uStack_60._0_4_ = 0x2cdce598;
    iVar7 = FUN_0ca4ef40(6,0,0x2cc61f68,0x2cc61a9c);
    return iVar7;
  }
  switch(pcVar21[1]) {
  case '\x14':
    uStack_60._0_4_ = 0x2cdce598;
    FUN_0ca4ef40(6,0,0x2cc622f8,0x2cc61a9c);
    func_0x0c596e18(auStack_240,0,200);
    func_0x0c596e18(auStack_178,0,0x160);
    auStack_178[0] = 0xa1408;
    uStack_170 = 0xc;
    if ((int)uRam20108494 < 1) {
      uStack_168 = 0;
    }
    else {
      iVar7 = 0;
      iVar15 = 0x201084e8;
      puVar20 = auStack_240;
      do {
        func_0x0c596958(puVar20,iVar15,0x14);
        iVar7 = iVar7 + 1;
        puVar20 = puVar20 + 0x14;
        iVar15 = iVar15 + 0x14;
      } while (iVar7 < (int)uRam20108494);
      uStack_168 = (undefined2)iVar7;
    }
    puStack_164 = auStack_240;
    iVar7 = FUN_0c8ee6ac(auStack_178,0);
    if (-1 < iVar7) {
      return iVar7;
    }
    iVar7 = FUN_0ca4ef40(3,0,0x2cc61b74,0x2cc61a9c,0x2cdce56c);
    return iVar7;
  default:
    return iVar7;
  case '&':
    goto FUN_0c68ea50;
  case '\'':
    uStack_60._0_4_ = 0x2cdce598;
    FUN_0ca4ef40(6,0,0x2cc62294,0x2cc61a9c);
    bRam20108481 = pcVar21[0x10];
    FUN_0c68df1c();
    uStack_60._4_4_ = (uint)bRam20108481;
    uStack_60._0_4_ = 0x2cdce598;
    iVar7 = FUN_0ca4ef40(6,0,0x2cc622d4,0x2cc61a9c);
    return iVar7;
  case '(':
    uStack_60._0_4_ = 0x2cdce598;
    FUN_0ca4ef40(6,0,0x2cc62254,0x2cc61a9c);
    uVar1 = *(ushort *)(pcVar21 + 0x10);
    if (uVar1 == 0) {
      uRam201085be = (undefined1)uVar1;
      uRam201085bc = uVar1;
    }
    else {
      iVar15 = *(int *)(pcVar21 + 0x14) + 2;
      iVar7 = iVar15 + (uint)uVar1 * 2;
      do {
        cVar2 = *(char *)(iVar15 + -2);
        if (cVar2 == '\x01') {
          uRam201085bc = CONCAT11(uRam201085bc._1_1_,*(undefined1 *)(iVar15 + -1));
        }
        else if (cVar2 == '\x02') {
          uRam201085bc = CONCAT11(*(undefined1 *)(iVar15 + -1),(undefined1)uRam201085bc);
        }
        else if (cVar2 == '\x03') {
          uRam201085be = *(undefined1 *)(iVar15 + -1);
        }
        iVar15 = iVar15 + 2;
      } while (iVar15 != iVar7);
    }
    FUN_0c68c6ac(0x2010847c,0x14d);
    FUN_0c68cd8c();
    FUN_0c6937fc();
    FUN_0c6901d8(0);
    FUN_0c68fa38();
    puVar13 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar13 == (undefined4 *)0x0) {
      iVar7 = -1;
    }
    else {
      *puVar13 = 0x130001;
      puVar13[1] = 0;
      puVar13[2] = 0;
      iVar7 = FUN_0c8f71f0();
      FUN_0ca57f88(puVar13);
    }
    return iVar7;
  }
code_r0x0c68edbc:
  if (cVar2 != '\0') {
    if ((int)uVar16 < 4) {
code_r0x0c68efd6:
      cRam20108483 = cRam200dbeed;
      cRam20108484 = cRam200dbeec;
    }
    else {
      uVar19 = uVar19 & 0xff;
      iVar11 = *(int *)(uVar16 * 0x14 + 0x201084d4);
      iVar7 = (uVar19 - 1) * 0x14;
      iVar10 = *(int *)(iVar7 + 0x201084e8);
      iVar15 = (uVar19 - 2) * 0x14;
      lVar3 = (ulonglong)(uint)(iVar11 - iVar10) * 0xc22e4507;
      iVar9 = *(int *)(iVar15 + 0x201084e8);
      lVar4 = (ulonglong)(uint)(iVar10 - iVar9) * 0xc22e4507;
      uVar24 = (uint)((int)((ulonglong)(uint)(*(int *)(uVar19 * 0x14 + 0x201084ec) - iVar11) *
                            0xc22e4507 >> 0x20) << 8) >> 0x18;
      uVar25 = (uint)((int)((ulonglong)(uint)(*(int *)(iVar7 + 0x201084ec) - iVar10) * 0xc22e4507 >>
                           0x20) << 8) >> 0x18;
      uVar17 = (uint)((int)((ulonglong)lVar4 >> 0x20) << 8) >> 0x18;
      cRam20108484 = (char)((ulonglong)lVar4 >> 0x30);
      uVar22 = (uint)((int)((ulonglong)lVar3 >> 0x20) << 8) >> 0x18;
      uVar23 = uVar24 + 1 & 0xff;
      uVar16 = uVar23;
      if (((uVar24 != uVar25) &&
          (uVar14 = (uint)(*(int *)(iVar15 + 0x201084ec) - iVar9) / 0x15180 & 0xff, uVar14 != uVar24
          )) && (uVar16 = uVar25 + 1 & 0xff, uVar14 != uVar25)) {
        uVar16 = (uVar16 + uVar23 + (uVar14 + 1 & 0xff)) / 3 & 0xff;
      }
      cRam20108483 = (char)uVar16;
      if (uVar22 != uVar17) {
        uVar16 = (uint)(iVar9 - *(int *)((uVar19 - 3) * 0x14 + 0x201084e8)) / 0x15180 & 0xff;
        if (uVar16 == uVar22) {
          cRam20108484 = (char)((ulonglong)lVar3 >> 0x30);
        }
        else if (uVar16 != uVar17) {
          cRam20108484 = (char)((uVar17 + uVar22 + uVar16) / 3);
        }
      }
    }
  }
  goto code_r0x0c68edc6;
FUN_0c68ea50:
  uStack_60._0_4_ = 0x2cdce598;
  FUN_0ca4ef40(6,0,0x2cc61f90,0x2cc61a9c);
  iVar7 = FUN_0c901054();
  uVar6 = uRam201085b8;
  uVar18 = uRam201085b4;
  uVar8 = uRam201085b0;
  if (*(char *)(iVar7 + 0x120) != '\0') {
    return iVar7;
  }
  func_0x0c596e18(0x2010847c,0,0x14d);
  cRam20108480 = pcVar21[0x10];
  uStack_58 = (uint)(byte)pcVar21[0x65];
  uStack_60._4_4_ = (uint)(byte)pcVar21[0x12];
  uStack_60._0_4_ = 0x2cdce588;
  uRam201085b0 = uVar8;
  uRam201085b4 = uVar18;
  uRam201085b8 = uVar6;
  FUN_0ca4ef40(6,0,0x2cc61fc8,0x2cc61a9c);
  bRam20108481 = pcVar21[0x11];
  if ((bRam20108481 != '\0') && (bRam20108481 = pcVar21[0x12], bRam20108481 != '\0')) {
    cRam201085bf = pcVar21[0x65];
  }
  uRam2010848c = *(uint *)(pcVar21 + 0x54);
  uStack_60._4_4_ = (uint)(byte)pcVar21[0x50];
  uStack_60._0_4_ = 0x2cdce588;
  uStack_58 = uRam2010848c;
  FUN_0ca4ef40(6,0,0x2cc61ffc,0x2cc61a9c);
  if (pcVar21[0x10] != '\0') {
    cRam200dbeed = pcVar21[0x4d];
    uStack_60._0_4_ = 0x2cdce588;
    cRam20108483 = cRam200dbeed;
    FUN_0ca4ef40(6,0,0x2cc6203c,0x2cc61a9c);
  }
  uStack_58 = (uint)(byte)pcVar21[0x4f];
  uStack_60._4_4_ = (uint)(byte)pcVar21[0x4d];
  uStack_60._0_4_ = 0x2cdce588;
  FUN_0ca4ef40(6,0,0x2cc62060,0x2cc61a9c);
  if (pcVar21[0x10] != '\0') {
    cRam200dbeec = pcVar21[0x4f];
    uStack_60._0_4_ = 0x2cdce588;
    cRam20108484 = cRam200dbeec;
    FUN_0ca4ef40(6,0,0x2cc620a4,0x2cc61a9c);
  }
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0ca4fa14(&uStack_30);
  uRam2010847c = uStack_30;
  if (pcVar21[0x13] != '\0') {
    uVar1 = *(ushort *)(pcVar21 + 0x14);
    if (uVar1 == 0) {
      uRam201085be = (undefined1)uVar1;
      uRam201085bc = uVar1;
    }
    else {
      iVar15 = *(int *)(pcVar21 + 0x18) + 2;
      iVar7 = iVar15 + (uint)uVar1 * 2;
      do {
        cVar2 = *(char *)(iVar15 + -2);
        if (cVar2 == '\x01') {
          uRam201085bc = CONCAT11(uRam201085bc._1_1_,*(undefined1 *)(iVar15 + -1));
        }
        else if (cVar2 == '\x02') {
          uRam201085bc = CONCAT11(*(undefined1 *)(iVar15 + -1),(undefined1)uRam201085bc);
        }
        else if (cVar2 == '\x03') {
          uRam201085be = *(undefined1 *)(iVar15 + -1);
        }
        iVar15 = iVar15 + 2;
      } while (iVar15 != iVar7);
    }
  }
  uStack_58 = (uint)*(ushort *)(pcVar21 + 0x5c);
  uStack_60._4_4_ = (uint)(byte)pcVar21[0x58];
  uStack_60._0_4_ = 0x2cdce588;
  FUN_0ca4ef40(6,0,0x2cc620c8,0x2cc61a9c);
  if ((pcVar21[0x58] == '\0') || (uVar16 = (uint)*(ushort *)(pcVar21 + 0x5c), uVar16 == 0)) {
    if (bRam20108481 != '\0') {
      uStack_60._0_4_ = 0x2cdce588;
      uStack_60._4_4_ = uRam2010848c;
      uRam20108488 = uRam2010848c;
      FUN_0ca4ef40(6,0,0x2cc621fc,0x2cc61a9c);
    }
  }
  else {
    if (9 < uVar16) {
      uVar16 = 10;
    }
    uVar19 = 0;
    iStack_34 = 0x2010847c;
    iVar7 = 0x2010847c;
    puVar5 = *(uint **)(pcVar21 + 0x60);
    uRam20108494 = uVar16;
    do {
      uStack_58 = *puVar5;
      *(uint *)(iVar7 + 0x6c) = uStack_58;
      uStack_50 = puVar5[1];
      *(uint *)(iVar7 + 0x70) = uStack_50;
      uStack_48 = puVar5[2];
      *(undefined1 *)(iVar7 + 0x79) = 0;
      *(uint *)(iVar7 + 0x74) = uStack_48;
      uStack_40 = puVar5[4];
      *(uint *)(iVar7 + 0x7c) = uStack_40;
      uStack_60._0_4_ = 0x2cdce588;
      uStack_60._4_4_ = uVar19;
      uStack_54 = uVar19;
      uStack_4c = uVar19;
      uStack_44 = uVar19;
      FUN_0ca4ef40(6,0,0x2cc620fc,0x2cc61a9c);
      uVar16 = uRam20108494;
      cVar2 = bRam20108481;
      uVar19 = uVar19 + 1;
      iVar7 = iVar7 + 0x14;
      puVar5 = puVar5 + 5;
    } while ((int)uVar19 < (int)uRam20108494);
    if ((0 < (int)uRam20108494) && (uRam20108494 != 1)) {
      uVar19 = 1;
      iVar7 = iStack_34;
      do {
        uVar22 = *(uint *)(iVar7 + 0x6c);
        if (*(uint *)(iVar7 + 0x80) < uVar22) {
          *(uint *)(iVar7 + 0x6c) = *(uint *)(iVar7 + 0x80);
          *(uint *)(iVar7 + 0x80) = uVar22;
          uVar18 = *(undefined4 *)(iVar7 + 0x84);
          *(undefined4 *)(iVar7 + 0x84) = *(undefined4 *)(iVar7 + 0x70);
          uVar8 = *(undefined4 *)(iVar7 + 0x74);
          *(undefined4 *)(iVar7 + 0x70) = uVar18;
          *(undefined4 *)(iVar7 + 0x74) = *(undefined4 *)(iVar7 + 0x88);
          *(undefined4 *)(iVar7 + 0x88) = uVar8;
        }
        uVar22 = uVar19 + 1;
        if ((int)uVar22 < (int)uVar16) {
          uVar17 = *(uint *)(iVar7 + 0x6c);
          if (*(uint *)(iVar7 + 0x94) < uVar17) {
            *(uint *)(iVar7 + 0x6c) = *(uint *)(iVar7 + 0x94);
            uVar8 = *(undefined4 *)(iVar7 + 0x98);
            *(uint *)(iVar7 + 0x94) = uVar17;
            *(undefined4 *)(iVar7 + 0x98) = *(undefined4 *)(iVar7 + 0x70);
            uVar18 = *(undefined4 *)(iVar7 + 0x74);
            *(undefined4 *)(iVar7 + 0x70) = uVar8;
            *(undefined4 *)(iVar7 + 0x74) = *(undefined4 *)(iVar7 + 0x9c);
            *(undefined4 *)(iVar7 + 0x9c) = uVar18;
          }
          if ((int)(uVar19 + 2) < (int)uVar16) {
            uVar17 = *(uint *)(iVar7 + 0x6c);
            if (*(uint *)(iVar7 + 0xa8) < uVar17) {
              *(uint *)(iVar7 + 0x6c) = *(uint *)(iVar7 + 0xa8);
              uVar8 = *(undefined4 *)(iVar7 + 0xac);
              *(undefined4 *)(iVar7 + 0xac) = *(undefined4 *)(iVar7 + 0x70);
              uVar18 = *(undefined4 *)(iVar7 + 0x74);
              *(uint *)(iVar7 + 0xa8) = uVar17;
              *(undefined4 *)(iVar7 + 0x70) = uVar8;
              *(undefined4 *)(iVar7 + 0x74) = *(undefined4 *)(iVar7 + 0xb0);
              *(undefined4 *)(iVar7 + 0xb0) = uVar18;
            }
            if ((int)(uVar19 + 3) < (int)uVar16) {
              uVar17 = *(uint *)(iVar7 + 0x6c);
              if (*(uint *)(iVar7 + 0xbc) < uVar17) {
                *(uint *)(iVar7 + 0x6c) = *(uint *)(iVar7 + 0xbc);
                uVar8 = *(undefined4 *)(iVar7 + 0xc0);
                *(undefined4 *)(iVar7 + 0xc0) = *(undefined4 *)(iVar7 + 0x70);
                uVar18 = *(undefined4 *)(iVar7 + 0x74);
                *(uint *)(iVar7 + 0xbc) = uVar17;
                *(undefined4 *)(iVar7 + 0x70) = uVar8;
                *(undefined4 *)(iVar7 + 0x74) = *(undefined4 *)(iVar7 + 0xc4);
                *(undefined4 *)(iVar7 + 0xc4) = uVar18;
              }
              if ((int)(uVar19 + 4) < (int)uVar16) {
                uVar17 = *(uint *)(iVar7 + 0x6c);
                if (*(uint *)(iVar7 + 0xd0) < uVar17) {
                  *(uint *)(iVar7 + 0x6c) = *(uint *)(iVar7 + 0xd0);
                  uVar8 = *(undefined4 *)(iVar7 + 0xd4);
                  *(undefined4 *)(iVar7 + 0xd4) = *(undefined4 *)(iVar7 + 0x70);
                  uVar18 = *(undefined4 *)(iVar7 + 0x74);
                  *(uint *)(iVar7 + 0xd0) = uVar17;
                  *(undefined4 *)(iVar7 + 0x70) = uVar8;
                  *(undefined4 *)(iVar7 + 0x74) = *(undefined4 *)(iVar7 + 0xd8);
                  *(undefined4 *)(iVar7 + 0xd8) = uVar18;
                }
                if ((int)(uVar19 + 5) < (int)uVar16) {
                  uVar17 = *(uint *)(iVar7 + 0x6c);
                  if (*(uint *)(iVar7 + 0xe4) < uVar17) {
                    *(uint *)(iVar7 + 0x6c) = *(uint *)(iVar7 + 0xe4);
                    uVar8 = *(undefined4 *)(iVar7 + 0xe8);
                    *(undefined4 *)(iVar7 + 0xe8) = *(undefined4 *)(iVar7 + 0x70);
                    uVar18 = *(undefined4 *)(iVar7 + 0x74);
                    *(uint *)(iVar7 + 0xe4) = uVar17;
                    *(undefined4 *)(iVar7 + 0x70) = uVar8;
                    *(undefined4 *)(iVar7 + 0x74) = *(undefined4 *)(iVar7 + 0xec);
                    *(undefined4 *)(iVar7 + 0xec) = uVar18;
                  }
                  if ((int)(uVar19 + 6) < (int)uVar16) {
                    uVar17 = *(uint *)(iVar7 + 0x6c);
                    if (*(uint *)(iVar7 + 0xf8) < uVar17) {
                      *(uint *)(iVar7 + 0x6c) = *(uint *)(iVar7 + 0xf8);
                      uVar8 = *(undefined4 *)(iVar7 + 0xfc);
                      *(undefined4 *)(iVar7 + 0xfc) = *(undefined4 *)(iVar7 + 0x70);
                      uVar18 = *(undefined4 *)(iVar7 + 0x74);
                      *(uint *)(iVar7 + 0xf8) = uVar17;
                      *(undefined4 *)(iVar7 + 0x70) = uVar8;
                      *(undefined4 *)(iVar7 + 0x74) = *(undefined4 *)(iVar7 + 0x100);
                      *(undefined4 *)(iVar7 + 0x100) = uVar18;
                    }
                    if ((int)(uVar19 + 7) < (int)uVar16) {
                      uVar17 = *(uint *)(iVar7 + 0x6c);
                      if (*(uint *)(iVar7 + 0x10c) < uVar17) {
                        *(uint *)(iVar7 + 0x6c) = *(uint *)(iVar7 + 0x10c);
                        uVar8 = *(undefined4 *)(iVar7 + 0x110);
                        *(undefined4 *)(iVar7 + 0x110) = *(undefined4 *)(iVar7 + 0x70);
                        uVar18 = *(undefined4 *)(iVar7 + 0x74);
                        *(uint *)(iVar7 + 0x10c) = uVar17;
                        *(undefined4 *)(iVar7 + 0x70) = uVar8;
                        *(undefined4 *)(iVar7 + 0x74) = *(undefined4 *)(iVar7 + 0x114);
                        *(undefined4 *)(iVar7 + 0x114) = uVar18;
                      }
                      if ((int)(uVar19 + 8) < (int)uVar16) {
                        uVar19 = *(uint *)(iVar7 + 0x6c);
                        if (*(uint *)(iVar7 + 0x120) < uVar19) {
                          *(uint *)(iVar7 + 0x6c) = *(uint *)(iVar7 + 0x120);
                          *(uint *)(iVar7 + 0x120) = uVar19;
                          uVar18 = *(undefined4 *)(iVar7 + 0x124);
                          *(undefined4 *)(iVar7 + 0x124) = *(undefined4 *)(iVar7 + 0x70);
                          uVar8 = *(undefined4 *)(iVar7 + 0x74);
                          *(undefined4 *)(iVar7 + 0x70) = uVar18;
                          *(undefined4 *)(iVar7 + 0x74) = *(undefined4 *)(iVar7 + 0x128);
                          *(undefined4 *)(iVar7 + 0x128) = uVar8;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else if (uVar16 == uVar22) goto code_r0x0c68edbc;
        iVar7 = iVar7 + 0x14;
        uVar19 = uVar22;
      } while( true );
    }
    if (bRam20108481 != '\0') goto code_r0x0c68efd6;
  }
code_r0x0c68edc6:
  FUN_0c68c6ac(0x2010847c,0x14d);
  FUN_0c68df1c();
  FUN_0c68cd8c();
  FUN_0c6937fc();
  FUN_0c68fa38();
  FUN_0c8f7474(0x130001,0,1);
  uVar16 = 0;
  iStack_64 = 0;
  iVar7 = FUN_0c68f07c();
  if ((iVar7 != 0) && (iVar7 = FUN_0c68cd78(), iVar7 != 0)) {
    if ((*(char *)(iVar7 + 0x2c) != '\x01') && (uVar16 = (uint)*(byte *)(iVar7 + 0x48), uVar16 != 1)
       ) {
      if (*(char *)(iVar7 + 100) != '\x01') goto code_r0x0c68f9b0;
      uVar16 = 2;
    }
    iVar7 = iVar7 + uVar16 * 0x1c;
    uVar16 = *(uint *)(iVar7 + 0x14);
    uVar19 = *(uint *)(iVar7 + 0x18);
    if (((uVar16 & 0xffff) != 0) && ((uVar19 & 0xffff) != 0)) {
      uStack_60 = FUN_0ca4fa14(0);
      uVar16 = uVar16 & 0xffff;
      FUN_0ca52f8c(&uStack_60,&uStack_54);
      uVar17 = uStack_40;
      uVar22 = uStack_44;
      uVar23 = uStack_44 + 1;
      uStack_6c = uStack_48;
      iVar7 = uStack_40 + 0x76c;
      uVar19 = uVar19 & 0xffff;
      if (((int)uVar16 < (int)uVar23) ||
         ((iVar15 = iVar7, uVar23 == uVar16 && ((int)uVar19 < (int)uStack_48)))) {
        iVar15 = uStack_40 + 0x76d;
      }
      if (uVar16 < 3) {
        iVar15 = iVar15 + -1;
      }
      if (uVar16 < 3) {
        uVar16 = uVar16 + 0xc;
      }
      uVar26 = FUN_0ca9d338(iVar15 + 0x126c);
      FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x4076d400);
      iVar9 = FUN_0ca9d96c();
      uVar26 = FUN_0ca9d338(uVar16 + 1);
      FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0x27525461,0x403e99a0);
      iVar10 = FUN_0ca9d96c();
      if ((int)uVar23 < 3) {
        iVar7 = uVar17 + 0x76b;
      }
      if (uVar23 == 2 || (int)(uVar22 - 1) < 0 != SBORROW4(uVar23,2)) {
        uVar23 = uVar22 + 0xd;
      }
      uVar26 = FUN_0ca9d338(iVar7 + 0x126c);
      FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x4076d400);
      iVar11 = FUN_0ca9d96c();
      uVar26 = FUN_0ca9d338(uVar23 + 1);
      FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0x27525461,0x403e99a0);
      iVar12 = FUN_0ca9d96c();
      iStack_64 = (iVar9 + iVar10 + uVar19 + (2 - iVar15 / 100) + iVar15 / 400) -
                  (iVar11 + iVar12 + uStack_6c + (2 - iVar7 / 100) + iVar7 / 400);
      iVar7 = FUN_0c8f7474(0x4d,&iStack_64,1);
      return iVar7;
    }
  }
code_r0x0c68f9b0:
  iStack_64 = -1;
  iVar7 = FUN_0c8f7474(0x4d,&iStack_64,1);
  return iVar7;
}


