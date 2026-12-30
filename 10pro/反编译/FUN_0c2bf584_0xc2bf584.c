// FUN_0c2bf584 @ 0xc2bf584  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined2 * FUN_0c2bf584(undefined4 *param_1)

{
  byte *pbVar1;
  longlong lVar2;
  byte bVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  uint uVar7;
  undefined2 *puVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 *extraout_r1;
  ushort *puVar14;
  undefined2 uVar15;
  uint uVar16;
  int iVar17;
  undefined2 *puVar18;
  byte bVar19;
  ushort uVar20;
  undefined2 uVar21;
  undefined4 *puVar22;
  byte *pbVar23;
  uint unaff_r4;
  uint uVar24;
  byte *pbVar25;
  ushort *puVar26;
  undefined2 *puVar27;
  int unaff_r5;
  uint uVar28;
  int iVar29;
  int unaff_r6;
  uint unaff_r8;
  int iVar30;
  int unaff_r9;
  int iVar31;
  undefined2 uVar32;
  int unaff_r10;
  int unaff_r11;
  int iVar33;
  int in_r12;
  int iVar34;
  int iVar35;
  uint uVar36;
  int iVar37;
  bool bVar38;
  bool bVar39;
  char cVar40;
  undefined6 uVar41;
  uint uStack_58;
  int iStack_4c;
  undefined4 *puStack_48;
  int iStack_44;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  puVar22 = (undefined4 *)*param_1;
  iVar37 = *(int *)*puVar22;
  uVar16 = (uint)*(byte *)(iVar37 + 0x178);
  if (uVar16 == 0) {
    uStack_58 = 1;
  }
  else {
    bVar39 = uVar16 != 0;
    bVar38 = uVar16 == 1;
    if (!bVar38) {
      FUN_0c2be4d4(iVar37,0x2cb4f30c);
      if (!bVar39 || bVar38) {
        puVar5 = (undefined4 *)(uint)*(byte *)(unaff_r5 + 0x18);
        puStack_48 = extraout_r1;
      }
      else {
        puVar5 = extraout_r1;
        puStack_48 = param_1;
        if ((int)(unaff_r4 - 0xcf) < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
      if (puVar5 == (undefined4 *)0x8) {
        puVar22 = (undefined4 *)0x0;
        iVar37 = *(int *)(iStack_34 + 0x18);
        iVar11 = *(int *)(iStack_34 + 0x1c);
        puVar5 = (undefined4 *)0x1;
        if (uVar16 == 1) goto LAB_0c2bf93c;
LAB_0c2bf856:
        uVar16 = 0;
        iVar34 = 1;
        uVar10 = 0;
        iVar33 = 1;
LAB_0c2bf860:
        iVar31 = *(int *)(iStack_34 + 0x10);
        if (iVar31 == 0) goto LAB_0c2bf9a8;
        do {
          bVar3 = *(byte *)(iVar31 + 1);
          uVar36 = (uint)*(ushort *)((uint)bVar3 * 2 + 0x2ccfd934);
          if (uVar16 < uStack_30) {
            pbVar25 = (byte *)(iVar11 * uVar16 + iStack_44 + iVar37);
            do {
              iVar31 = *(int *)(iStack_34 + 0x14);
              FUN_0c2bee58(uStack_2c);
              pbVar23 = pbVar25 + (uVar10 - iStack_44);
              if (CARRY4(uVar10 - iStack_44,(uint)pbVar25)) {
                iVar31 = iVar31 + 2;
                if (iVar33 == 1) {
                  do {
                    while (uVar24 = (uint)*(byte *)(iVar31 + -1), uVar24 == 0) {
                      pbVar4 = pbVar23 + 1;
                      *pbVar23 = bVar3;
                      iVar31 = iVar31 + 2;
                      pbVar23 = pbVar4;
                      if (pbVar4 == pbVar25) goto LAB_0c2bf912;
                    }
                    bVar19 = *(byte *)(iVar31 + -2);
                    if (uVar24 != 0xff) {
                      uVar24 = uVar24 * *(ushort *)((uint)bVar19 * 2 + 0x2ccfd934) +
                               uVar36 * (0xff - uVar24);
                      uVar12 = uVar24 >> 0xf;
                      bVar19 = (byte)((uint)*(ushort *)(uVar12 * 2 + 0x2ccfd534) +
                                      ((uVar24 & 0x7fff) * (uint)*(byte *)(uVar12 + 0x2ccfd334) >>
                                      0xc) >> 8);
                    }
                    pbVar4 = pbVar23 + 1;
                    *pbVar23 = bVar19;
                    iVar31 = iVar31 + 2;
                    pbVar23 = pbVar4;
                  } while (pbVar4 != pbVar25);
                }
                else {
                  do {
                    uVar24 = (uint)*(byte *)(iVar31 + -1);
                    bVar19 = bVar3;
                    if (uVar24 != 0) {
                      bVar19 = *(byte *)(iVar31 + -2);
                      if (uVar24 != 0xff) {
                        uVar24 = uVar24 * *(ushort *)((uint)*(byte *)(iVar31 + -2) * 2 + 0x2ccfd934)
                                 + uVar36 * (0xff - uVar24);
                        uVar12 = uVar24 >> 0xf;
                        bVar19 = (byte)((uint)*(ushort *)(uVar12 * 2 + 0x2ccfd534) +
                                        ((uVar24 & 0x7fff) * (uint)*(byte *)(uVar12 + 0x2ccfd334) >>
                                        0xc) >> 8);
                      }
                    }
                    *pbVar23 = bVar19;
                    pbVar23 = pbVar23 + iVar33;
                    iVar31 = iVar31 + 2;
                  } while (pbVar23 < pbVar25);
                }
              }
LAB_0c2bf912:
              uVar16 = uVar16 + iVar34;
              pbVar25 = pbVar25 + iVar11 * iVar34;
            } while (uVar16 < uStack_30);
          }
joined_r0x0c2bf92a:
          do {
            puVar22 = puVar5;
            if (puVar22 == puStack_48) {
              return (undefined2 *)0x1;
            }
            puVar5 = (undefined4 *)((int)puVar22 + 1);
            uVar16 = (uint)*(byte *)(uStack_2c + 0x178);
            if (uVar16 != 1) goto LAB_0c2bf856;
LAB_0c2bf93c:
            uVar36 = ((uint)puVar22 & 1) << (3U - ((int)puVar5 >> 1) & 0xff);
            uVar10 = uVar36 & 7;
            if (puVar22 < (undefined4 *)0x2) {
              uVar16 = ~uVar36 & 7;
              uVar36 = 3;
            }
            else {
              uVar36 = 7 - (int)puVar22 >> 1;
              uVar16 = ((uVar16 << (uVar36 & 0xff)) + -1) - uVar10;
            }
          } while (uVar16 + iStack_44 >> (uVar36 & 0xff) == 0);
          iVar33 = 1 << (7 - (int)puVar22 >> 1 & 0xffU);
          uVar16 = (~(uint)puVar22 & 1) << (3U - ((int)puVar22 >> 1) & 0xff) & 7;
          if (puVar22 < (undefined4 *)0x3) {
            iVar34 = 8;
            goto LAB_0c2bf860;
          }
          iVar34 = 8 >> ((int)((int)puVar22 - 1U) >> 1 & 0xffU);
          iVar31 = *(int *)(iStack_34 + 0x10);
        } while (iVar31 != 0);
LAB_0c2bf9a8:
        if (uVar16 < uStack_30) {
          pbVar25 = (byte *)(iVar11 * uVar16 + iStack_44 + iVar37);
          do {
            while( true ) {
              iVar31 = *(int *)(iStack_34 + 0x14);
              FUN_0c2bee58(uStack_2c,iVar31);
              pbVar23 = pbVar25 + (uVar10 - iStack_44);
              if (CARRY4(uVar10 - iStack_44,(uint)pbVar25)) break;
LAB_0c2bfa3c:
              pbVar25 = pbVar25 + iVar11 * iVar34;
              uVar16 = uVar16 + iVar34;
              if (uStack_30 <= uVar16) goto joined_r0x0c2bf92a;
            }
            iVar31 = iVar31 + 2;
            if (iVar33 == 1) {
              do {
                uVar36 = (uint)*(byte *)(iVar31 + -1);
                if (uVar36 != 0) {
                  bVar3 = *(byte *)(iVar31 + -2);
                  if (uVar36 != 0xff) {
                    uVar36 = uVar36 * *(ushort *)((uint)bVar3 * 2 + 0x2ccfd934) +
                             (0xff - uVar36) * (uint)*(ushort *)((uint)*pbVar23 * 2 + 0x2ccfd934);
                    uVar24 = uVar36 >> 0xf;
                    bVar3 = (byte)((uint)*(ushort *)(uVar24 * 2 + 0x2ccfd534) +
                                   ((uint)*(byte *)(uVar24 + 0x2ccfd334) * (uVar36 & 0x7fff) >> 0xc)
                                  >> 8);
                  }
                  *pbVar23 = bVar3;
                }
                pbVar23 = pbVar23 + 1;
                iVar31 = iVar31 + 2;
              } while (pbVar23 != pbVar25);
              goto LAB_0c2bfa3c;
            }
            do {
              uVar36 = (uint)*(byte *)(iVar31 + -1);
              if (uVar36 != 0) {
                bVar3 = *(byte *)(iVar31 + -2);
                if (uVar36 != 0xff) {
                  uVar24 = uVar36 * *(ushort *)((uint)bVar3 * 2 + 0x2ccfd934) +
                           (0xff - uVar36) * (uint)*(ushort *)((uint)*pbVar23 * 2 + 0x2ccfd934);
                  uVar36 = uVar24 >> 0xf;
                  bVar3 = (byte)((uint)*(ushort *)(uVar36 * 2 + 0x2ccfd534) +
                                 ((uint)*(byte *)(uVar36 + 0x2ccfd334) * (uVar24 & 0x7fff) >> 0xc)
                                >> 8);
                }
                *pbVar23 = bVar3;
              }
              pbVar23 = pbVar23 + iVar33;
              iVar31 = iVar31 + 2;
            } while (pbVar23 < pbVar25);
            pbVar25 = pbVar25 + iVar11 * iVar34;
            uVar16 = uVar16 + iVar34;
          } while (uVar16 < uStack_30);
        }
        goto joined_r0x0c2bf92a;
      }
      cVar40 = (undefined4 *)0xf < puVar5;
      if (puVar5 != (undefined4 *)0x10) {
        FUN_0c2be4d4(uStack_2c,0x2cb4f384);
        FUN_0c2be4d4(uStack_2c,0x2cb4f34c);
        FUN_0c2be4d4(uStack_2c,0x2cb4f338);
        FUN_0c2be4d4(uStack_2c,0x2cb4f364);
        FUN_0c2be4d4(uStack_2c,0x2cb4f30c);
        uVar41 = FUN_0c2be4d4(uStack_2c,0x2cb4f324);
        puVar8 = (undefined2 *)uVar41;
        if (cVar40 != '\0') {
          *puVar8 = (short)((uint6)uVar41 >> 0x20);
          *puVar8 = (short)uVar41;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar10 = (uint)(in_r12 == 0);
        uVar16 = unaff_r4 >> 0x10 & 3;
        puVar27 = (undefined2 *)(*(int *)(unaff_r9 + 0xc) + (uVar16 * unaff_r4 + unaff_r4) * 2);
        uVar21 = (undefined2)unaff_r5;
        if (uVar16 != 2) {
          if (uVar16 != 3) {
            if (uVar16 == 1) {
              iVar37 = unaff_r11 + -0x21;
              if (iVar37 != 0) {
                iVar37 = 1;
              }
              puVar27[iVar37] = (short)unaff_r8;
            }
            if (unaff_r8 < 0xffff) {
              if (unaff_r8 == 0) {
                uVar21 = 0;
              }
              else {
                uVar21 = (undefined2)
                         ((uint)((int)((ulonglong)(unaff_r8 * unaff_r5 + 0x7fff) * 0x80008001 >>
                                      0x20) << 1) >> 0x10);
              }
            }
            puVar27[uVar10] = uVar21;
            return puVar8;
          }
          puVar18 = puVar27;
          if (uVar10 == 0) {
            puVar18 = puVar27 + 3;
          }
          *puVar18 = (short)unaff_r8;
        }
        if (unaff_r8 < 0xffff) {
          if (unaff_r8 == 0) {
            uVar15 = 0;
            uVar21 = 0;
            uVar32 = 0;
          }
          else {
            lVar2 = (ulonglong)(unaff_r8 * unaff_r5 + 0x7fff) * 0x80008001;
            puVar8 = (undefined2 *)lVar2;
            uVar32 = (undefined2)
                     ((uint)((int)((ulonglong)(unaff_r8 * unaff_r10 + 0x7fff) * 0x80008001 >> 0x20)
                            << 1) >> 0x10);
            uVar21 = (undefined2)((uint)((int)((ulonglong)lVar2 >> 0x20) << 1) >> 0x10);
            uVar15 = (undefined2)
                     ((uint)((int)((ulonglong)(unaff_r8 * unaff_r6 + 0x7fff) * 0x80008001 >> 0x20)
                            << 1) >> 0x10);
          }
        }
        else {
          uVar32 = (undefined2)unaff_r10;
          uVar15 = (undefined2)unaff_r6;
        }
        puVar27[(~(unaff_r4 >> 0x13) & 2) + uVar10] = uVar32;
        puVar27[uVar10 + 1] = uVar21;
        puVar27[(unaff_r4 >> 0x13 & 2) + uVar10] = uVar15;
        return puVar8;
      }
      iVar37 = *(int *)(iStack_34 + 0x1c) / 2;
      uVar10 = (uint)puVar22 & 1;
      iVar11 = uVar10 * iStack_44 + iStack_44;
      iVar34 = *(int *)(iStack_34 + 0x18);
      if (uVar10 != 0) {
        bVar38 = ((uint)puVar22 & 0x21) == 0x21;
        puVar22 = (undefined4 *)0x0;
        do {
          puVar5 = (undefined4 *)((int)puVar22 + 1);
          if (uVar16 == 1) {
            uVar16 = ((uint)puVar22 & 1) << (3U - ((int)puVar5 >> 1) & 0xff);
            uVar36 = uVar16 & 7;
            if (puVar22 < (undefined4 *)0x2) {
              uVar24 = ~uVar16 & 7;
              uVar16 = 3;
            }
            else {
              uVar16 = 7 - (int)puVar22 >> 1;
              uVar24 = ((1 << (uVar16 & 0xff)) + -1) - uVar36;
            }
            if (uVar24 + iStack_44 >> (uVar16 & 0xff) != 0) {
              iVar33 = uVar36 << 1;
              iVar31 = 2 << (7 - (int)puVar22 >> 1 & 0xffU);
              uVar16 = (~(uint)puVar22 & 1) << (3U - ((int)puVar22 >> 1) & 0xff) & 7;
              if (puVar22 < (undefined4 *)0x3) {
                uVar36 = 8;
              }
              else {
                uVar36 = 8 >> ((int)((int)puVar22 - 1U) >> 1 & 0xffU);
              }
              goto LAB_0c2bfd06;
            }
          }
          else {
            uVar16 = 0;
            iVar31 = 2;
            iVar33 = 0;
            uVar36 = uVar10;
LAB_0c2bfd06:
            if (uVar16 < uStack_30) {
              uVar24 = (iVar33 - iVar11) * 2;
              uVar12 = iVar34 + (uVar16 * iVar37 + iVar11) * 2;
              do {
                FUN_0c2bee58(uStack_2c,*(undefined4 *)(iStack_34 + 0x14));
                puVar26 = *(ushort **)(iStack_34 + 0x14);
                uVar28 = uVar12 + uVar24;
                if (CARRY4(uVar12,uVar24)) {
                  do {
                    uVar20 = puVar26[1];
                    uVar7 = (uint)uVar20;
                    uVar9 = uVar20;
                    if ((uVar7 != 0) && (uVar9 = *puVar26, uVar7 != 0xffff)) {
                      uVar9 = (ushort)((uint)((int)((ulonglong)(*puVar26 * uVar7 + 0x7fff) *
                                                    0x80008001 >> 0x20) << 1) >> 0x10);
                    }
                    *(ushort *)((uint)bVar38 * 2 + uVar28) = uVar9;
                    *(ushort *)((uint)!bVar38 * 2 + uVar28) = uVar20;
                    uVar28 = uVar28 + iVar31 * 2;
                    puVar26 = puVar26 + 2;
                  } while (uVar28 < uVar12);
                }
                uVar16 = uVar16 + uVar36;
                uVar12 = uVar12 + uVar36 * iVar37 * 2;
              } while (uVar16 < uStack_30);
            }
          }
          if (puStack_48 == puVar5) {
            return (undefined2 *)0x1;
          }
          uVar16 = (uint)*(byte *)(uStack_2c + 0x178);
          puVar22 = puVar5;
        } while( true );
      }
      puVar22 = (undefined4 *)0x0;
      do {
        puVar5 = (undefined4 *)((int)puVar22 + 1);
        if (uVar16 == 1) {
          uVar10 = ((uint)puVar22 & 1) << (3U - ((int)puVar5 >> 1) & 0xff);
          uVar16 = uVar10 & 7;
          if (puVar22 < (undefined4 *)0x2) {
            uVar36 = ~uVar10 & 7;
            uVar10 = 3;
          }
          else {
            uVar10 = 7 - (int)puVar22 >> 1;
            uVar36 = ((1 << (uVar10 & 0xff)) + -1) - uVar16;
          }
          if (uVar36 + iStack_44 >> (uVar10 & 0xff) != 0) {
            iVar33 = 1 << (7 - (int)puVar22 >> 1 & 0xffU);
            uVar10 = (~(uint)puVar22 & 1) << (3U - ((int)puVar22 >> 1) & 0xff) & 7;
            if (puVar22 < (undefined4 *)0x3) {
              iVar31 = 8;
            }
            else {
              iVar31 = 8 >> ((int)puVar22 + -1 >> 1 & 0xffU);
            }
            goto LAB_0c2bfb02;
          }
        }
        else {
          uVar10 = 0;
          iVar31 = 1;
          uVar16 = 0;
          iVar33 = 1;
LAB_0c2bfb02:
          if (uVar10 < uStack_30) {
            puVar26 = (ushort *)(iVar34 + (uVar10 * iVar37 + iVar11) * 2);
            do {
              FUN_0c2bee58(uStack_2c,*(undefined4 *)(iStack_34 + 0x14));
              puVar14 = *(ushort **)(iStack_34 + 0x14);
              puVar6 = puVar26 + (uVar16 - iVar11);
              if (CARRY4((uVar16 - iVar11) * 2,(uint)puVar26)) {
                do {
                  uVar36 = (uint)puVar14[1];
                  uVar20 = puVar14[1];
                  if ((uVar36 != 0) && (uVar20 = *puVar14, uVar36 != 0xffff)) {
                    uVar20 = (ushort)((uint)((int)((ulonglong)(*puVar14 * uVar36 + 0x7fff) *
                                                   0x80008001 >> 0x20) << 1) >> 0x10);
                  }
                  *puVar6 = uVar20;
                  puVar6 = puVar6 + iVar33;
                  puVar14 = puVar14 + 2;
                } while (puVar6 < puVar26);
              }
              puVar26 = puVar26 + iVar31 * iVar37;
              uVar10 = uVar10 + iVar31;
            } while (uVar10 < uStack_30);
          }
        }
        if (puStack_48 == puVar5) {
          return (undefined2 *)0x1;
        }
        uVar16 = (uint)*(byte *)(uStack_2c + 0x178);
        puVar22 = puVar5;
      } while( true );
    }
    uStack_58 = 7;
  }
  uVar10 = puVar22[3];
  iVar11 = puVar22[2];
  iVar34 = param_1[7];
  if ((int)(puVar22[4] << 0x1e) < 0) {
    iVar33 = 4;
    iVar31 = 3;
    iStack_4c = iVar11 * 3;
  }
  else {
    iVar33 = 2;
    iVar31 = 1;
    iStack_4c = iVar11;
  }
  uVar36 = 0;
  do {
    uVar24 = uVar36 + 1;
    if (uVar16 == 1) {
      uVar12 = (uVar36 & 1) << (3U - ((int)uVar24 >> 1) & 0xff);
      uVar16 = uVar12 & 7;
      if (uVar36 < 2) {
        uVar12 = ~uVar12 & 7;
        uVar28 = 3;
      }
      else {
        uVar28 = (int)(7 - uVar36) >> 1;
        uVar12 = ((1 << (uVar28 & 0xff)) + -1) - uVar16;
      }
      if (uVar12 + iVar11 >> (uVar28 & 0xff) != 0) {
        iVar13 = iVar31 * uVar16;
        uStack_2c = (~uVar36 & 1) << (3U - ((int)uVar36 >> 1) & 0xff) & 7;
        iVar29 = iVar31 << ((int)(7 - uVar36) >> 1 & 0xffU);
        if (uVar36 < 3) {
          iVar35 = 8;
        }
        else {
          iVar35 = 8 >> ((int)(uVar36 - 1) >> 1 & 0xffU);
        }
        goto LAB_0c2bf630;
      }
    }
    else {
      iVar35 = 1;
      iVar13 = 0;
      uStack_2c = 0;
      iVar29 = iVar31;
LAB_0c2bf630:
      if (uStack_2c < uVar10) {
        iVar30 = iVar34 * uStack_2c;
        do {
          pbVar25 = (byte *)param_1[5];
          FUN_0c2bee58(iVar37,pbVar25);
          pbVar4 = (byte *)(param_1[6] + iVar30 + iStack_4c);
          for (pbVar23 = (byte *)(param_1[6] + iVar30 + iVar13); pbVar23 < pbVar4;
              pbVar23 = pbVar23 + iVar29) {
            while (uVar16 = (uint)pbVar25[iVar31], uVar16 != 0) {
              if (uVar16 == 0xff) {
                *pbVar23 = *pbVar25;
                if (iVar31 != 1) {
                  pbVar23[1] = pbVar25[1];
                  pbVar23[2] = pbVar25[2];
                }
                break;
              }
              iVar17 = 0xff - uVar16;
              uVar16 = iVar17 * (uint)*(ushort *)((uint)*pbVar23 * 2 + 0x2ccfd934) +
                       (uint)*pbVar25 * 0xffff;
              uVar36 = uVar16 >> 0xf;
              *pbVar23 = (byte)((uint)*(ushort *)(uVar36 * 2 + 0x2ccfd534) +
                                ((uVar16 & 0x7fff) * (uint)*(byte *)(uVar36 + 0x2ccfd334) >> 0xc) >>
                               8);
              if (iVar31 == 1) break;
              uVar16 = iVar17 * (uint)*(ushort *)((uint)pbVar23[1] * 2 + 0x2ccfd934) +
                       (uint)pbVar25[1] * 0xffff;
              uVar20 = *(ushort *)((uint)pbVar23[2] * 2 + 0x2ccfd934);
              uVar36 = uVar16 >> 0xf;
              pbVar23[1] = (byte)((uint)*(ushort *)(uVar36 * 2 + 0x2ccfd534) +
                                  ((uint)*(byte *)(uVar36 + 0x2ccfd334) * (uVar16 & 0x7fff) >> 0xc)
                                 >> 8);
              pbVar1 = pbVar25 + 2;
              pbVar25 = pbVar25 + iVar33;
              uVar36 = iVar17 * (uint)uVar20 + (uint)*pbVar1 * 0xffff;
              uVar16 = uVar36 >> 0xf;
              pbVar23[2] = (byte)((uint)*(ushort *)(uVar16 * 2 + 0x2ccfd534) +
                                  ((uint)*(byte *)(uVar16 + 0x2ccfd334) * (uVar36 & 0x7fff) >> 0xc)
                                 >> 8);
              pbVar23 = pbVar23 + iVar29;
              if (pbVar4 <= pbVar23) goto LAB_0c2bf726;
            }
            pbVar25 = pbVar25 + iVar33;
          }
LAB_0c2bf726:
          uStack_2c = uStack_2c + iVar35;
          iVar30 = iVar30 + iVar34 * iVar35;
        } while (uStack_2c < uVar10);
      }
    }
    if (uVar24 == uStack_58) {
      return (undefined2 *)0x1;
    }
    uVar16 = (uint)*(byte *)(iVar37 + 0x178);
    uVar36 = uVar24;
  } while( true );
}


