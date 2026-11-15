// __bnot @ 0xc058da8  (thumb)

void __bnot(void)

{
  ushort uVar1;
  byte bVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  uint uVar7;
  short *psVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  char cVar14;
  undefined4 uVar15;
  int iVar16;
  short *psVar17;
  char cVar18;
  ushort uVar19;
  uint uVar20;
  uint uVar21;
  byte *pbVar22;
  byte bVar23;
  uint uVar24;
  uint *puVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  ushort uVar29;
  short sVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  bool bVar34;
  bool bVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 uVar39;
  int iStack_134;
  char *pcStack_130;
  uint uStack_12c;
  uint uStack_120;
  int iStack_114;
  undefined4 *puStack_110;
  uint uStack_10c;
  uint uStack_104;
  uint *puStack_100;
  char *pcStack_fc;
  uint uStack_f8;
  uint uStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  undefined1 auStack_e8 [180];
  
  func_0x0c478b64();
  if (bRam200b56bb == 0) {
    uStack_ec = (uint)bRam200b56bb;
    func_0x0c4349c0(auStack_e8,0,0xb0);
    func_0x0c068350(&uStack_ec,0xb4,0x2c5dd8a7,0x2c5de58a);
LAB_0c058dd8:
    FUN_0c058904(&uStack_ec);
  }
  else {
    uRam200b56bd = 1;
    if (cRam20097bac == '\0') {
      if ((uRam200b56d0 == 0) && (uVar24 = (uint)bRam200b56bc, uVar24 == 0)) {
        uStack_ec = uVar24;
        func_0x0c4349c0(auStack_e8,0,0xb0);
        func_0x0c068350(&uStack_ec,0xb4,0x2c5dd8cc);
        FUN_0c058904(&uStack_ec);
        uStack_ec = uVar24;
        func_0x0c4349c0(auStack_e8,0,0xb0);
        func_0x0c068350(&uStack_ec,0xb4,0x2c5dd92a);
        goto LAB_0c058dd8;
      }
      bRam200b56bc = 0;
    }
    uStack_120 = 0;
    cVar14 = '\0';
    uStack_f8 = 0;
    do {
      uVar24 = func_0x0c056ee4(0x508);
      func_0x0c056ebc(0x508,uVar24);
      uVar31 = uVar24 & 0x4f60;
      if (-1 < (int)(uRam200b56c8 << 0x1f)) {
        uVar31 = 0x4360;
        goto LAB_0c05921c;
      }
      if ((uVar24 & 0xc00) != 0) {
        if ((uVar24 & 0x400) == 0) {
          uRam200b56c2 = 0;
          uVar7 = func_0x0c056ee4(0x408);
          if (-1 < (int)(uVar7 << 0x1b)) {
            uVar31 = 0x4760;
            goto LAB_0c05921c;
          }
          func_0x0c056ebc(0x408,uVar7 & 0xffef);
          uStack_ec = uVar24 & 0x400;
          func_0x0c4349c0(auStack_e8,0,0xb0);
          uVar15 = 0x2c5dd985;
        }
        else {
          uRam200b56c2 = 1;
          uVar7 = func_0x0c056ee4(0x408);
          if ((uVar7 & 0x10) != 0) {
            uVar31 = 0x4b60;
LAB_0c05921c:
            uVar31 = uVar24 & uVar31;
            goto LAB_0c058ef4;
          }
          func_0x0c056ebc(0x408,uVar7 & 0xffff | 0x10);
          uStack_ec = uVar7 & 0x10;
          func_0x0c4349c0(auStack_e8,0,0xb0);
          uVar15 = 0x2c5dd963;
        }
        func_0x0c068350(&uStack_ec,0xb4,uVar15,0x2c5de5ee);
        FUN_0c058904(&uStack_ec);
      }
LAB_0c058ef4:
      if ((uVar31 & 0x400) != 0) {
        uStack_ec = 0;
        func_0x0c4349c0(auStack_e8,0,0xb0);
        func_0x0c068350(&uStack_ec,0xb4,0x2c5dd9a6);
        FUN_0c058904(&uStack_ec);
      }
      if ((uVar31 & 0x800) != 0) {
        uStack_ec = 0;
        func_0x0c4349c0(auStack_e8,0,0xb0);
        func_0x0c068350(&uStack_ec,0xb4,0x2c5dd9ca);
        FUN_0c058904(&uStack_ec);
      }
      if ((int)(uRam200b56d0 << 0x1e) < 0) {
        uVar31 = uVar31 | 0x800;
        uVar24 = 0xfffffffd;
LAB_0c058f56:
        uRam200b56d0 = uRam200b56d0 & uVar24;
        uStack_f8 = 1;
      }
      else if ((int)(uRam200b56d0 << 0x1c) < 0) {
        uVar31 = uVar31 | 0x400;
        uVar24 = 0xfffffff7;
        goto LAB_0c058f56;
      }
      uVar24 = uRam200b56d0 & 0xffffffcf;
      if (cRam20097bac == '\x01') {
        uVar31 = uVar31 | 0x20;
      }
      uRam200b5720 = 0;
      if (((uVar31 & 0x60) != 0) || (uVar7 = uRam200b56d0 & 5, uRam200b56d0 = uVar24, uVar7 != 0)) {
        uRam200b56d0 = uVar24;
        uVar24 = func_0x0c056ee4(0x50a);
        iVar16 = (uVar24 & 0x3fff) * 4;
        if ((cRam20097bac == '\0') &&
           ((uStack_120 = uRam200b56d0 & 5, uStack_120 == 0 &&
            ((int)(iVar16 + (uint)uRam200b571e * -4) < 0 != SBORROW4(iVar16,(uint)uRam200b571e * 4))
            ))) {
          uStack_ec = uStack_120;
          func_0x0c4349c0(auStack_e8,0,0xb0);
          func_0x0c068350(&uStack_ec,0xb4,0x2c5dd9ef);
          FUN_0c058904(&uStack_ec);
          iVar16 = 0;
        }
        uRam200b56d0 = uRam200b56d0 & 0xfffffffa;
        if (iVar16 != 0) {
          iVar16 = func_0x0c4b2a1c(0x200b4e2c,0x200b5720);
          if (iVar16 == 4) {
            uRam200b56d0 = uRam200b56d0 | 4;
          }
          cRam200b56ba = func_0x0c057224(0x50c,1);
          if (cVar14 == '\0') {
            func_0x0c4789e4(0x200b5424,0x200b5444,0x20);
            func_0x0c4789e4(0x200b5474);
            func_0x0c4789e4(0x200b54c4);
          }
        }
      }
      if ((cRam200b56b8 == '\0' && cVar14 == '\0') && (uVar24 = (uint)uRam200b5720, uVar24 != 0)) {
        func_0x0c4349c0(&uStack_ec,0,0x20);
        puStack_110 = (undefined4 *)(uint)bRam200b4b44;
        iVar16 = 0x200b49d4;
        pcStack_130 = (char *)0x200b49d4;
        pcStack_fc = (char *)0x200b49c4;
        iStack_134 = 0x200b4a34;
        puStack_100 = &uStack_ec;
        iStack_114 = 0x200b4a34;
        uVar7 = 0;
        bVar35 = false;
        uStack_f4 = 0;
        do {
          if (*pcStack_130 != '\0') {
            bVar34 = pcStack_130[1] == '\0';
            uVar26 = 0xd9999a;
            if (bVar34) {
              uVar26 = 0xc7ae14;
            }
            uVar21 = 0x933333;
            if (!bVar34) {
              uVar21 = 0xc00000;
            }
            uVar28 = 0xf33333;
            if (bVar34) {
              uVar28 = 0xeccccd;
            }
            bVar13 = pcStack_130[2];
            iVar27 = uVar7 * 0x1e;
            uVar1 = *(ushort *)(iVar27 + 0x200b4a4c);
            uVar4 = ((ulonglong)uVar1 << 1) / 5;
            uVar11 = (uint)(((ulonglong)uVar1 << 2) / 5);
            uStack_104 = (uint)(ushort)uVar4;
            uVar10 = (uint)*(byte *)(iStack_114 + 0x1c);
            if ((*(byte *)(iStack_114 + 0x1c) != 0) &&
               (uVar10 = uStack_104, *(char *)(iStack_114 + 0x1d) == '\0')) {
              *(undefined1 *)(iVar27 + 0x200b4a4e) = 0;
              *(undefined1 *)(iVar27 + 0x200b4a4f) = 0;
              *(undefined1 *)(uVar7 * 2 + 0x200b4b24) = 0;
              *(undefined1 *)(iStack_114 + 0x1d) = 1;
              *(undefined1 *)(uVar7 * 2 + 0x200b4b25) = 0;
              *(undefined1 *)((uVar7 + 8) * 2 + 0x200b4b24) = 0;
              *(undefined1 *)((uVar7 + 8) * 2 + 0x200b4b25) = 0;
            }
            cVar18 = *pcStack_fc;
            if (cVar18 == '\0') {
              uVar10 = uStack_104;
            }
            iVar32 = uVar7 + 8;
            iVar27 = uVar11 - uVar10;
            if (200 < iVar27) {
              uVar10 = uVar11 - 200;
            }
            if (200 < iVar27) {
              uVar10 = uVar10 & 0xffff;
            }
            if (200 < (int)(uVar11 - (int)uVar4)) {
              uStack_104 = uVar11 - 200 & 0xffff;
            }
            uVar12 = 1 << (uVar7 & 0xff);
            uVar20 = uVar12 & 0xff;
            uStack_12c = 0;
            iVar27 = uVar7 * 0x1e;
            puVar25 = (uint *)(iVar27 + 0x200b4a34);
            do {
              if (bVar13 == *(byte *)(uStack_12c + 0x200b4e2c) >> 3) {
                uVar9 = (uint)*(byte *)(uStack_12c + 0x200b4e2e) << 8 |
                        (uint)*(byte *)(uStack_12c + 0x200b4e2d) << 0x10 |
                        (uint)*(byte *)(uStack_12c + 0x200b4e2f);
                uVar19 = *(ushort *)(iVar27 + 0x200b4a4e);
                uVar33 = (uint)uVar19;
                if (uVar10 <= uVar33) {
                  uVar29 = *(short *)(uVar7 * 2 + 0x200b4b24) + 1;
                  *(ushort *)(uVar7 * 2 + 0x200b4b24) = uVar29;
                  if (uVar28 < uVar9) {
                    *(short *)(iVar32 * 2 + 0x200b4b24) = *(short *)(iVar32 * 2 + 0x200b4b24) + 1;
                  }
                  if ((uint)uVar1 * 0x50000 >> 0x14 < (uint)*(ushort *)(iVar32 * 2 + 0x200b4b24)) {
                    *(undefined1 *)(iVar32 * 2 + 0x200b4b24) = 0;
                    puStack_110 = (undefined4 *)((uint)puStack_110 | uVar20);
                    *(undefined1 *)(iVar32 * 2 + 0x200b4b25) = 0;
                    bVar35 = true;
                  }
                  if (((uint)uVar1 * 5 & 0xffff) <= (uint)uVar29) {
                    *(undefined1 *)(iVar32 * 2 + 0x200b4b24) = 0;
                    *(undefined1 *)(uVar7 * 2 + 0x200b4b24) = 0;
                    *(undefined1 *)(iVar32 * 2 + 0x200b4b25) = 0;
                    *(undefined1 *)(uVar7 * 2 + 0x200b4b25) = 0;
                  }
                  if (uVar33 == uVar10) {
                    *(undefined1 *)(iVar27 + 0x200b4a3c) = 0;
                    *(undefined1 *)(iVar27 + 0x200b4a3d) = 0;
                    *(undefined1 *)(iVar27 + 0x200b4a3e) = 0;
                    *(undefined1 *)(iVar27 + 0x200b4a3f) = 0;
                    *(undefined1 *)puVar25 = 0;
                    *(undefined1 *)(iVar27 + 0x200b4a35) = 0;
                    *(undefined1 *)(iVar27 + 0x200b4a36) = 0;
                    *(undefined1 *)(iVar27 + 0x200b4a37) = 0;
                    *(undefined1 *)(iVar27 + 0x200b4a38) = 0;
                    *(undefined1 *)(iVar27 + 0x200b4a39) = 0;
                    *(undefined1 *)(iVar27 + 0x200b4a3a) = 0;
                    *(undefined1 *)(iVar27 + 0x200b4a3b) = 1;
                  }
                }
                if (uVar33 == uStack_104) {
                  *(undefined1 *)(iVar27 + 0x200b4a40) = 0;
                  *(undefined1 *)(iVar27 + 0x200b4a41) = 0;
                  *(undefined1 *)(iVar27 + 0x200b4a42) = 0;
                  *(undefined1 *)(iVar27 + 0x200b4a43) = 0;
                }
                if (uVar33 < uVar11) {
                  *(uint *)(iVar27 + 0x200b4a3c) = *(int *)(iVar27 + 0x200b4a3c) + uVar9;
                  *(ushort *)(iVar27 + 0x200b4a4e) = uVar19 + 1;
                  uVar33 = *puVar25;
                  if (*puVar25 < uVar9) {
                    uVar33 = uVar9;
                  }
                  *puVar25 = uVar33;
                  *(uint *)(iVar27 + 0x200b4a40) = *(int *)(iVar27 + 0x200b4a40) + uVar9;
                  uVar33 = *(uint *)(iVar27 + 0x200b4a38);
                  if (uVar9 <= *(uint *)(iVar27 + 0x200b4a38)) {
                    uVar33 = uVar9;
                  }
                  *(uint *)(iVar27 + 0x200b4a38) = uVar33;
                }
                if (*(ushort *)(iVar27 + 0x200b4a4e) == uVar11) {
                  if (uVar10 < uVar11) {
                    *puStack_100 = *(uint *)(iVar27 + 0x200b4a3c) / (uVar11 - uVar10);
                    uVar9 = *(uint *)(iVar27 + 0x200b4a40) / (uVar11 - uStack_104);
                  }
                  else {
                    *puStack_100 = uVar9;
                  }
                  uVar10 = *puStack_100;
                  iVar27 = uVar7 * 0x1e;
                  *(uint *)(iVar27 + 0x200b4a44) = uVar10;
                  *(undefined1 *)(iVar27 + 0x200b4a4e) = 0;
                  *(undefined1 *)(iVar27 + 0x200b4a4f) = 0;
                  *(undefined1 *)(iStack_114 + 0x1c) = 0;
                  if ((uVar9 < uVar21) || (uVar28 < uVar9)) {
                    uStack_f4 = uStack_f4 | uVar20;
                  }
                  uVar21 = (int)puStack_110 >> (uVar7 & 0xff);
                  if ((uVar21 & 1) != 0) {
                    uVar11 = *(uint *)(uVar7 * 0x1e + 0x200b4a34);
                    if (uVar28 < uVar11) {
                      lVar3 = (ulonglong)uVar26 * (ulonglong)uVar11;
                      uVar28 = func_0x0c486984((int)lVar3,(int)((ulonglong)lVar3 >> 0x20),0xe66666,0
                                              );
                      uStack_f4 = uStack_f4 | uVar20;
                      if (uVar26 < uVar10) {
LAB_0c0595c8:
                        if (uVar10 < uVar28) {
                          *puStack_100 = uVar28;
                        }
                        else {
                          *puStack_100 = uVar10;
                        }
                        uStack_f4 = uStack_f4 | uVar20;
                      }
                      else {
                        *puStack_100 = uVar28;
                      }
                    }
                    else if (uVar26 < uVar10) {
                      uVar28 = 0;
                      goto LAB_0c0595c8;
                    }
                  }
                  if (((int)(((int)uStack_f4 >> (uVar7 & 0xff) | uVar21) << 0x1f) < 0) ||
                     (((uVar26 * 7 <= uVar10 * 8 && (uVar10 * 8 <= uVar26 * 9)) ||
                      ((uint)(*(int *)(uVar7 * 0x1e + 0x200b4a38) * 0xc) <=
                       (uint)(*(int *)(uVar7 * 0x1e + 0x200b4a34) * 10))))) {
LAB_0c059742:
                    bVar13 = 0;
LAB_0c059734:
                    pcStack_fc[1] = bVar13;
                  }
                  else {
                    if (cVar18 != '\0') {
                      bVar13 = pcStack_fc[1] + 1;
                      if (0x12 < bVar13) {
                        uStack_f4 = uVar20 | uStack_f4;
                        goto LAB_0c059742;
                      }
                      goto LAB_0c059734;
                    }
                    uStack_f4 = uVar20 | uStack_f4;
                  }
                  *pcStack_fc = '\x01';
                  bVar35 = true;
                  puStack_110 = (undefined4 *)((uint)puStack_110 & ~uVar12);
                  break;
                }
              }
              uStack_12c = uStack_12c + 4 & 0xffff;
            } while (uStack_12c < uVar24);
          }
          uVar7 = uVar7 + 1;
          pcStack_130 = pcStack_130 + 0xc;
          pcStack_fc = pcStack_fc + 2;
          iStack_114 = iStack_114 + 0x1e;
          puStack_100 = puStack_100 + 1;
        } while (uVar7 != 8);
        if (bVar35) {
          bRam200b4b44 = (byte)puStack_110;
        }
        uVar7 = 0;
        do {
          if (((int)uStack_f4 >> (uVar7 & 0xff)) << 0x1f < 0) {
            uVar26 = *(uint *)(auStack_e8 + uVar7 * 4 + -4);
            bVar13 = *(byte *)(iVar16 + 5);
            uVar21 = (uint)*(byte *)(iVar16 + 9);
            uVar10 = (uint)*(byte *)(iVar16 + 0xb);
            bVar2 = *(byte *)(iVar16 + 10);
            uVar11 = (uint)*(byte *)(iVar16 + 4);
            uVar28 = (uint)*(byte *)(iVar16 + 3);
            if (*(char *)(iVar16 + 1) == '\0') {
              uVar12 = 0xeccccd;
              uVar20 = 0x47ae14;
            }
            else {
              uVar20 = 0x59999a;
              uVar12 = 0xf33333;
            }
            iVar27 = uVar7 * 0x1e;
            uVar9 = *(uint *)(iVar27 + 0x200b4a44);
            if (uVar12 < uVar9) {
              bVar35 = false;
              if (uVar12 < *(uint *)(iVar27 + 0x200b4a48)) {
                if (uVar28 == 0) {
                  bVar35 = false;
                }
                else {
                  *(undefined1 *)(iVar27 + 0x200b4a4e) = 0;
                  *(undefined1 *)(iVar27 + 0x200b4a4f) = 0;
                  *(undefined1 *)(uVar7 * 2 + 0x200b49c4) = 0;
                  uVar10 = 0;
                  bVar35 = true;
                  uStack_10c = uVar21;
                }
              }
            }
            else {
              bVar35 = false;
            }
            *(uint *)(uVar7 * 0x1e + 0x200b4a48) = uVar9;
            if (!bVar35) {
              if (uVar26 < 0x800801) {
                uVar12 = 0x800;
              }
              else {
                uVar12 = uVar26 - 0x800000;
                if (7999999 < uVar12) {
                  if (uVar12 < 8100000) {
                    iVar27 = 6;
                    iVar32 = -40000000;
                  }
                  else {
                    if (uVar12 < 8200000) {
                      uVar12 = uVar26 * 8 + 0xf8a98200;
                      goto LAB_0c05976e;
                    }
                    iVar27 = 0xe;
                    iVar32 = -104000000;
                  }
                  uVar12 = iVar27 * uVar12 + iVar32;
                }
              }
LAB_0c05976e:
              lVar3 = (ulonglong)(uVar11 * *(ushort *)(uVar28 * 2 + 0x2c5dea78)) * (ulonglong)uVar20
              ;
              cVar18 = '\f';
              do {
                uVar39 = func_0x0c486984((int)lVar3,(int)((ulonglong)lVar3 >> 0x20),
                                         *(undefined2 *)(uVar10 * 2 + 0x2c5dea78),0);
                uVar26 = func_0x0c486984((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),uVar12,0);
                if (bVar2 < uVar26) {
                  uStack_10c = (uint)bVar2;
                  if (bVar13 <= uVar10) break;
                  bVar23 = (char)uVar10 + 1;
                }
                else {
                  uStack_10c = uVar26;
                  if ((uVar21 <= uVar26) || (uStack_10c = uVar21, uVar10 == 0)) break;
                  bVar23 = (char)uVar10 - 1;
                }
                cVar18 = cVar18 + -1;
                uVar10 = (uint)bVar23;
                uStack_10c = uVar26;
              } while (cVar18 != '\0');
            }
            uVar21 = uStack_10c & 0xff;
            uVar26 = uVar11 - uVar21;
            if (uVar26 != 0) {
              uVar26 = 1;
            }
            if (uVar28 != uVar10) {
              uVar26 = uVar26 | 2;
            }
            uVar28 = ((uint)*(byte *)(iVar16 + 2) << 0x1a) >> 0x1c;
            if ((int)(uVar26 << 0x1e) < 0) {
              func_0x0c0572d0(*(char *)(iVar16 + 8) + '\x05',uVar28,uVar10);
              *(char *)(iVar16 + 3) = (char)uVar10;
              *(char *)((uint)*(byte *)(iVar16 + 8) + uVar28 * 4 + 0x200b5444) = (char)uVar10;
              if (uVar11 != uVar21) {
LAB_0c05984e:
                *(undefined1 *)(iVar16 + 4) = (undefined1)uStack_10c;
                if ((int)((uint)*(byte *)(iVar16 + 7) << 0x1f) < 0) {
                  func_0x0c0572d0(3,uVar28,uVar21);
                  *(undefined1 *)(uVar28 * 2 + 0x200b5464) = *(undefined1 *)(iVar16 + 4);
                }
                if ((int)((uint)*(byte *)(iVar16 + 7) << 0x1e) < 0) {
                  func_0x0c0572d0(4,uVar28,uVar21);
                  *(ushort *)(uVar28 * 2 + 0x200b5464) =
                       CONCAT11(*(undefined1 *)(iVar16 + 4),*(undefined1 *)(uVar28 * 2 + 0x200b5464)
                               );
                }
                func_0x0c45b7f8(uVar28);
              }
LAB_0c05980c:
              *(undefined1 *)(iStack_134 + 0x1c) = 1;
              *(undefined1 *)(iStack_134 + 0x1d) = 0;
              bRam200b48a4 = (byte)(1 << uVar28) | bRam200b48a4;
            }
            else {
              if (uVar11 != uVar21) goto LAB_0c05984e;
              if (uVar26 != 0) goto LAB_0c05980c;
            }
          }
          uVar7 = uVar7 + 1;
          iStack_134 = iStack_134 + 0x1e;
          iVar16 = iVar16 + 0xc;
        } while (uVar7 != 8);
        iVar16 = 0x200b4b45;
        iVar27 = 0;
        do {
          bVar2 = *(byte *)(iVar16 + 0x15);
          uVar26 = (uint)(bVar2 >> 2);
          iVar32 = func_0x0c056510(uVar26);
          uVar1 = *(ushort *)(iVar32 * 0x1e + 0x200b4a4c);
          bVar13 = *(byte *)(iVar32 * 0xc + 0x200b49d9);
          bVar35 = *(char *)(iVar32 * 0xc + 0x200b49d5) != '\0';
          uVar7 = 0xeccccd;
          if (bVar35) {
            uVar7 = 0xf33333;
          }
          uVar21 = 0x933333;
          if (bVar35) {
            uVar21 = 0xc00000;
          }
          if (*(char *)(iVar16 + 0x14) != '\0') {
            uVar4 = ((ulonglong)uVar1 << 1) / 5;
            uVar12 = 0;
            uVar19 = (ushort)uVar4;
            uVar11 = (uint)uVar1 + (uint)uVar19 & 0xffff;
            pcStack_fc = (char *)(uint)uVar19;
            uVar10 = uVar11 - (int)uVar4;
            uVar28 = uVar10;
            if (200 < (int)uVar10) {
              uVar28 = uVar11 - 200;
            }
            iVar32 = iVar27 * 0x17;
            if (200 < (int)uVar10) {
              pcStack_fc = (char *)(uVar28 & 0xffff);
            }
            do {
              if ((uint)bVar2 == (uint)(*(byte *)(uVar12 + 0x200b4e2c) >> 3)) {
                uVar28 = (uint)*(byte *)(uVar12 + 0x200b4e2e) << 8 |
                         (uint)*(byte *)(uVar12 + 0x200b4e2d) << 0x10 |
                         (uint)*(byte *)(uVar12 + 0x200b4e2f);
                uVar1 = *(ushort *)(iVar32 + 0x200b4b51);
                if ((char *)(uint)uVar1 == pcStack_fc) {
                  *(uint *)(iVar32 + 0x200b4b49) = uVar28;
                  *(undefined1 *)(iVar32 + 0x200b4b4d) = 0;
                  *(undefined1 *)(iVar32 + 0x200b4b4e) = 0;
                  *(undefined1 *)(iVar32 + 0x200b4b4f) = 0;
                  *(undefined1 *)(iVar32 + 0x200b4b50) = 0;
                  *(uint *)(iVar32 + 0x200b4b45) = uVar28;
                  *(undefined1 *)(iVar32 + 0x200b4b53) = 0;
                  *(undefined1 *)(iVar32 + 0x200b4b54) = 0;
                  *(undefined1 *)(iVar32 + 0x200b4b55) = 0;
                  *(undefined1 *)(iVar32 + 0x200b4b56) = 0;
                }
                if (uVar1 < uVar11) {
                  uVar10 = *(uint *)(iVar32 + 0x200b4b49);
                  uVar20 = *(uint *)(iVar32 + 0x200b4b45);
                  if (uVar10 < uVar20) {
                    if ((uVar10 < uVar28) && (uVar10 = uVar20, uVar28 <= uVar20)) {
                      uVar10 = uVar28;
                    }
                  }
                  else if (((uVar28 < uVar10) && (uVar10 != uVar20)) &&
                          (uVar10 = uVar28, uVar28 < uVar20)) {
                    uVar10 = uVar20;
                  }
                  uVar9 = *(uint *)(iVar32 + 0x200b4b4d) + uVar10;
                  bVar35 = uVar7 < uVar10;
                  *(uint *)(iVar32 + 0x200b4b4d) = uVar9;
                  if (bVar35) {
                    uVar9 = (uint)*(ushort *)(iVar32 + 0x200b4b53);
                  }
                  sVar30 = (short)uVar9;
                  if (bVar35) {
                    sVar30 = sVar30 + 1;
                  }
                  if (bVar35) {
                    *(short *)(iVar32 + 0x200b4b53) = sVar30;
                  }
                  bVar35 = (uint)*(ushort *)(iVar32 + 0x200b4b57) < uVar10 >> 8;
                  if (bVar35) {
                    uVar10 = (uint)*(ushort *)(iVar32 + 0x200b4b55);
                  }
                  sVar30 = (short)uVar10;
                  if (bVar35) {
                    sVar30 = sVar30 + 1;
                  }
                  if (bVar35) {
                    *(short *)(iVar32 + 0x200b4b55) = sVar30;
                  }
                  *(uint *)(iVar32 + 0x200b4b45) = uVar28;
                  *(uint *)(iVar32 + 0x200b4b49) = uVar20;
                  *(ushort *)(iVar32 + 0x200b4b51) = uVar1 + 1;
                }
                if (*(ushort *)(iVar32 + 0x200b4b51) == uVar11) {
                  uVar7 = (uVar11 - (int)pcStack_fc) * 0x10000 >> 0x13;
                  bVar23 = *(byte *)(iVar16 + 0x16);
                  if (uVar7 < *(ushort *)(iVar32 + 0x200b4b53)) {
                    cVar18 = bVar23 - 1;
                  }
                  else {
                    cVar18 = -1;
                  }
                  if (((*(ushort *)(iVar27 * 0x17 + 0x200b4b55) < uVar7) &&
                      (*(uint *)(iVar32 + 0x200b4b4d) / (uVar11 - (int)pcStack_fc & 0xffff) < uVar21
                      )) && (bVar23 < bVar13)) {
                    cVar18 = bVar23 + 1;
                  }
                  if (cVar18 != -1) {
                    uVar7 = bVar2 & 3;
                    func_0x0c0572d0(uVar7 + 5,uVar26,cVar18);
                    *(char *)(iVar16 + 0x16) = cVar18;
                    uVar6 = func_0x0c057328(cVar18,uVar26);
                    *(undefined2 *)(iVar27 * 0x17 + 0x200b4b57) = uVar6;
                    *(char *)(uVar7 + uVar26 * 4 + 0x200b5444) = cVar18;
                  }
                  *(undefined1 *)(iVar27 * 0x17 + 0x200b4b51) = 0;
                  *(undefined1 *)(iVar27 * 0x17 + 0x200b4b52) = 0;
                  break;
                }
              }
              uVar12 = uVar12 + 4 & 0xffff;
            } while (uVar12 < uVar24);
          }
          iVar27 = iVar27 + 1;
          iVar16 = iVar16 + 0x17;
        } while (iVar27 != 0x20);
      }
      if (((uVar31 & 0x4000) != 0) && (bRam200b56b6 == 0)) {
        uStack_ec = (uint)bRam200b56b6;
        func_0x0c4349c0(auStack_e8,0,0xb0);
        func_0x0c068350(&uStack_ec,0xb4,0x2c5dda18,bRam200b56b4,uRam200b56c8,0);
        FUN_0c058904(&uStack_ec);
        if (bRam200b56b4 == 0) {
          uStack_ec = (uint)bRam200b56b4;
          func_0x0c4349c0(auStack_e8,0,0xb0);
          func_0x0c068350(&uStack_ec,0xb4,0x2c5dda81);
          FUN_0c058904(&uStack_ec);
          uVar24 = uRam200b56c8;
          cVar18 = '\x05';
          bRam200b56b6 = 1;
          do {
            func_0x0c478a84();
            func_0x0c049d4c(30000);
            __shr(uRam200b56c8);
            uStack_ec = 0;
            func_0x0c4349c0(auStack_e8,0,0xb0);
            func_0x0c068350(&uStack_ec,0xb4,0x2c5ddac3,bRam200b56be);
            FUN_0c058904(&uStack_ec);
            uVar7 = func_0x0c056f0c((uint)bRam200b56be * 8 + 0x2c5de810);
            if (uVar7 == 0) {
              uStack_ec = uVar7;
              func_0x0c4349c0(auStack_e8,0,0xb0);
              func_0x0c068350(&uStack_ec,0xb4,0x2c5ddafe);
              FUN_0c058904(&uStack_ec);
              break;
            }
            uStack_ec = 0;
            func_0x0c4349c0(auStack_e8,0,0xb0);
            func_0x0c068350(&uStack_ec,0xb4,0x2c5ddb39,uVar7);
            cVar18 = cVar18 + -1;
            FUN_0c058904(&uStack_ec);
          } while (cVar18 != '\0');
          func_0x0c478af4();
          bVar13 = bRam200b56be;
          cVar18 = cRam200b56b8;
          uVar5 = uRam200b56b7;
          uVar15 = uRam200b4e28;
          if (cRam200b56b8 == '\x01') {
            uStack_ec = 0;
            func_0x0c4349c0(auStack_e8,0,0xb0);
            func_0x0c068350(&uStack_ec,0xb4,0x2c5ddb81,bVar13);
            FUN_0c058904(&uStack_ec);
            uRam200b4e28 = uVar15;
            uRam200b56b7 = uVar5;
            cRam200b56b8 = cVar18;
            func_0x0c05a6c8(uVar24,1);
          }
          else {
            func_0x0c05ac5c(uVar24);
          }
          bRam200b56b6 = 0;
        }
        else {
          func_0x0c05a06c(0xffffffff,1);
          func_0x0c056f0c(0);
        }
      }
      func_0x0c478af4();
      uVar1 = uRam200b598a;
      if (((uVar31 & 0x60) != 0) || (uStack_120 != 0)) {
        if ((cRam200b56c0 != '\0') && (100 < uRam200b598a)) {
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        uVar24 = 0;
        uVar7 = (uint)uRam200b5720;
        puStack_110 = (undefined4 *)0x2c5de738;
        do {
          puVar25 = (uint *)*puStack_110;
          if ((((puVar25 != (uint *)0x0) && ((int)((uRam200b56c8 >> (uVar24 & 0xff)) << 0x1f) < 0))
              && (iVar16 = func_0x0c4b2a0c(0x200b4e2c,uVar7), iVar16 == 0)) &&
             (*(char *)(puVar25[1] + 8) != '\0')) {
            uVar26 = *(uint *)puVar25[0xc];
            func_0x0c45b848(&uStack_ec,&uStack_f0,puVar25);
            uVar19 = 0;
            for (uVar21 = 0; uVar21 < uVar7; uVar21 = uVar21 + 4 & 0xffff) {
              if ((byte)auStack_e8[(*(byte *)(uVar21 + 0x200b4e2c) >> 3) - 4] != 0xff) {
                uVar26 = uVar26 | 1 << (uint)(byte)auStack_e8
                                                   [(*(byte *)(uVar21 + 0x200b4e2c) >> 3) - 4];
              }
              if ((uStack_f0 & ~uVar26) == 0) {
                uVar19 = uVar19 + 1;
                uVar26 = 0;
              }
            }
            if ((uVar19 == 0) || (uVar1 == 0)) {
              fVar38 = 0.0;
            }
            else {
              fVar38 = (float)uVar1 / (float)uVar19;
            }
            uVar28 = *(uint *)puVar25[0xc];
            uVar26 = (uint)*(byte *)(puVar25[1] + 8);
            uVar21 = puVar25[5];
            fVar37 = 0.0;
            pcStack_fc = (char *)*puVar25;
            func_0x0c45b848(&uStack_ec,&uStack_f0,puVar25);
            for (uStack_f4 = 0; uStack_f4 < uVar7; uStack_f4 = uStack_f4 + 4 & 0xffff) {
              uVar10 = (uint)(byte)auStack_e8[(*(byte *)(uStack_f4 + 0x200b4e2c) >> 3) - 4];
              if (uVar10 != 0xff) {
                uVar28 = uVar28 | 1 << uVar10;
                *(uint *)(puVar25[0xb] + uVar10 * 4) =
                     (uint)*(byte *)(uStack_f4 + 0x200b4e2f) |
                     (uint)*(byte *)(uStack_f4 + 0x200b4e2c) << 0x18 |
                     (uint)*(byte *)(uStack_f4 + 0x200b4e2d) << 0x10 |
                     (uint)*(byte *)(uStack_f4 + 0x200b4e2e) << 8;
              }
              if ((uStack_f0 & ~uVar28) == 0) {
                cVar18 = *(char *)puVar25[2];
                if ((cVar18 == '\0') || (((char *)puVar25[2])[1] == cVar18)) {
                  func_0x0c478626(puVar25[10],0,0x20);
                  func_0x0c478626(puVar25[0xf],0,0x44);
                  func_0x0c478626(puVar25[9],0,uVar26 << 2);
                  bVar35 = false;
                  cVar18 = cRam200b56b5;
                  for (uVar28 = 0; (uVar28 & 0xff) < uVar26; uVar28 = uVar28 + 1) {
                    uVar11 = *(uint *)(puVar25[0xb] + uVar28 * 4);
                    iVar16 = uVar28 * 4;
                    *(uint *)(uVar21 + uVar28 * 4) = uVar11 & 0xffffff;
                    *(uint *)puVar25[10] =
                         *(uint *)puVar25[10] | ((uVar11 << 5) >> 0x1f) << (uVar28 & 0xff);
                    uVar10 = *(uint *)(puVar25[10] + 4) | ((uVar11 << 6) >> 0x1f) << (uVar28 & 0xff)
                    ;
                    *(uint *)(puVar25[10] + 4) = uVar10;
                    if (((pcStack_fc == (char *)0x80) || (pcStack_fc == (char *)0x100)) &&
                       ((uVar28 & 0xff) == 0)) {
                      uVar12 = uVar11 << 5;
                      bVar34 = (int)uVar12 < 0;
                      if (bVar34) {
                        uVar10 = puVar25[10];
                        uVar12 = *(uint *)(uVar10 + 8) | 1;
                      }
                      if (bVar34) {
                        *(uint *)(uVar10 + 8) = uVar12;
                      }
                    }
                    if (cVar18 != '\0') {
                      *(uint *)(puVar25[10] + 0x10) = *(uint *)(puVar25[10] + 0x10) | 1;
                      bVar35 = true;
                    }
                    *(uint *)(puVar25[9] + iVar16) =
                         *(uint *)(puVar25[9] + iVar16) |
                         *(byte *)((uVar11 >> 0x1b) + 0x200b5424) & 0xf;
                    *(uint *)(puVar25[9] + iVar16) =
                         *(uint *)(puVar25[9] + iVar16) |
                         (uint)*(ushort *)(((uVar11 >> 0x1d) + 0x28) * 2 + 0x200b5424) << 8;
                    cVar18 = '\0';
                    *(uint *)(puVar25[9] + iVar16) =
                         *(uint *)(puVar25[9] + iVar16) |
                         (uint)*(ushort *)(((uVar11 >> 0x1b) + 0x50) * 2 + 0x200b5424) << 0x18;
                  }
                  if (bVar35) {
                    cRam200b56b5 = cVar18;
                  }
                  uVar28 = (uint)(0.0 < fVar37) * (int)fVar37 & 0xffff;
                  fVar36 = (float)(longlong)(int)uVar28;
                  psVar17 = (short *)(uVar28 * 6 + 0x200b5732);
                  iVar16 = 0;
                  do {
                    psVar8 = (short *)(puVar25[6] + iVar16);
                    sVar30 = *psVar17;
                    if (fVar37 != fVar36) {
                      sVar30 = (short)(int)((float)(longlong)(int)psVar17[3] * (fVar37 - fVar36) +
                                           (float)(longlong)(int)sVar30 * ((1.0 - fVar37) + fVar36))
                      ;
                    }
                    iVar16 = iVar16 + 2;
                    *psVar8 = sVar30;
                    psVar17 = psVar17 + 1;
                  } while (iVar16 != 6);
                  if (*(int *)puVar25[0xe] == 0) {
                    psVar17 = (short *)puVar25[10];
                    *(uint *)(psVar17 + 4) = *(uint *)(psVar17 + 4) | 2;
                  }
                  if (cRam200b56ba != '\0') {
                    psVar17 = (short *)puVar25[10];
                    *(uint *)(psVar17 + 4) = *(uint *)(psVar17 + 4) | 4;
                  }
                  bVar35 = pcStack_fc == (char *)0x8000;
                  if (bVar35) {
                    psVar17 = (short *)puVar25[10];
                    pcStack_fc = (char *)(*(uint *)(psVar17 + 4) | 0x10);
                  }
                  if (bVar35) {
                    *(char **)(psVar17 + 4) = pcStack_fc;
                  }
                  pcStack_fc = (char *)*puVar25;
                  *(undefined1 *)puVar25[0xf] = 0;
                  if (pcRam200b48b4 != (code *)0x0) {
                    (*pcRam200b48b4)(puVar25);
                  }
                  *(int *)puVar25[0xe] = *(int *)puVar25[0xe] + 1;
                  for (uVar28 = 0; (uVar28 & 0xff) < uVar26; uVar28 = uVar28 + 1) {
                    *(byte *)(puVar25[0xd] + uVar28) =
                         (byte)*(undefined4 *)(puVar25[9] + uVar28 * 4) & 0xf;
                  }
                }
                pbVar22 = (byte *)puVar25[2];
                if (*pbVar22 != 0) {
                  if (pbVar22[1] < *pbVar22) {
                    bVar13 = pbVar22[1] + 1;
                  }
                  else {
                    bVar13 = 0;
                  }
                  pbVar22[1] = bVar13;
                }
                fVar37 = fVar37 + fVar38;
                uVar28 = 0;
              }
            }
            *(uint *)puVar25[0xc] = uVar28;
          }
          uVar24 = uVar24 + 1;
          puStack_110 = puStack_110 + 1;
        } while (uVar24 != 0x14);
      }
      if ((uVar31 & 0xc00) != 0) {
        if ((uVar31 & 0x800) == 0) {
          if ((uVar31 & 0x400) == 0) goto LAB_0c0590d4;
          if (uStack_f8 == 0) {
            uStack_ec = uStack_f8;
            func_0x0c4349c0(auStack_e8,0,0xb0);
            uVar15 = 0x2c5ddc26;
          }
          else {
            uStack_ec = uVar31 & 0x800;
            func_0x0c4349c0(auStack_e8,0,0xb0);
            uVar15 = 0x2c5ddc02;
          }
        }
        else if (uStack_f8 == 0) {
          uStack_ec = uStack_f8;
          func_0x0c4349c0(auStack_e8,0,0xb0);
          uVar15 = 0x2c5ddbe1;
        }
        else {
          uStack_ec = 0;
          func_0x0c4349c0(auStack_e8,0,0xb0);
          uVar15 = 0x2c5ddbb9;
        }
        func_0x0c068350(&uStack_ec,0xb4,uVar15);
        FUN_0c058904(&uStack_ec);
      }
LAB_0c0590d4:
      uVar24 = uRam200b56d0;
      if (uRam200b56d0 != 0) {
        uStack_ec = 0;
        func_0x0c4349c0(auStack_e8,0,0xb0);
        func_0x0c068350(&uStack_ec,0xb4,0x2c5ddc44,uVar24);
        FUN_0c058904(&uStack_ec);
        uVar24 = 1;
      }
      if (cVar14 == '\x15') {
        uStack_ec = 0;
        func_0x0c4349c0(auStack_e8,0,0xb0);
        func_0x0c068350(&uStack_ec,0xb4,0x2c5ddc85,uVar31);
        FUN_0c058904(&uStack_ec);
        uStack_ec = 0;
        func_0x0c4349c0(auStack_e8,0,0xb0);
        func_0x0c068350(&uStack_ec,0xb4,0x2c5ddcc4,uVar31);
        FUN_0c058904(&uStack_ec);
        uStack_ec = 0;
        func_0x0c4349c0(auStack_e8,0,0xb0);
        func_0x0c068350(&uStack_ec,0xb4,0x2c5ddd03,uVar31);
        FUN_0c058904(&uStack_ec);
        uRam200b56d0 = uRam200b56d0 & 0xfffffffb;
        uVar15 = func_0x0c057224(0,0,0);
        func_0x0c0566a0(0,0,0,0);
        func_0x0c049d4c(10000);
        func_0x0c0566a0(0,0,0,uVar15);
        break;
      }
      cVar14 = cVar14 + '\x01';
    } while (uVar24 != 0);
    uRam200b56bd = 0;
  }
  return;
}


