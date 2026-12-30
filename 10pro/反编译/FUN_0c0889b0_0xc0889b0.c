// FUN_0c0889b0 @ 0xc0889b0  (thumb)

void FUN_0c0889b0(undefined4 *param_1)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  uint *puVar7;
  ushort *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  ushort uVar12;
  ushort uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  uint *puVar20;
  byte *pbVar21;
  ushort *puVar22;
  uint uVar23;
  int iVar24;
  uint *puVar25;
  uint uVar26;
  int iStack_3c;
  uint uStack_34;
  uint uStack_2c;
  
  iVar14 = param_1[1];
  iVar15 = param_1[2];
  uVar3 = FUN_0c0a9590(param_1[6]);
  pbVar21 = (byte *)param_1[4];
  iVar18 = param_1[5];
  puVar9 = (uint *)*param_1;
  bVar2 = *(byte *)((int)param_1 + 0x1b);
  uVar26 = (uint)bVar2;
  iVar24 = param_1[3];
  uVar23 = uVar3 & 0xffff | uVar3 << 0x10;
  uVar1 = (ushort)uVar3;
  if (pbVar21 == (byte *)0x0) {
    if (uVar26 < 0xfd) {
      uStack_34 = (ushort)*puVar9 + 1;
      if (0 < iVar15) {
        uVar23 = uVar26 + 4 >> 3;
        puVar8 = (ushort *)((int)puVar9 + iVar14 * 2 + -2);
        iVar4 = iVar14 + -2;
        uVar3 = uVar3 * 0x10001 & 0x7e0f81f;
        iVar18 = 0;
        uStack_2c = 0;
        do {
          if (((uint)puVar9 & 3) == 0) {
            if (iVar4 < 1) {
              if ((0 < iVar14) && (iVar6 = 0, uVar26 != 0)) goto LAB_0c088da6;
            }
            else {
              iVar6 = 0;
              uVar16 = uVar26;
              if (uVar26 == 0) goto LAB_0c088df8;
LAB_0c088cda:
              uVar16 = (iVar14 + -3) - iVar6;
              iVar19 = (int)puVar9 + iVar6 * 2 + 2;
              puVar25 = (uint *)((int)puVar9 + ((uVar16 & 0xfffffffe) + iVar6) * 2 + 4);
              puVar7 = (uint *)((int)puVar9 + iVar6 * 2);
              do {
                while( true ) {
                  uVar10 = (uint)*(ushort *)((int)puVar7 + 2) * 0x10001;
                  if ((uint)*(ushort *)((int)puVar7 + 2) == (uint)*(ushort *)(iVar19 + -2)) break;
                  uVar11 = (uint)*(ushort *)(iVar19 + -2) * 0x10001 & 0x7e0f81f;
                  uVar10 = uVar10 & 0x7e0f81f;
                  uVar11 = uVar11 + (uVar23 * (uVar3 - uVar11) >> 5) & 0x7e0f81f;
                  uVar10 = uVar10 + (uVar23 * (uVar3 - uVar10) >> 5) & 0x7e0f81f;
                  *(ushort *)(iVar19 + -2) = (ushort)uVar11 | (ushort)(uVar11 >> 0x10);
                  *(ushort *)((int)puVar7 + 2) = (ushort)uVar10 | (ushort)(uVar10 >> 0x10);
LAB_0c088d38:
                  puVar7 = puVar7 + 1;
                  iVar19 = iVar19 + 4;
                  if (puVar25 == puVar7) goto LAB_0c088d8c;
                }
                uVar10 = uVar10 & 0x7e0f81f;
                if (*puVar7 == uStack_34) {
                  *puVar7 = uStack_2c;
                  goto LAB_0c088d38;
                }
                uVar10 = uVar10 + (uVar23 * (uVar3 - uVar10) >> 5);
                uVar10 = uVar10 & 0xf81f | (uVar10 & 0x7e0f81f) >> 0x10;
                uStack_34 = *puVar7;
                *puVar7 = uVar10 | uVar10 << 0x10;
                uStack_2c = *puVar7;
                puVar7 = puVar7 + 1;
                iVar19 = iVar19 + 4;
              } while (puVar25 != puVar7);
LAB_0c088d8c:
              iVar6 = (uVar16 & 0xfffffffe) + iVar6 + 2;
              if (iVar6 < iVar14) {
LAB_0c088da6:
                puVar22 = (ushort *)((int)puVar9 + (iVar6 + 0x7fffffff) * 2);
                do {
                  puVar22 = puVar22 + 1;
                  uVar16 = (uint)*puVar22 * 0x10001 & 0x7e0f81f;
                  uVar16 = uVar16 + (uVar23 * (uVar3 - uVar16) >> 5) & 0x7e0f81f;
                  *puVar22 = (ushort)uVar16 | (ushort)(uVar16 >> 0x10);
                } while (puVar8 != puVar22);
              }
            }
          }
          else if (uVar26 == 0) {
            if (1 < iVar4) {
              uVar16 = 1;
LAB_0c088df8:
              puVar7 = (uint *)((int)puVar9 + uVar16 * 2);
              puVar25 = (uint *)((int)puVar9 +
                                (((iVar14 + -3) - uVar16 & 0xfffffffe) + uVar16) * 2 + 4);
LAB_0c088e1e:
              do {
                uVar1 = *(ushort *)((int)puVar7 + 2);
                if (uVar1 == (ushort)*puVar7) {
                  if (*puVar7 != uStack_34) {
                    uStack_34 = *puVar7;
                    *puVar7 = CONCAT22(uVar1,uVar1);
                    uStack_2c = *puVar7;
                    puVar7 = puVar7 + 1;
                    if (puVar7 == puVar25) break;
                    goto LAB_0c088e1e;
                  }
                  *puVar7 = uStack_2c;
                }
                puVar7 = puVar7 + 1;
              } while (puVar7 != puVar25);
            }
          }
          else {
            uVar16 = (uint)(ushort)*puVar9 * 0x10001 & 0x7e0f81f;
            uVar16 = uVar16 + (uVar23 * (uVar3 - uVar16) >> 5) & 0x7e0f81f;
            *(ushort *)puVar9 = (ushort)uVar16 | (ushort)(uVar16 >> 0x10);
            if (1 < iVar4) {
              iVar6 = 1;
              goto LAB_0c088cda;
            }
            if (1 < iVar14) {
              iVar6 = 1;
              goto LAB_0c088da6;
            }
          }
          iVar18 = iVar18 + 1;
          if (iVar15 == iVar18) {
            return;
          }
          puVar9 = (uint *)((int)puVar9 + iVar24);
          puVar8 = (ushort *)((int)puVar8 + iVar24);
        } while( true );
      }
    }
    else if (0 < iVar15) {
      uVar3 = uVar3 * 0x10001;
      iVar18 = 0;
      do {
        puVar25 = (uint *)((int)puVar9 + (iVar14 - 1U & 0xfffffff0) * 2);
        puVar20 = (uint *)((int)puVar9 + iVar14 * 2);
        puVar7 = puVar9;
        if (((uint)puVar9 & 3) != 0) {
          puVar7 = (uint *)((int)puVar9 + 2);
          *(ushort *)puVar9 = uVar1;
        }
        if (puVar7 < puVar25) {
          uVar16 = 0;
          uVar26 = ((uint)((int)puVar25 + (-1 - (int)puVar7)) >> 5) + 1;
          puVar9 = puVar7;
          do {
            uVar16 = uVar16 + 1;
            *puVar9 = uVar3;
            puVar9[1] = uVar3;
            puVar9[2] = uVar3;
            puVar9[3] = uVar3;
            puVar9[4] = uVar3;
            puVar9[5] = uVar3;
            puVar9[6] = uVar3;
            puVar9[7] = uVar3;
            puVar9 = puVar9 + 8;
          } while (uVar16 < uVar26);
          puVar7 = puVar7 + uVar26 * 8;
        }
        if (puVar7 < puVar20) {
          uVar16 = (int)puVar20 + (-1 - (int)puVar7);
          uVar26 = (uVar16 >> 1) + 1;
          puVar9 = puVar7;
          if (uVar16 < 2) {
LAB_0c088efe:
            *(ushort *)puVar9 = uVar1;
          }
          else {
            do {
              puVar25 = puVar9 + 1;
              *puVar9 = uVar23;
              puVar9 = puVar25;
            } while (puVar7 + (uVar26 >> 1) != puVar25);
            if ((int)(uVar26 * -0x80000000) < 0) {
              puVar9 = (uint *)((int)puVar7 + (uVar26 & 0xfffffffe) * 2);
              goto LAB_0c088efe;
            }
          }
          puVar7 = (uint *)((int)puVar7 + uVar26 * 2);
        }
        iVar18 = iVar18 + 1;
        puVar9 = (uint *)((int)puVar7 + iVar24 + iVar14 * -2);
        if (iVar15 == iVar18) {
          return;
        }
      } while( true );
    }
  }
  else if (uVar26 < 0xfd) {
    if ((0 < iVar15) && (0 < iVar14)) {
      iVar4 = 0;
      puVar8 = (ushort *)((int)puVar9 + -2);
      puVar22 = puVar8 + iVar14;
      do {
        pbVar5 = pbVar21 + -1;
        do {
          while( true ) {
            pbVar5 = pbVar5 + 1;
            puVar8 = puVar8 + 1;
            iVar14 = (int)(short)(ushort)*pbVar5 * (int)(short)(ushort)bVar2 >> 8;
            uVar23 = (uint)*puVar8 * 0x10001 & 0x7e0f81f;
            if (iVar14 == 0) break;
            uVar23 = uVar23 + (((uVar3 * 0x10001 & 0x7e0f81f) - uVar23) * (iVar14 + 4U >> 3) >> 5) &
                     0x7e0f81f;
            *puVar8 = (ushort)uVar23 | (ushort)(uVar23 >> 0x10);
            if (puVar22 == puVar8) goto LAB_0c088c2c;
          }
        } while (puVar22 != puVar8);
LAB_0c088c2c:
        iVar4 = iVar4 + 1;
        pbVar21 = pbVar21 + iVar18;
        puVar9 = (uint *)((int)puVar9 + iVar24);
        puVar22 = (ushort *)((int)puVar22 + iVar24);
        if (iVar15 == iVar4) {
          return;
        }
        puVar8 = (ushort *)((int)puVar9 + -2);
      } while( true );
    }
  }
  else if (0 < iVar15) {
    uVar3 = uVar3 * 0x10001 & 0x7e0f81f;
    iStack_3c = 0;
    do {
      if (((uint)pbVar21 & 1) == 0) {
        uStack_2c = 0;
      }
      else {
        uVar26 = (uint)*pbVar21;
        uVar12 = uVar1;
        if ((uVar26 != 0xff) && (uVar12 = (ushort)*puVar9, uVar26 != 0)) {
          uVar16 = (uint)(ushort)*puVar9 * 0x10001 & 0x7e0f81f;
          uVar26 = uVar16 + ((uVar3 - uVar16) * (uVar26 + 4 >> 3) >> 5) & 0x7e0f81f;
          uVar12 = (ushort)uVar26 | (ushort)(uVar26 >> 0x10);
        }
        *(ushort *)puVar9 = uVar12;
        uStack_2c = 1;
      }
      if ((int)uStack_2c < iVar14 + -1) {
        uVar26 = (iVar14 + -2) - uStack_2c;
        iVar4 = (int)puVar9 + uStack_2c * 2 + 2;
        puVar7 = (uint *)((int)puVar9 + uStack_2c * 2);
        pbVar5 = pbVar21 + uStack_2c;
        do {
          while( true ) {
            pbVar17 = pbVar5 + 2;
            if (*(short *)pbVar5 != -1) break;
            *puVar7 = uVar23;
            iVar4 = iVar4 + 4;
            puVar7 = puVar7 + 1;
            pbVar5 = pbVar17;
            if (pbVar17 == pbVar21 + (uVar26 & 0xfffffffe) + uStack_2c + 2) goto LAB_0c088b22;
          }
          if (*(short *)pbVar5 != 0) {
            uVar16 = (uint)*pbVar5;
            uVar12 = uVar1;
            if ((uVar16 != 0xff) && (uVar12 = *(ushort *)(iVar4 + -2), uVar16 != 0)) {
              uVar10 = (uint)*(ushort *)(iVar4 + -2) * 0x10001 & 0x7e0f81f;
              uVar16 = uVar10 + ((uVar3 - uVar10) * (uVar16 + 4 >> 3) >> 5) & 0x7e0f81f;
              uVar12 = (ushort)uVar16 | (ushort)(uVar16 >> 0x10);
            }
            *(ushort *)(iVar4 + -2) = uVar12;
            uVar16 = (uint)pbVar5[1];
            uVar12 = uVar1;
            if ((uVar16 != 0xff) && (uVar12 = *(ushort *)((int)puVar7 + 2), uVar16 != 0)) {
              uVar10 = (uint)*(ushort *)((int)puVar7 + 2) * 0x10001 & 0x7e0f81f;
              uVar16 = uVar10 + ((uVar3 - uVar10) * (uVar16 + 4 >> 3) >> 5) & 0x7e0f81f;
              uVar12 = (ushort)uVar16 | (ushort)(uVar16 >> 0x10);
            }
            *(ushort *)((int)puVar7 + 2) = uVar12;
          }
          puVar7 = puVar7 + 1;
          iVar4 = iVar4 + 4;
          pbVar5 = pbVar17;
        } while (pbVar17 != pbVar21 + (uVar26 & 0xfffffffe) + uStack_2c + 2);
LAB_0c088b22:
        uStack_2c = (uVar26 & 0xfffffffe) + uStack_2c + 2;
      }
      if ((int)uStack_2c < iVar14) {
        uVar26 = (uint)pbVar21[uStack_2c];
        uVar12 = *(ushort *)((int)puVar9 + uStack_2c * 2);
        uVar13 = uVar1;
        if ((uVar26 != 0xff) && (uVar13 = uVar12, uVar26 != 0)) {
          uVar16 = (uint)uVar12 * 0x10001 & 0x7e0f81f;
          uVar26 = uVar16 + ((uVar3 - uVar16) * (uVar26 + 4 >> 3) >> 5) & 0x7e0f81f;
          uVar13 = (ushort)uVar26 | (ushort)(uVar26 >> 0x10);
        }
        *(ushort *)((int)puVar9 + uStack_2c * 2) = uVar13;
        if ((int)(uStack_2c + 1) < iVar14) {
          uVar26 = (uint)pbVar21[uStack_2c + 1];
          iVar4 = uStack_2c * 2 + 2;
          uVar12 = *(ushort *)((int)puVar9 + iVar4);
          uVar13 = uVar1;
          if ((uVar26 != 0xff) && (uVar13 = uVar12, uVar26 != 0)) {
            uVar16 = (uint)uVar12 * 0x10001 & 0x7e0f81f;
            uVar26 = uVar16 + ((uVar3 - uVar16) * (uVar26 + 4 >> 3) >> 5) & 0x7e0f81f;
            uVar13 = (ushort)uVar26 | (ushort)(uVar26 >> 0x10);
          }
          *(ushort *)(iVar4 + (int)puVar9) = uVar13;
        }
      }
      puVar9 = (uint *)((int)puVar9 + iVar24);
      iStack_3c = iStack_3c + 1;
      pbVar21 = pbVar21 + iVar18;
    } while (iVar15 != iStack_3c);
  }
  return;
}


