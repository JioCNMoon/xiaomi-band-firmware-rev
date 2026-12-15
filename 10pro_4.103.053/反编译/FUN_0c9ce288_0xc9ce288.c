// FUN_0c9ce288 @ 0xc9ce288  (thumb)

undefined4 FUN_0c9ce288(ushort *param_1)

{
  ushort *puVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined1 *puVar17;
  undefined4 *puVar18;
  int iVar19;
  byte *pbVar20;
  uint uVar21;
  byte *pbVar22;
  uint uVar23;
  undefined4 uVar24;
  uint uVar25;
  byte *pbVar26;
  uint *puVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  uint *puVar32;
  byte *pbVar33;
  bool bVar34;
  uint uStack_e0;
  uint *puStack_d8;
  byte *pbStack_d0;
  byte abStack_bc [64];
  undefined1 uStack_7c;
  char cStack_7b;
  ushort uStack_7a;
  ushort uStack_78;
  undefined2 uStack_76;
  undefined4 uStack_74;
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_2c;
  
  if ((((param_1 == (ushort *)0x0) || (*(uint *)(param_1 + 6) == 0)) ||
      (*(int *)(param_1 + 10) == 0)) ||
     (((*(int *)(param_1 + 0xc) == 0 || (*(uint *)(param_1 + 0xe) == 0)) ||
      (*(int *)(param_1 + 0x10) == 0)))) {
    return 1;
  }
  if (((*(uint *)(param_1 + 0xe) | *(uint *)(param_1 + 6)) & 3) != 0) {
    return 6;
  }
  uVar9 = func_0x0cbbb078();
  func_0x0cbbb510(&uStack_7c,0,0x50);
  uStack_7c = 1;
  uStack_64 = *(undefined4 *)(param_1 + 0xe);
  uStack_5c = *(undefined4 *)(param_1 + 6);
  iStack_54 = 0x20120690;
  iStack_4c = 0x201210d0;
  puStack_44 = (undefined4 *)0x20120a90;
  iStack_3c = 0x20120b90;
  uStack_2c = 0xc9ce1dd;
  if (5 < uVar9) {
    cVar2 = (char)param_1[5];
    if (cVar2 == '\x01') {
      uStack_76 = CONCAT11(uStack_76._1_1_,1);
    }
    else if (cVar2 == '\x02') {
      uStack_76 = CONCAT11(1,(undefined1)uStack_76);
    }
    else if (cVar2 == '\x03') {
      uStack_76 = 0x101;
    }
  }
  FUN_0c9ce1ec();
  func_0x0cbbb250();
  iVar10 = func_0x0cbbb510(0x201211d0,0,0x774);
  pbVar12 = *(byte **)(param_1 + 10);
  iVar19 = *(int *)(param_1 + 0xc);
  iVar28 = *(int *)(param_1 + 0xe);
  *(int *)(iVar10 + 8) = iVar28;
  if ((*pbVar12 == 0xff) && (pbVar12[1] == 0xd8)) {
    iVar30 = 0;
    iVar31 = 0;
    pbVar20 = pbVar12 + iVar19;
    uStack_e0 = 0;
    iVar10 = 0;
LAB_0c9ce346:
    do {
      if (pbVar20 <= pbVar12) goto LAB_0c9ce532;
      if ((*pbVar12 == 0xff) && (bVar3 = pbVar12[1], (byte)(bVar3 - 1) < 0xfe)) {
        if (bVar3 < 0xde) {
          if (bVar3 < 0xd0) {
            if (0xc3 < bVar3) {
              uVar21 = 1 << (uint)(byte)(bVar3 + 0x3c);
              if ((uVar21 & 0xeee) == 0) {
                if ((uVar21 & 0x110) != 0) break;
                pbVar22 = pbVar12 + 4;
                iVar19 = ((*(ushort *)(pbVar12 + 2) & 0xff) << 8 |
                         (uint)(*(ushort *)(pbVar12 + 2) >> 8)) - 2;
                pbVar12 = pbVar22;
                while (pbVar12 < pbVar22 + iVar19) {
                  bVar3 = *pbVar12;
                  uVar21 = (uint)bVar3;
                  uVar16 = uVar21 & 0xe;
                  if (((bVar3 & 0xe) != 0) || (1 < (uint)((int)uVar21 >> 4))) goto LAB_0c9ce9ec;
                  uVar25 = (int)uVar21 >> 4 | (uVar21 & 0xf) << 1;
                  iVar11 = uVar25 * 0xd3;
                  *(byte *)(iVar11 + 0x201215e5) = bVar3 >> 4;
                  *(char *)(iVar11 + 0x201215e4) = (char)(uVar21 & 0xf);
                  pbVar33 = pbVar12 + 0x11;
                  pbVar12 = pbVar12 + 1;
                  puVar15 = (undefined4 *)(iVar11 + 0x201215e6);
                  do {
                    pbVar26 = pbVar12 + 4;
                    *puVar15 = *(undefined4 *)pbVar12;
                    pbVar12 = pbVar26;
                    puVar15 = puVar15 + 1;
                  } while (pbVar26 != pbVar33);
                  iVar13 = 0;
                  pbVar12 = (byte *)(iVar11 + 0x201215e5);
                  do {
                    pbVar12 = pbVar12 + 1;
                    iVar13 = iVar13 + 1;
                    uVar21 = *pbVar12 + uVar16;
                    uVar16 = uVar21 & 0xff;
                  } while (iVar13 != 0x10);
                  iVar13 = uVar25 * 0xd3;
                  *(char *)(iVar13 + 0x201216b6) = (char)uVar21;
                  if ((iVar19 - ((int)pbVar33 - (int)pbVar22) < (int)uVar16) || (0xc0 < uVar16))
                  goto LAB_0c9ce9ec;
                  func_0x0cbbb388(iVar11 + 0x201215f6,pbVar33);
                  pbVar12 = pbVar33 + *(byte *)(iVar13 + 0x201216b6);
                }
              }
              else {
LAB_0c9ce4a6:
                pbVar12 = pbVar12 + ((*(ushort *)(pbVar12 + 2) & 0xff) << 8 |
                                    (uint)(*(ushort *)(pbVar12 + 2) >> 8)) + 2;
              }
              goto LAB_0c9ce346;
            }
            if (0xbf < bVar3) {
              if (pbVar12[4] != 8) break;
              uRam201211d2 = (ushort)((*(ushort *)(pbVar12 + 5) & 0xff) << 8) |
                             *(ushort *)(pbVar12 + 5) >> 8;
              uRam201211d0 = (ushort)((*(ushort *)(pbVar12 + 7) & 0xff) << 8) |
                             *(ushort *)(pbVar12 + 7) >> 8;
              if (pbVar12[9] != 3) break;
              pbVar22 = (byte *)0x2012192f;
              pbVar26 = pbVar12 + 0x16;
              pbVar33 = pbVar12 + 0xd;
              do {
                pbVar12 = pbVar33;
                if (2 < pbVar12[-3] - 1) goto LAB_0c9ce9ec;
                bVar3 = pbVar12[-2];
                pbVar22[10] = bVar3 & 0xf;
                pbVar22[0xd] = (byte)((int)(uint)bVar3 >> 4);
                pbVar22 = pbVar22 + 1;
                *pbVar22 = pbVar12[-1];
                pbVar33 = pbVar12 + 3;
              } while (pbVar26 != pbVar12 + 3);
              goto LAB_0c9ce346;
            }
          }
          else {
            switch(bVar3) {
            case 0xd0:
            case 0xd1:
            case 0xd2:
            case 0xd3:
            case 0xd4:
            case 0xd5:
            case 0xd6:
            case 0xd7:
              pbVar12 = pbVar12 + 2;
              iVar31 = iVar31 + 1;
              goto LAB_0c9ce346;
            case 0xd9:
              *(undefined1 *)(iVar28 + iVar10) = 0xff;
              *(undefined1 *)(iVar28 + iVar10 + 1) = 0xd9;
              iVar10 = iVar10 + 2;
              goto LAB_0c9ce532;
            case 0xda:
              uVar21 = (uint)(*(ushort *)(pbVar12 + 2) >> 8);
              uVar16 = (*(ushort *)(pbVar12 + 2) & 0xff) << 8 | uVar21;
              if ((uVar16 < 0xd) && ((int)((0x1500U >> uVar21) << 0x1f) < 0)) {
                bVar3 = pbVar12[4];
                pbVar22 = pbVar12;
                while (pbVar12 + (uint)bVar3 * 2 != pbVar22) {
                  uVar21 = (uint)pbVar22[5];
                  if (2 < (uVar21 - 1 & 0xff)) goto LAB_0c9ce9ec;
                  bVar4 = pbVar22[6];
                  *(char *)(uVar21 + 0x20121935) = (char)((int)(uint)bVar4 >> 4);
                  *(byte *)(uVar21 + 0x20121932) = bVar4 & 0xf;
                  pbVar22 = pbVar22 + 2;
                }
                pbVar12 = pbVar12 + (uint)bVar3 * 2 + 8;
              }
              else {
                pbVar12 = pbVar12 + uVar16 + 2;
              }
              while( true ) {
                while( true ) {
                  if (pbVar20 <= pbVar12) goto LAB_0c9ce532;
                  if (*pbVar12 == 0xff) break;
                  *(byte *)(iVar28 + iVar10) = *pbVar12;
                  pbVar12 = pbVar12 + 1;
                  iVar10 = iVar10 + 1;
                }
                if (((byte)(pbVar12[1] + 0x40) < 0x3f) && ((pbVar12[1] & 0xf8) != 0xd0)) break;
                *(undefined1 *)(iVar28 + iVar10) = 0xff;
                bVar3 = pbVar12[1];
                *(byte *)(iVar28 + iVar10 + 1) = bVar3;
                iVar10 = iVar10 + 2;
                if ((bVar3 & 0xf8) == 0xd0) {
                  iVar31 = iVar31 + 1;
                }
                pbVar12 = pbVar12 + 2;
              }
              goto LAB_0c9ce346;
            case 0xdb:
              puVar1 = (ushort *)(pbVar12 + 2);
              pbVar12 = pbVar12 + 4;
              pbVar22 = pbVar12 + (((*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8)) - 2);
              for (; pbVar12 < pbVar22; pbVar12 = pbVar12 + (uVar21 + 1) * 0x40 + 1) {
                bVar3 = *pbVar12;
                uVar21 = (int)(uint)bVar3 >> 4;
                uVar16 = bVar3 & 0xc;
                if (((bVar3 & 0xc) != 0) || (bVar3 = bVar3 >> 4, 1 < uVar21)) goto LAB_0c9ce9ec;
                do {
                  bRam201211e0 = bVar3;
                  iVar19 = uVar16 + 1;
                  uVar25 = (uint)pbVar12[iVar19];
                  iVar30 = iVar30 + 1;
                  if (uVar21 != 0) {
                    iVar11 = uVar16 + 2;
                    uVar16 = uVar16 + 1;
                    uVar25 = (uint)CONCAT11(pbVar12[iVar19],pbVar12[iVar11]);
                  }
                  *(uint *)(iVar30 * 4 + 0x201211e0) = uVar25;
                } while ((iVar30 < 0x100) &&
                        (uVar16 = uVar16 + 1, bVar3 = bRam201211e0, (int)uVar16 < 0x40));
              }
              goto LAB_0c9ce346;
            case 0xdd:
              uStack_e0 = (*(ushort *)(pbVar12 + 4) & 0xff) << 8 |
                          (uint)(*(ushort *)(pbVar12 + 4) >> 8);
              goto LAB_0c9ce4a6;
            }
          }
        }
        else if (bVar3 < 0xf0) {
          if (0xdf < bVar3) goto LAB_0c9ce4a6;
        }
        else if (bVar3 == 0xfe) goto LAB_0c9ce4a6;
        pbVar12 = pbVar12 + 2;
        goto LAB_0c9ce346;
      }
      pbVar12 = pbVar12 + 1;
    } while( true );
  }
LAB_0c9ce9ec:
  uVar24 = 3;
  goto LAB_0c9ce9be;
LAB_0c9ce532:
  if (iVar31 < 1) {
    uStack_e0 = 0;
  }
  iRam201211dc = iVar10;
  uRam20121940 = uStack_e0;
  if (cRam20121939 == '\x01') {
    if (cRam2012193c == '\x01') {
      cRam201211d4 = '\x02';
    }
    else {
      if (cRam2012193c != '\x02') goto LAB_0c9ce9ec;
      cRam201211d4 = '\0';
    }
  }
  else {
    if ((cRam20121939 != '\x02') || (cRam2012193c != '\x02')) goto LAB_0c9ce9ec;
    cRam201211d4 = '\x01';
  }
  uVar21 = (uint)uRam201211d0;
  cStack_7b = cRam201211d4;
  if (cRam201211d4 == '\x01') {
    uVar21 = uVar21 + 0xf & 0xfff0;
    uVar16 = uRam201211d2 + 0xf & 0xfff0;
    iStack_58 = (int)(uVar16 * uVar21 * 3) >> 1;
  }
  else {
    uVar16 = uRam201211d2 + 7 & 0xfff8;
    if (cRam201211d4 == '\x02') {
      uVar21 = uVar21 + 7 & 0xfff8;
      iStack_58 = uVar16 * uVar21 * 3;
    }
    else {
      uVar21 = uVar21 + 0xf & 0xfff0;
      cStack_7b = '\0';
      iStack_58 = uVar16 * uVar21 * 2;
    }
  }
  iVar19 = 3;
  uStack_78 = (ushort)uVar16;
  uStack_7a = (ushort)uVar21;
  iStack_60 = iVar10;
  uStack_74 = uStack_e0;
  puVar14 = (undefined1 *)0x2012192f;
  puVar17 = (undefined1 *)((int)&uStack_74 + 3);
  do {
    iVar19 = iVar19 + -1;
    puVar17[1] = puVar14[1];
    puVar17[5] = puVar14[4];
    puVar17[9] = puVar14[7];
    iVar28 = iStack_3c;
    puVar15 = puStack_44;
    iVar10 = iStack_4c;
    puVar14 = puVar14 + 1;
    puVar17 = puVar17 + 1;
  } while (iVar19 != 0);
  if (((iStack_4c != 0) && (puStack_44 != (undefined4 *)0x0)) && (iStack_3c != 0)) {
    puVar18 = (undefined4 *)(iStack_4c + -4);
    do {
      puVar18 = puVar18 + 1;
      *puVar18 = 0;
    } while ((undefined4 *)(iStack_4c + 0xfc) != puVar18);
    puVar18 = (undefined4 *)(iStack_3c + -4);
    do {
      puVar18 = puVar18 + 1;
      *puVar18 = 0;
    } while ((undefined4 *)(iStack_3c + 0x53c) != puVar18);
    puVar18 = puStack_44 + -1;
    do {
      puVar18 = puVar18 + 1;
      *puVar18 = 0;
    } while (puStack_44 + 0xf != puVar18);
    iVar19 = iStack_4c + 0x40;
    uVar21 = 0;
LAB_0c9ce826:
    uVar25 = uVar21 * 2;
    uVar16 = 0;
    do {
      iVar30 = (uVar25 | uVar16) * 0xd3;
      uVar29 = uVar25 | 1;
      if (uVar16 == 0) {
LAB_0c9ce850:
        if ((uVar29 & 0xfffffffd) == 0) {
          iVar31 = 0;
          uVar29 = 0;
        }
        else {
          iVar31 = 0xa2;
        }
      }
      else {
        if (uVar21 != 1) {
          uVar29 = 0;
          goto LAB_0c9ce850;
        }
        iVar31 = 0xae;
        uVar29 = uVar25;
      }
      puStack_d8 = (uint *)(iVar10 + uVar29 * 0x40);
      puVar32 = puStack_d8;
      do {
        puVar27 = puVar32 + 1;
        *puVar32 = 0xff;
        puVar32 = puVar27;
      } while ((uint *)(iVar19 + uVar29 * 0x40) != puVar27);
      pbVar12 = (byte *)(iVar30 + 0x201215e5);
      uVar23 = 0;
      iVar11 = 0;
      pbStack_d0 = abStack_bc + uVar29 * 0x10;
      do {
        *pbStack_d0 = (byte)iVar11;
        *puStack_d8 = iVar31 - iVar11 & 0x1ff;
        pbVar12 = pbVar12 + 1;
        if (*pbVar12 != 0) {
          puVar32 = (uint *)(iVar28 + iVar31 * 4);
          pbVar20 = (byte *)(uVar23 + iVar30 + 0x201215f5);
          for (iVar13 = 0; uStack_e0 = uVar23 + 1, iVar13 < (int)(uint)*pbVar12; iVar13 = iVar13 + 1
              ) {
            pbVar20 = pbVar20 + 1;
            uVar29 = (uint)*pbVar20;
            if (uVar16 == 0) {
              uVar29 = uVar29 & 0xf;
              if (uVar21 == 1) {
                uVar29 = uVar29 << 4;
              }
              uVar29 = uVar29 | *puVar32;
            }
            *puVar32 = uVar29;
            puVar32 = puVar32 + 1;
            uVar23 = uStack_e0;
          }
          iVar11 = iVar11 + iVar13;
          iVar31 = iVar31 + iVar13;
        }
        iVar11 = iVar11 << 1;
        puStack_d8 = puStack_d8 + 1;
        pbStack_d0 = pbStack_d0 + 1;
      } while ((byte *)(iVar30 + 0x201215f5) != pbVar12);
      if (uVar16 != 0) goto code_r0x0c9ce8d2;
      uVar16 = 1;
    } while( true );
  }
  goto LAB_0c9ce704;
code_r0x0c9ce8d2:
  bVar34 = uVar21 != 0;
  uVar21 = uVar16;
  if (bVar34) goto LAB_0c9ce916;
  goto LAB_0c9ce826;
LAB_0c9ce916:
  puVar18 = puVar15 + 0x10;
  pbVar12 = abStack_bc;
  do {
    uVar21 = pbVar12[2] & 7 | (pbVar12[1] & 3 | (*pbVar12 & 1) << 2) << 3;
    bVar3 = pbVar12[8];
    bVar7 = pbVar12[0xc];
    bVar4 = pbVar12[9];
    puVar15[2] = (uint)pbVar12[7] |
                 (pbVar12[6] & 0x7f |
                 (pbVar12[5] & 0x3f |
                 (pbVar12[4] & 0x1f | (pbVar12[3] & 0xf | uVar21 << 4) << 5) << 6) << 7) << 8;
    bVar5 = pbVar12[10];
    puVar15[3] = (int)uVar21 >> 2;
    bVar6 = pbVar12[0xb];
    *puVar15 = CONCAT31(CONCAT21(CONCAT11(bVar7,pbVar12[0xd]),pbVar12[0xe]),pbVar12[0xf]);
    puVar15[1] = CONCAT31(CONCAT21(CONCAT11(bVar3,bVar4),bVar5),bVar6);
    puVar15 = puVar15 + 4;
    pbVar12 = pbVar12 + 0x10;
  } while (puVar18 != puVar15);
LAB_0c9ce704:
  uStack_48 = 0x100;
  uStack_40 = 0x40;
  uStack_38 = 0x540;
  puVar15 = (undefined4 *)0x201211e0;
  puVar18 = (undefined4 *)(iStack_54 + -4);
  do {
    puVar15 = puVar15 + 1;
    puVar18 = puVar18 + 1;
    *puVar18 = *puVar15;
  } while (puVar18 != (undefined4 *)(iStack_54 + 0x1fc));
  uStack_50 = 0x200;
  func_0x0cbbb250();
  func_0x0cbbae28(1,uStack_64,iStack_60);
  iVar10 = FUN_0c9de030(&uStack_7c);
  if (iVar10 == 0) {
    iVar10 = FUN_0c9ce200();
    if (iVar10 == 0) {
      FUN_0c9de540();
      func_0x0cbbb4d0(1,uStack_5c,iStack_58);
      uVar8 = uRam201211d0;
      param_1[3] = uStack_7a;
      *param_1 = uVar8;
      param_1[1] = uRam201211d2;
      *(char *)(param_1 + 2) = cRam201211d4;
      param_1[4] = uStack_78;
      *(int *)(param_1 + 8) = iStack_58;
      uVar24 = 0;
      if (uVar9 < 6) {
        cVar2 = (char)param_1[5];
        if (cVar2 == '\x01') {
          FUN_0c9ce12c(*(undefined4 *)(param_1 + 6));
        }
        else if (cVar2 == '\x02') {
          FUN_0c9ce166(*(undefined4 *)(param_1 + 6));
        }
        else {
          if (cVar2 != '\x03') goto LAB_0c9ce9be;
          FUN_0c9ce1a0(*(undefined4 *)(param_1 + 6));
        }
        func_0x0cbbae28(1,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      }
    }
    else {
      FUN_0c9de540();
      uVar24 = 2;
    }
  }
  else {
    uVar24 = 4;
  }
LAB_0c9ce9be:
  if (iRam20121944 != 0) {
    FUN_0c9cb320();
  }
  return uVar24;
}


