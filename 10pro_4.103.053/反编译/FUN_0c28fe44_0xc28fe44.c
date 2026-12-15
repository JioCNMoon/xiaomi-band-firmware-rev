// FUN_0c28fe44 @ 0xc28fe44  (thumb)

void FUN_0c28fe44(int param_1,int *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  ushort *puVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined2 *puVar17;
  ushort uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  undefined2 *puVar23;
  int *piVar24;
  int iVar25;
  int iVar26;
  bool bVar27;
  int iStack_60;
  uint uStack_4c;
  ushort auStack_48 [5];
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  uint uStack_36;
  uint uStack_32;
  short sStack_2e;
  short sStack_2c;
  short sStack_2a;
  
  iVar9 = 0;
  puVar23 = (undefined2 *)*param_2;
  iVar19 = ((int *)param_2[2])[3];
  iVar3 = *(int *)param_2[2];
  *(undefined4 *)(param_1 + 0x1450) = 0;
  *(undefined4 *)(param_1 + 0x1454) = 0x23d;
  if (iVar19 < 1) {
    iStack_60 = -1;
  }
  else {
    iVar25 = -1;
    do {
      while (iStack_60 = iVar9, puVar23[iStack_60 * 2] == 0) {
        puVar23[iStack_60 * 2 + 1] = 0;
        iVar9 = iStack_60 + 1;
        iStack_60 = iVar25;
        if (iVar19 == iVar9) goto LAB_0c28febc;
      }
      iVar9 = *(int *)(param_1 + 0x1450);
      *(int *)(param_1 + 0x1450) = iVar9 + 1;
      *(int *)(param_1 + iVar9 * 4 + 0xb60) = iStack_60;
      *(undefined1 *)(param_1 + 0x1458 + iStack_60) = 0;
      iVar9 = iStack_60 + 1;
      iVar25 = iStack_60;
    } while (iVar19 != iStack_60 + 1);
LAB_0c28febc:
    iVar9 = *(int *)(param_1 + 0x1450);
    if (1 < iVar9) goto LAB_0c28ff72;
  }
  if (iVar3 == 0) {
    do {
      if (1 < iStack_60) {
        *(int *)(param_1 + 0x1450) = iVar9 + 1;
        *(undefined4 *)(param_1 + (iVar9 + 0x2d7) * 4 + 4) = 0;
        *puVar23 = 1;
        *(undefined1 *)(param_1 + 0x1458) = 0;
        *(int *)(param_1 + 0x16a8) = *(int *)(param_1 + 0x16a8) + -1;
        iVar9 = *(int *)(param_1 + 0x1450);
        if (iVar9 < 2) {
          do {
            *(int *)(param_1 + 0x1450) = iVar9 + 1;
            *(undefined4 *)(param_1 + (iVar9 + 0x2d7) * 4 + 4) = 0;
            *puVar23 = 1;
            iVar9 = *(int *)(param_1 + 0x1450);
            *(int *)(param_1 + 0x16a8) = *(int *)(param_1 + 0x16a8) + -1;
          } while (iVar9 < 2);
          *(undefined1 *)(param_1 + 0x1458) = 0;
        }
        break;
      }
      iStack_60 = iStack_60 + 1;
      *(int *)(param_1 + 0x1450) = iVar9 + 1;
      *(int *)(param_1 + iVar9 * 4 + 0xb60) = iStack_60;
      puVar23[iStack_60 * 2] = 1;
      *(undefined1 *)(param_1 + iStack_60 + 0x1458) = 0;
      *(int *)(param_1 + 0x16a8) = *(int *)(param_1 + 0x16a8) + -1;
      iVar9 = *(int *)(param_1 + 0x1450);
    } while (iVar9 < 2);
  }
  else {
    do {
      if (1 < iStack_60) {
        *(int *)(param_1 + 0x1450) = iVar9 + 1;
        *(undefined4 *)(param_1 + (iVar9 + 0x2d7) * 4 + 4) = 0;
        *puVar23 = 1;
        *(undefined1 *)(param_1 + 0x1458) = 0;
        *(int *)(param_1 + 0x16a8) = *(int *)(param_1 + 0x16a8) + -1;
        iVar9 = *(int *)(param_1 + 0x1450);
        *(uint *)(param_1 + 0x16ac) = *(int *)(param_1 + 0x16ac) - (uint)*(ushort *)(iVar3 + 2);
        while (iVar9 < 2) {
          *(int *)(param_1 + 0x1450) = iVar9 + 1;
          *(undefined4 *)(param_1 + (iVar9 + 0x2d7) * 4 + 4) = 0;
          *puVar23 = 1;
          *(undefined1 *)(param_1 + 0x1458) = 0;
          *(int *)(param_1 + 0x16a8) = *(int *)(param_1 + 0x16a8) + -1;
          iVar9 = *(int *)(param_1 + 0x1450);
          *(uint *)(param_1 + 0x16ac) = *(int *)(param_1 + 0x16ac) - (uint)*(ushort *)(iVar3 + 2);
        }
        break;
      }
      iStack_60 = iStack_60 + 1;
      *(int *)(param_1 + 0x1450) = iVar9 + 1;
      *(int *)(param_1 + iVar9 * 4 + 0xb60) = iStack_60;
      puVar23[iStack_60 * 2] = 1;
      *(undefined1 *)(param_1 + iStack_60 + 0x1458) = 0;
      *(int *)(param_1 + 0x16a8) = *(int *)(param_1 + 0x16a8) + -1;
      iVar9 = *(int *)(param_1 + 0x1450);
      *(uint *)(param_1 + 0x16ac) =
           *(int *)(param_1 + 0x16ac) - (uint)*(ushort *)(iVar3 + iStack_60 * 4 + 2);
    } while (iVar9 < 2);
  }
LAB_0c28ff72:
  param_2[1] = iStack_60;
  iVar3 = *(int *)(param_1 + 0x1450);
  iVar9 = iVar3 / 2;
  if (1 < iVar3) {
    piVar24 = (int *)(param_1 + (iVar9 + 0x2d8) * 4);
    iVar25 = iVar9 << 1;
    do {
      piVar24 = piVar24 + -1;
      iVar20 = *piVar24;
      iVar15 = iVar9;
      if (iVar25 <= iVar3) {
        iVar13 = iVar25;
        do {
          iVar10 = param_1 + iVar13 * 4;
          iVar4 = *(int *)(iVar10 + 0xb5c);
          uVar1 = puVar23[iVar4 * 2];
          iVar21 = iVar4;
          iVar26 = iVar13;
          uVar18 = uVar1;
          if (iVar13 < iVar3) {
            iVar10 = *(int *)(iVar10 + 0xb60);
            uVar2 = puVar23[iVar10 * 2];
            iVar21 = iVar10;
            iVar26 = iVar13 + 1;
            uVar18 = uVar2;
            if ((uVar2 < uVar1) || (iVar21 = iVar4, iVar26 = iVar13, uVar18 = uVar1, uVar2 != uVar1)
               ) goto LAB_0c28ffe4;
            bVar5 = *(byte *)(param_1 + iVar4 + 0x1458);
            bVar6 = *(byte *)(param_1 + iVar10 + 0x1458);
            iVar26 = iVar13 + 1;
            if (bVar5 < bVar6) {
              iVar26 = iVar13;
            }
            uVar18 = puVar23[iVar20 * 2];
            if (bVar6 <= bVar5) {
              iVar21 = iVar10;
            }
            bVar27 = uVar18 == uVar1;
            if (uVar18 < uVar1) break;
          }
          else {
LAB_0c28ffe4:
            uVar1 = puVar23[iVar20 * 2];
            bVar27 = uVar1 == uVar18;
            if (uVar1 < uVar18) break;
          }
          if ((bVar27) &&
             (*(byte *)(param_1 + iVar20 + 0x1458) <= *(byte *)(param_1 + iVar21 + 0x1458))) break;
          *(int *)(param_1 + iVar15 * 4 + 0xb5c) = iVar21;
          iVar13 = iVar26 << 1;
          iVar15 = iVar26;
        } while (iVar3 + iVar26 * -2 < 0 == SBORROW4(iVar3,iVar26 * 2));
      }
      iVar9 = iVar9 + -1;
      *(int *)(param_1 + iVar15 * 4 + 0xb5c) = iVar20;
      iVar25 = iVar25 + -2;
    } while (iVar9 != 0);
  }
  pbVar11 = (byte *)(param_1 + iVar19 + 0x1457);
  do {
    iVar15 = *(int *)(param_1 + 0xb60);
    *(int *)(param_1 + 0x1450) = iVar3 + -1;
    *(undefined4 *)(param_1 + 0xb60) = *(undefined4 *)(param_1 + iVar3 * 4 + 0xb5c);
    FUN_0c28fd84(param_1,puVar23);
    iVar3 = *(int *)(param_1 + 0x1454);
    iVar25 = *(int *)(param_1 + 0xb60);
    iVar9 = param_1 + iVar3 * 4;
    *(int *)(iVar9 + 0xb58) = iVar15;
    *(int *)(param_1 + 0x1454) = iVar3 + -2;
    *(int *)(iVar9 + 0xb54) = iVar25;
    puVar23[iVar19 * 2] = puVar23[iVar15 * 2] + puVar23[iVar25 * 2];
    bVar5 = *(byte *)(param_1 + iVar25 + 0x1458);
    bVar6 = *(byte *)(param_1 + iVar15 + 0x1458);
    bVar27 = bVar6 < bVar5;
    if (bVar27) {
      bVar5 = bVar5 + 1;
    }
    bVar6 = bVar6 + 1;
    if (bVar27) {
      bVar6 = bVar5;
    }
    pbVar11 = pbVar11 + 1;
    *pbVar11 = bVar6;
    puVar23[iVar25 * 2 + 1] = (short)iVar19;
    puVar23[iVar15 * 2 + 1] = (short)iVar19;
    *(int *)(param_1 + 0xb60) = iVar19;
    FUN_0c28fd84(param_1,puVar23);
    iVar3 = *(int *)(param_1 + 0x1450);
    iVar19 = iVar19 + 1;
  } while (1 < iVar3);
  iVar9 = *(int *)(param_1 + 0x1454);
  *(int *)(param_1 + 0x1454) = iVar9 + -1;
  iVar25 = *(int *)(param_1 + 0xb60);
  *(int *)(param_1 + iVar9 * 4 + 0xb58) = iVar25;
  piVar24 = (int *)param_2[2];
  iVar20 = param_2[1];
  iVar15 = *param_2;
  iVar9 = *piVar24;
  iVar3 = piVar24[1];
  iVar19 = piVar24[2];
  uVar16 = piVar24[4];
  func_0x0c596e18(param_1 + 0xb3c,0,0x20);
  *(undefined2 *)(iVar15 + iVar25 * 4 + 2) = 0;
  iVar25 = *(int *)(param_1 + 0x1454);
  if (iVar25 < 0x23c) {
    if (iVar9 == 0) {
      piVar24 = (int *)(param_1 + (iVar25 + 0x2d7) * 4);
      iVar13 = 0;
      do {
        piVar24 = piVar24 + 1;
        iVar25 = *piVar24;
        iVar9 = iVar15 + iVar25 * 4;
        uVar14 = *(ushort *)(iVar15 + (uint)*(ushort *)(iVar9 + 2) * 4 + 2) + 1;
        if ((int)uVar16 < (int)uVar14) {
          iVar13 = iVar13 + 1;
          uVar14 = uVar16;
        }
        iVar21 = param_1 + uVar14 * 2;
        *(short *)(iVar9 + 2) = (short)uVar14;
        if (iVar25 <= iVar20) {
          *(short *)(iVar21 + 0xb3c) = *(short *)(iVar21 + 0xb3c) + 1;
          if (iVar19 <= iVar25) {
            uVar14 = uVar14 + *(int *)(iVar3 + (iVar25 - iVar19) * 4);
          }
          *(uint *)(param_1 + 0x16a8) =
               uVar14 * *(ushort *)(iVar15 + iVar25 * 4) + *(int *)(param_1 + 0x16a8);
        }
      } while (piVar24 != (int *)(param_1 + 0x144c));
    }
    else {
      iVar13 = 0;
      piVar24 = (int *)(param_1 + (iVar25 + 0x2d7) * 4);
      do {
        piVar24 = piVar24 + 1;
        iVar25 = *piVar24;
        iVar21 = iVar15 + iVar25 * 4;
        uVar14 = *(ushort *)(iVar15 + (uint)*(ushort *)(iVar21 + 2) * 4 + 2) + 1;
        if ((int)uVar16 < (int)uVar14) {
          iVar13 = iVar13 + 1;
          uVar14 = uVar16;
        }
        iVar26 = param_1 + uVar14 * 2;
        *(short *)(iVar21 + 2) = (short)uVar14;
        if (iVar25 <= iVar20) {
          *(short *)(iVar26 + 0xb3c) = *(short *)(iVar26 + 0xb3c) + 1;
          if (iVar25 < iVar19) {
            iVar21 = 0;
          }
          else {
            iVar21 = *(int *)(iVar3 + (iVar25 - iVar19) * 4);
          }
          uVar22 = (uint)*(ushort *)(iVar15 + iVar25 * 4);
          if (iVar19 <= iVar25) {
            uVar14 = uVar14 + iVar21;
          }
          *(uint *)(param_1 + 0x16a8) = uVar22 * uVar14 + *(int *)(param_1 + 0x16a8);
          *(uint *)(param_1 + 0x16ac) =
               uVar22 * ((uint)*(ushort *)(iVar25 * 4 + iVar9 + 2) + iVar21) +
               *(int *)(param_1 + 0x16ac);
        }
      } while (piVar24 != (int *)(param_1 + 0x144c));
    }
    if (iVar13 != 0) {
      uStack_4c = uVar16 - 1;
      iVar9 = param_1 + uVar16 * 2;
      do {
        sVar8 = *(short *)(iVar9 + 0xb3a);
        uVar14 = uVar16;
        uVar22 = uStack_4c;
        if ((((((sVar8 == 0) &&
               (sVar8 = *(short *)(iVar9 + 0xb38), uVar14 = uStack_4c, uVar22 = uVar16 - 2,
               sVar8 == 0)) &&
              (sVar8 = *(short *)(iVar9 + 0xb36), uVar14 = uVar16 - 2, uVar22 = uVar16 - 3,
              sVar8 == 0)) &&
             ((sVar8 = *(short *)(iVar9 + 0xb34), uVar14 = uVar16 - 3, uVar22 = uVar16 - 4,
              sVar8 == 0 &&
              (sVar8 = *(short *)(iVar9 + 0xb32), uVar14 = uVar16 - 4, uVar22 = uVar16 - 5,
              sVar8 == 0)))) &&
            ((sVar8 = *(short *)(iVar9 + 0xb30), uVar14 = uVar16 - 5, uVar22 = uVar16 - 6,
             sVar8 == 0 &&
             ((sVar8 = *(short *)(iVar9 + 0xb2e), uVar14 = uVar16 - 6, uVar22 = uVar16 - 7,
              sVar8 == 0 &&
              (sVar8 = *(short *)(iVar9 + 0xb2c), uVar14 = uVar16 - 7, uVar22 = uVar16 - 8,
              sVar8 == 0)))))) &&
           (sVar8 = *(short *)(iVar9 + 0xb2a), uVar14 = uVar16 - 8, uVar22 = uVar16 - 9, sVar8 == 0)
           ) {
          sVar8 = *(short *)(iVar9 + 0xb28);
          uVar14 = uVar16 - 9;
          uVar22 = uVar16 - 10;
          if (sVar8 == 0) {
            sVar8 = *(short *)(iVar9 + 0xb26);
            uVar14 = uVar16 - 10;
            uVar22 = uVar16 - 0xb;
            if (sVar8 == 0) {
              sVar8 = *(short *)(iVar9 + 0xb24);
              uVar14 = uVar16 - 0xb;
              uVar22 = uVar16 - 0xc;
              if (sVar8 == 0) {
                sVar8 = *(short *)(iVar9 + 0xb22);
                uVar14 = uVar16 - 0xc;
                uVar22 = uVar16 - 0xd;
                if (sVar8 == 0) {
                  sVar8 = *(short *)(iVar9 + 0xb20);
                  uVar14 = uVar16 - 0xd;
                  uVar22 = uVar16 - 0xe;
                  if (sVar8 == 0) {
                    sVar8 = *(short *)(iVar9 + 0xb1e);
                    uVar14 = uVar16 - 0xe;
                    uVar22 = uVar16 - 0xf;
                    if (sVar8 == 0) {
                      sVar8 = *(short *)(iVar9 + 0xb1c);
                      uVar14 = uVar16 - 0xf;
                      uVar22 = uVar16 - 0x10;
                      if (sVar8 == 0) {
                        sVar8 = *(short *)(iVar9 + 0xb1a);
                        uVar14 = uVar16 - 0x10;
                        uVar22 = uVar16 - 0x11;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        *(short *)(param_1 + uVar22 * 2 + 0xb3c) = sVar8 + -1;
        iVar3 = param_1 + uVar14 * 2;
        iVar13 = iVar13 + -2;
        *(short *)(iVar3 + 0xb3c) = *(short *)(iVar3 + 0xb3c) + 2;
        *(short *)(iVar9 + 0xb3c) = *(short *)(iVar9 + 0xb3c) + -1;
      } while (0 < iVar13);
      if (uVar16 != 0) {
        puVar7 = (ushort *)(param_1 + (uVar16 + 0x59f) * 2);
        iVar9 = 0x23d;
        while( true ) {
          puVar7 = puVar7 + -1;
          uVar14 = (uint)*puVar7;
          if (uVar14 != 0) {
            piVar24 = (int *)(param_1 + (iVar9 + 0x2d7) * 4);
            do {
              do {
                piVar24 = piVar24 + -1;
                iVar19 = *piVar24;
                iVar9 = iVar9 + -1;
                iVar3 = iVar15 + iVar19 * 4;
              } while (iVar20 < iVar19);
              uVar22 = (uint)*(ushort *)(iVar3 + 2);
              if (uVar16 != uVar22) {
                *(uint *)(param_1 + 0x16a8) =
                     (uint)*(ushort *)(iVar15 + iVar19 * 4) * (uVar16 - uVar22) +
                     *(int *)(param_1 + 0x16a8);
                *(short *)(iVar3 + 2) = (short)uVar16;
              }
              uVar14 = uVar14 - 1;
            } while (uVar14 != 0);
          }
          if (uStack_4c == 0) break;
          uVar16 = uStack_4c;
          uStack_4c = uStack_4c - 1;
        }
      }
    }
  }
  iVar9 = (uint)*(ushort *)(param_1 + 0xb3c) * 2;
  iVar3 = ((uint)*(ushort *)(param_1 + 0xb3e) + iVar9) * 2;
  auStack_48[2] = (short)iVar3;
  iVar3 = ((uint)*(ushort *)(param_1 + 0xb40) + iVar3) * 2;
  auStack_48[1] = (short)iVar9;
  iVar9 = ((uint)*(ushort *)(param_1 + 0xb42) + iVar3) * 2;
  auStack_48[4] = (short)iVar9;
  iVar9 = ((uint)*(ushort *)(param_1 + 0xb44) + iVar9) * 2;
  auStack_48[3] = (short)iVar3;
  iVar3 = ((uint)*(ushort *)(param_1 + 0xb46) + iVar9) * 2;
  uStack_3c = (short)iVar3;
  iVar3 = ((uint)*(ushort *)(param_1 + 0xb48) + iVar3) * 2;
  uStack_3e = (short)iVar9;
  iVar19 = ((uint)*(ushort *)(param_1 + 0xb4a) + iVar3) * 2;
  iVar9 = (uint)*(ushort *)(param_1 + 0xb4c) + iVar19;
  uStack_38 = (short)iVar19;
  uStack_3a = (short)iVar3;
  iVar19 = (uint)*(ushort *)(param_1 + 0xb4e) + iVar9 * 2;
  iVar3 = (uint)*(ushort *)(param_1 + 0xb50) + iVar19 * 2;
  iVar25 = (uint)*(ushort *)(param_1 + 0xb52) + iVar3 * 2;
  sStack_2e = (*(short *)(param_1 + 0xb54) + (short)iVar25 * 2) * 2;
  sStack_2c = (*(short *)(param_1 + 0xb56) + sStack_2e) * 2;
  sStack_2a = (*(short *)(param_1 + 0xb58) + sStack_2c) * 2;
  uStack_36 = iVar9 * 2 & 0xffffU | iVar19 * 0x20000;
  uStack_32 = iVar3 * 2 & 0xffffU | iVar25 * 0x20000;
  if (-1 < iStack_60) {
    puVar17 = puVar23 + iStack_60 * 2 + 2;
    do {
      while (uVar16 = (uint)(ushort)puVar23[1], uVar16 == 0) {
        puVar23 = puVar23 + 2;
        if (puVar17 == puVar23) {
          return;
        }
      }
      uVar22 = 0;
      uVar14 = (uint)auStack_48[uVar16];
      auStack_48[uVar16] = auStack_48[uVar16] + 1;
      do {
        uVar12 = uVar14 & 1 | uVar22;
        uVar16 = uVar16 - 1;
        uVar14 = uVar14 >> 1;
        uVar22 = uVar12 << 1;
      } while (uVar16 != 0);
      *puVar23 = (short)uVar12;
      puVar23 = puVar23 + 2;
    } while (puVar17 != puVar23);
  }
  return;
}


