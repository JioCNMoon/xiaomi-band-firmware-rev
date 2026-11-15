/* stopwatch @ 0xc23307c */

void stopwatch(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  ushort *puVar10;
  short sVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  uint uVar15;
  int unaff_r4;
  undefined2 unaff_r5;
  int iVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  undefined2 *puVar20;
  ushort uVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  int unaff_r6;
  int *unaff_r7;
  undefined2 *unaff_r8;
  int unaff_r9;
  int *piVar26;
  undefined1 in_r12;
  int iVar27;
  uint uVar28;
  bool bVar29;
  
  while( true ) {
    *(int *)(param_3 + 0xb60) = param_1;
    unaff_r8[param_1 * 2] = unaff_r5;
    *(undefined1 *)(unaff_r4 + param_1 + param_2) = in_r12;
    *(int *)(unaff_r9 + 0x6a8) = *(int *)(unaff_r9 + 0x6a8) + -1;
    iVar14 = *(int *)(unaff_r9 + 0x450);
    if (1 < iVar14) break;
    if (1 < param_1) {
      unaff_r7[4] = param_1;
      *(int *)(unaff_r9 + 0x450) = iVar14 + 1;
      *(undefined4 *)(unaff_r4 + (iVar14 + 0x2d7) * 4 + 4) = 0;
      *unaff_r8 = 1;
      *(undefined1 *)(unaff_r9 + 0x458) = 0;
      *(int *)(unaff_r9 + 0x6a8) = *(int *)(unaff_r9 + 0x6a8) + -1;
      iVar14 = *(int *)(unaff_r9 + 0x450);
      if (iVar14 < 2) {
        do {
          *(int *)(unaff_r9 + 0x450) = iVar14 + 1;
          *(undefined4 *)(unaff_r4 + (iVar14 + 0x2d7) * 4 + 4) = 0;
          *unaff_r8 = 1;
          iVar14 = *(int *)(unaff_r9 + 0x450);
          *(int *)(unaff_r9 + 0x6a8) = *(int *)(unaff_r9 + 0x6a8) + -1;
        } while (iVar14 < 2);
        *(undefined1 *)(unaff_r9 + 0x458) = 0;
      }
      goto code_r0x0c2329c6;
    }
    param_1 = param_1 + 1;
    param_3 = unaff_r4 + iVar14 * 4;
    *(int *)(unaff_r9 + 0x450) = iVar14 + 1;
  }
  unaff_r7[4] = param_1;
code_r0x0c2329c6:
  *(int *)(param_4 + 4) = unaff_r7[4];
  iVar16 = *(int *)(unaff_r9 + 0x450);
  iVar14 = iVar16 / 2;
  if (1 < iVar16) {
    unaff_r7[1] = unaff_r9;
    unaff_r7[2] = param_4;
    unaff_r7[3] = unaff_r6;
    piVar26 = (int *)(unaff_r4 + (iVar14 + 0x2d8) * 4);
    iVar27 = iVar14 << 1;
    do {
      piVar26 = piVar26 + -1;
      iVar22 = *piVar26;
      iVar17 = iVar14;
      if (iVar27 <= iVar16) {
        unaff_r7[7] = iVar22;
        unaff_r7[8] = iVar14;
        unaff_r7[5] = iVar27;
        unaff_r7[6] = (int)piVar26;
        unaff_r7[9] = unaff_r4 + iVar22 + 0x1458;
        do {
          iVar12 = unaff_r4 + iVar27 * 4;
          iVar5 = *(int *)(iVar12 + 0xb5c);
          uVar2 = unaff_r8[iVar5 * 2];
          iVar17 = iVar5;
          iVar23 = iVar27;
          uVar21 = uVar2;
          if (iVar27 < iVar16) {
            iVar12 = *(int *)(iVar12 + 0xb60);
            uVar3 = unaff_r8[iVar12 * 2];
            iVar17 = iVar12;
            iVar23 = iVar27 + 1;
            uVar21 = uVar3;
            if ((uVar3 < uVar2) || (iVar17 = iVar5, iVar23 = iVar27, uVar21 = uVar2, uVar3 != uVar2)
               ) goto code_r0x0c232a38;
            bVar8 = *(byte *)(unaff_r4 + iVar5 + 0x1458);
            bVar9 = *(byte *)(unaff_r4 + iVar12 + 0x1458);
            iVar23 = iVar27 + 1;
            if (bVar8 < bVar9) {
              iVar23 = iVar27;
            }
            uVar21 = unaff_r8[iVar22 * 2];
            if (bVar9 <= bVar8) {
              iVar17 = iVar12;
            }
            bVar29 = uVar21 == uVar2;
            if (uVar2 <= uVar21) goto code_r0x0c232a40;
code_r0x0c232a7e:
            iVar22 = unaff_r7[7];
            iVar27 = unaff_r7[5];
            piVar26 = (int *)unaff_r7[6];
            iVar17 = unaff_r7[8];
            goto code_r0x0c232a86;
          }
code_r0x0c232a38:
          uVar2 = unaff_r8[iVar22 * 2];
          bVar29 = uVar2 == uVar21;
          if (uVar2 < uVar21) goto code_r0x0c232a7e;
code_r0x0c232a40:
          if ((bVar29) && (*(byte *)unaff_r7[9] <= *(byte *)(unaff_r4 + iVar17 + 0x1458)))
          goto code_r0x0c232a7e;
          *(int *)(unaff_r4 + iVar14 * 4 + 0xb5c) = iVar17;
          iVar27 = iVar23 << 1;
          iVar14 = iVar23;
        } while (iVar16 + iVar23 * -2 < 0 == SBORROW4(iVar16,iVar23 * 2));
        iVar22 = unaff_r7[7];
        iVar27 = unaff_r7[5];
        piVar26 = (int *)unaff_r7[6];
        iVar17 = unaff_r7[8];
      }
code_r0x0c232a86:
      iVar23 = iVar14 * 4;
      iVar14 = iVar17 + -1;
      *(int *)(unaff_r4 + iVar23 + 0xb5c) = iVar22;
      iVar27 = iVar27 + -2;
    } while (iVar14 != 0);
    param_4 = unaff_r7[2];
    unaff_r6 = unaff_r7[3];
    unaff_r9 = unaff_r7[1];
  }
  pbVar13 = (byte *)(unaff_r4 + unaff_r6 + 0x1457);
  unaff_r7[9] = param_4;
  do {
    iVar17 = *(int *)(unaff_r4 + 0xb60);
    *(int *)(unaff_r9 + 0x450) = iVar16 + -1;
    *(undefined4 *)(unaff_r4 + 0xb60) = *(undefined4 *)(unaff_r4 + iVar16 * 4 + 0xb5c);
    func_0x0c2327d8();
    iVar16 = *(int *)(unaff_r9 + 0x454);
    iVar27 = *(int *)(unaff_r4 + 0xb60);
    iVar14 = unaff_r4 + iVar16 * 4;
    *(int *)(iVar14 + 0xb58) = iVar17;
    *(int *)(unaff_r9 + 0x454) = iVar16 + -2;
    *(int *)(iVar14 + 0xb54) = iVar27;
    unaff_r8[unaff_r6 * 2] = unaff_r8[iVar17 * 2] + unaff_r8[iVar27 * 2];
    bVar8 = *(byte *)(unaff_r4 + iVar27 + 0x1458);
    bVar9 = *(byte *)(unaff_r4 + iVar17 + 0x1458);
    bVar29 = bVar9 < bVar8;
    if (bVar29) {
      bVar8 = bVar8 + 1;
    }
    bVar9 = bVar9 + 1;
    if (bVar29) {
      bVar9 = bVar8;
    }
    pbVar13 = pbVar13 + 1;
    *pbVar13 = bVar9;
    unaff_r8[iVar27 * 2 + 1] = (short)unaff_r6;
    unaff_r8[iVar17 * 2 + 1] = (short)unaff_r6;
    *(int *)(unaff_r4 + 0xb60) = unaff_r6;
    func_0x0c2327d8();
    iVar16 = *(int *)(unaff_r9 + 0x450);
    unaff_r6 = unaff_r6 + 1;
  } while (1 < iVar16);
  iVar14 = *(int *)(unaff_r9 + 0x454);
  piVar26 = (int *)unaff_r7[9];
  *(int *)(unaff_r9 + 0x454) = iVar14 + -1;
  iVar27 = *(int *)(unaff_r4 + 0xb60);
  *(int *)(unaff_r4 + iVar14 * 4 + 0xb58) = iVar27;
  piVar18 = (int *)piVar26[2];
  iVar16 = piVar26[1];
  iVar14 = *piVar26;
  unaff_r7[7] = *piVar18;
  unaff_r7[5] = piVar18[1];
  unaff_r7[9] = piVar18[2];
  uVar19 = piVar18[4];
  unaff_r7[3] = iVar14;
  func_0x0c4c89d4(unaff_r4 + 0xb3c,0,0x20);
  *(undefined2 *)(iVar14 + iVar27 * 4 + 2) = 0;
  iVar14 = *(int *)(unaff_r9 + 0x454);
  if (iVar14 < 0x23c) {
    if (unaff_r7[7] == 0) {
      iVar17 = unaff_r7[3];
      iVar22 = unaff_r7[9];
      piVar26 = (int *)(unaff_r4 + (iVar14 + 0x2d7) * 4);
      unaff_r7[8] = (int)unaff_r8;
      unaff_r7[9] = unaff_r4;
      iVar27 = 0;
      do {
        piVar26 = piVar26 + 1;
        iVar23 = *piVar26;
        iVar14 = iVar17 + iVar23 * 4;
        uVar15 = *(ushort *)(iVar17 + (uint)*(ushort *)(iVar14 + 2) * 4 + 2) + 1;
        if ((int)uVar19 < (int)uVar15) {
          iVar27 = iVar27 + 1;
          uVar15 = uVar19;
        }
        iVar5 = unaff_r7[9] + uVar15 * 2;
        *(short *)(iVar14 + 2) = (short)uVar15;
        if (iVar23 <= iVar16) {
          *(short *)(iVar5 + 0xb3c) = *(short *)(iVar5 + 0xb3c) + 1;
          if (iVar22 <= iVar23) {
            uVar15 = uVar15 + *(int *)(unaff_r7[5] + (iVar23 - iVar22) * 4);
          }
          *(uint *)(unaff_r9 + 0x6a8) =
               uVar15 * *(ushort *)(iVar17 + iVar23 * 4) + *(int *)(unaff_r9 + 0x6a8);
        }
      } while (piVar26 != (int *)(unaff_r4 + 0x144c));
      unaff_r8 = (undefined2 *)unaff_r7[8];
      unaff_r4 = unaff_r7[9];
    }
    else {
      iVar27 = 0;
      piVar26 = (int *)(unaff_r4 + (iVar14 + 0x2d7) * 4);
      iVar17 = unaff_r7[3];
      unaff_r7[2] = (int)unaff_r8;
      unaff_r7[8] = unaff_r4 + 0x144c;
      iVar14 = unaff_r7[9];
      unaff_r7[9] = unaff_r4;
      do {
        piVar26 = piVar26 + 1;
        iVar22 = *piVar26;
        iVar23 = iVar17 + iVar22 * 4;
        uVar15 = *(ushort *)(iVar17 + (uint)*(ushort *)(iVar23 + 2) * 4 + 2) + 1;
        if ((int)uVar19 < (int)uVar15) {
          iVar27 = iVar27 + 1;
          uVar15 = uVar19;
        }
        iVar5 = unaff_r7[9] + uVar15 * 2;
        *(short *)(iVar23 + 2) = (short)uVar15;
        if (iVar22 <= iVar16) {
          unaff_r7[6] = iVar22 - iVar14;
          *(short *)(iVar5 + 0xb3c) = *(short *)(iVar5 + 0xb3c) + 1;
          if (iVar22 < iVar14) {
            iVar23 = 0;
          }
          else {
            iVar23 = *(int *)(unaff_r7[5] + unaff_r7[6] * 4);
          }
          uVar24 = (uint)*(ushort *)(iVar17 + iVar22 * 4);
          iVar5 = unaff_r7[7];
          if (iVar14 <= iVar22) {
            uVar15 = uVar15 + iVar23;
          }
          *(uint *)(unaff_r9 + 0x6a8) = uVar24 * uVar15 + *(int *)(unaff_r9 + 0x6a8);
          *(uint *)(unaff_r9 + 0x6ac) =
               uVar24 * ((uint)*(ushort *)(iVar22 * 4 + iVar5 + 2) + iVar23) +
               *(int *)(unaff_r9 + 0x6ac);
        }
      } while (piVar26 != (int *)unaff_r7[8]);
      unaff_r8 = (undefined2 *)unaff_r7[2];
      unaff_r4 = unaff_r7[9];
    }
    if (iVar27 != 0) {
      unaff_r7[6] = uVar19 - 3;
      unaff_r7[5] = uVar19 - 6;
      unaff_r7[9] = uVar19 - 7;
      unaff_r7[8] = uVar19 - 8;
      unaff_r7[1] = iVar16;
      unaff_r7[2] = (int)unaff_r8;
      *unaff_r7 = unaff_r9;
      uVar28 = unaff_r7[6];
      uVar24 = unaff_r7[5];
      uVar15 = uVar19 - 1;
      iVar14 = unaff_r4 + uVar19 * 2;
      unaff_r7[7] = uVar19 - 9;
      do {
        sVar11 = *(short *)(iVar14 + 0xb3a);
        uVar7 = uVar19;
        uVar25 = uVar15;
        if ((((sVar11 == 0) &&
             (sVar11 = *(short *)(iVar14 + 0xb38), uVar7 = uVar15, uVar25 = uVar19 - 2, sVar11 == 0)
             ) && (sVar11 = *(short *)(iVar14 + 0xb36), uVar7 = uVar19 - 2, uVar25 = uVar28,
                  sVar11 == 0)) &&
           (((sVar11 = *(short *)(iVar14 + 0xb34), uVar7 = uVar28, uVar25 = uVar19 - 4, sVar11 == 0
             && (sVar11 = *(short *)(iVar14 + 0xb32), uVar7 = uVar19 - 4, uVar25 = uVar19 - 5,
                sVar11 == 0)) &&
            (sVar11 = *(short *)(iVar14 + 0xb30), uVar7 = uVar19 - 5, uVar25 = uVar24, sVar11 == 0))
           )) {
          sVar11 = *(short *)(iVar14 + 0xb2e);
          uVar7 = uVar24;
          uVar25 = unaff_r7[9];
          if (sVar11 == 0) {
            sVar11 = *(short *)(iVar14 + 0xb2c);
            uVar7 = unaff_r7[9];
            uVar25 = unaff_r7[8];
            if (sVar11 == 0) {
              sVar11 = *(short *)(iVar14 + 0xb2a);
              if (sVar11 == 0) {
                sVar11 = *(short *)(iVar14 + 0xb28);
                uVar25 = uVar19 - 10;
                uVar7 = unaff_r7[7];
                if (sVar11 == 0) {
                  sVar11 = *(short *)(iVar14 + 0xb26);
                  uVar6 = uVar19 - 0xb;
                  if (sVar11 == 0) {
                    sVar11 = *(short *)(iVar14 + 0xb24);
                    uVar25 = uVar19 - 0xc;
                    uVar7 = uVar6;
                    if (sVar11 == 0) {
                      sVar11 = *(short *)(iVar14 + 0xb22);
                      uVar6 = uVar19 - 0xd;
                      if (sVar11 != 0) goto code_r0x0c232f74;
                      sVar11 = *(short *)(iVar14 + 0xb20);
                      uVar7 = uVar6;
                      uVar25 = uVar19 - 0xe;
                      if (sVar11 == 0) {
                        sVar11 = *(short *)(iVar14 + 0xb1e);
                        unaff_r7[6] = uVar19 - 0xf;
                        if (sVar11 == 0) {
                          sVar11 = *(short *)(iVar14 + 0xb1c);
                          if (sVar11 == 0) {
                            sVar11 = *(short *)(iVar14 + 0xb1a);
                            uVar7 = uVar19 - 0x10;
                            uVar25 = uVar19 - 0x11;
                          }
                          else {
                            uVar7 = unaff_r7[6];
                            uVar25 = uVar19 - 0x10;
                          }
                        }
                        else {
                          uVar7 = uVar19 - 0xe;
                          uVar25 = unaff_r7[6];
                        }
                      }
                    }
                  }
                  else {
code_r0x0c232f74:
                    unaff_r7[6] = uVar25;
                    uVar7 = unaff_r7[6];
                    uVar25 = uVar6;
                  }
                }
              }
              else {
                uVar7 = unaff_r7[8];
                uVar25 = unaff_r7[7];
              }
            }
          }
        }
        *(short *)(unaff_r4 + uVar25 * 2 + 0xb3c) = sVar11 + -1;
        iVar16 = unaff_r4 + uVar7 * 2;
        iVar27 = iVar27 + -2;
        *(short *)(iVar16 + 0xb3c) = *(short *)(iVar16 + 0xb3c) + 2;
        *(short *)(iVar14 + 0xb3c) = *(short *)(iVar14 + 0xb3c) + -1;
      } while (0 < iVar27);
      iVar14 = *unaff_r7;
      iVar16 = unaff_r7[1];
      unaff_r8 = (undefined2 *)unaff_r7[2];
      if (uVar19 != 0) {
        puVar10 = (ushort *)(unaff_r4 + (uVar19 + 0x59f) * 2);
        iVar27 = 0x23d;
        iVar17 = unaff_r7[3];
        unaff_r7[9] = uVar15;
        while( true ) {
          puVar10 = puVar10 + -1;
          uVar15 = (uint)*puVar10;
          if (uVar15 != 0) {
            piVar26 = (int *)(unaff_r4 + (iVar27 + 0x2d7) * 4);
            unaff_r7[8] = unaff_r4;
            do {
              do {
                piVar26 = piVar26 + -1;
                iVar23 = *piVar26;
                iVar27 = iVar27 + -1;
                iVar22 = iVar17 + iVar23 * 4;
              } while (iVar16 < iVar23);
              uVar24 = (uint)*(ushort *)(iVar22 + 2);
              if (uVar19 != uVar24) {
                *(uint *)(iVar14 + 0x6a8) =
                     (uint)*(ushort *)(iVar17 + iVar23 * 4) * (uVar19 - uVar24) +
                     *(int *)(iVar14 + 0x6a8);
                *(short *)(iVar22 + 2) = (short)uVar19;
              }
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
            unaff_r4 = unaff_r7[8];
          }
          uVar19 = unaff_r7[9];
          if (uVar19 == 0) break;
          unaff_r7[9] = uVar19 - 1;
        }
      }
    }
  }
  iVar14 = (uint)*(ushort *)(unaff_r4 + 0xb3c) * 2;
  uVar2 = *(ushort *)(unaff_r4 + 0xb40);
  iVar16 = ((uint)*(ushort *)(unaff_r4 + 0xb3e) + iVar14) * 2;
  *(short *)(unaff_r7 + 0xb) = (short)iVar16;
  uVar21 = *(ushort *)(unaff_r4 + 0xb42);
  iVar16 = ((uint)uVar2 + iVar16) * 2;
  *(short *)((int)unaff_r7 + 0x2a) = (short)iVar14;
  uVar2 = *(ushort *)(unaff_r4 + 0xb44);
  iVar14 = ((uint)uVar21 + iVar16) * 2;
  *(short *)(unaff_r7 + 0xc) = (short)iVar14;
  uVar21 = *(ushort *)(unaff_r4 + 0xb46);
  iVar14 = ((uint)uVar2 + iVar14) * 2;
  *(short *)((int)unaff_r7 + 0x2e) = (short)iVar16;
  uVar2 = *(ushort *)(unaff_r4 + 0xb48);
  iVar16 = ((uint)uVar21 + iVar14) * 2;
  *(short *)(unaff_r7 + 0xd) = (short)iVar16;
  uVar21 = *(ushort *)(unaff_r4 + 0xb4a);
  iVar16 = ((uint)uVar2 + iVar16) * 2;
  *(short *)((int)unaff_r7 + 0x32) = (short)iVar14;
  iVar27 = ((uint)uVar21 + iVar16) * 2;
  iVar14 = (uint)*(ushort *)(unaff_r4 + 0xb4c) + iVar27;
  *(short *)(unaff_r7 + 0xe) = (short)iVar27;
  uVar2 = *(ushort *)(unaff_r4 + 0xb4e);
  *(short *)((int)unaff_r7 + 0x36) = (short)iVar16;
  iVar27 = (uint)uVar2 + iVar14 * 2;
  iVar16 = (uint)*(ushort *)(unaff_r4 + 0xb50) + iVar27 * 2;
  iVar17 = (uint)*(ushort *)(unaff_r4 + 0xb52) + iVar16 * 2;
  sVar11 = *(short *)(unaff_r4 + 0xb56);
  sVar4 = (*(short *)(unaff_r4 + 0xb54) + (short)iVar17 * 2) * 2;
  *(short *)((int)unaff_r7 + 0x42) = sVar4;
  sVar1 = *(short *)(unaff_r4 + 0xb58);
  sVar11 = (sVar11 + sVar4) * 2;
  *(short *)(unaff_r7 + 0x11) = sVar11;
  *(short *)((int)unaff_r7 + 0x46) = (sVar1 + sVar11) * 2;
  *(uint *)((int)unaff_r7 + 0x3a) = iVar14 * 2 & 0xffffU | iVar27 * 0x20000;
  *(uint *)((int)unaff_r7 + 0x3e) = iVar16 * 2 & 0xffffU | iVar17 * 0x20000;
  if (-1 < unaff_r7[4]) {
    puVar20 = unaff_r8 + unaff_r7[4] * 2 + 2;
    do {
      while (uVar19 = (uint)(ushort)unaff_r8[1], uVar19 != 0) {
        uVar24 = 0;
        uVar2 = *(ushort *)((int)unaff_r7 + uVar19 * 2 + 0x28);
        uVar15 = (uint)uVar2;
        *(ushort *)((int)unaff_r7 + uVar19 * 2 + 0x28) = uVar2 + 1;
        do {
          uVar28 = uVar15 & 1 | uVar24;
          uVar19 = uVar19 - 1;
          uVar15 = uVar15 >> 1;
          uVar24 = uVar28 << 1;
        } while (uVar19 != 0);
        *unaff_r8 = (short)uVar28;
        unaff_r8 = unaff_r8 + 2;
        if (puVar20 == unaff_r8) {
          return;
        }
      }
      unaff_r8 = unaff_r8 + 2;
    } while (puVar20 != unaff_r8);
  }
  return;
}

