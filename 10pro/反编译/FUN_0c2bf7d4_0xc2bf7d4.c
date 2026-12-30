// FUN_0c2bf7d4 @ 0xc2bf7d4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined2 * FUN_0c2bf7d4(undefined4 *param_1)

{
  longlong lVar1;
  byte bVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  undefined2 *puVar7;
  ushort uVar8;
  int iVar9;
  ushort *puVar10;
  undefined2 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  undefined2 *puVar18;
  byte bVar19;
  ushort uVar20;
  undefined2 uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  undefined4 *puVar25;
  byte *pbVar26;
  ushort *puVar27;
  undefined2 *puVar28;
  int iVar29;
  int unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  int iVar30;
  undefined2 uVar31;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  uint uVar32;
  int iVar33;
  int iVar34;
  bool bVar35;
  char cVar36;
  undefined6 uVar37;
  uint uStack_48;
  
  puVar25 = (undefined4 *)*param_1;
  uVar12 = puVar25[3];
  iVar29 = ((int *)*puVar25)[1];
  iVar13 = *(int *)*puVar25;
  uVar22 = *(uint *)(iVar13 + 0xa8);
  iVar14 = puVar25[2];
  cVar36 = '\0';
  if ((uVar22 & 0x600000) == 0) goto LAB_0c2bfe08;
  cVar36 = (uVar22 & 0x100) != 0;
  if ((int)(uVar22 << 0x18) < 0) {
LAB_0c2bfdf0:
    FUN_0c2be4d4(iVar13,0x2cb4f338);
LAB_0c2bfdf8:
    FUN_0c2be4d4(iVar13,0x2cb4f364);
  }
  else {
    uVar22 = FUN_0c2be898(iVar13,iVar29);
    cVar36 = 1 < uVar22;
    if (uVar22 != 2) {
LAB_0c2bfde8:
      FUN_0c2be4d4(iVar13,0x2cb4f34c);
      goto LAB_0c2bfdf0;
    }
    uVar22 = puVar25[4];
    cVar36 = (uVar22 & 5) != 0;
    if ((uVar22 & 5) == 1) goto LAB_0c2bfdf8;
    uVar15 = (uint)*(byte *)(iVar13 + 0x178);
    if (uVar15 == 0) {
      uStack_48 = 1;
      bVar2 = *(byte *)(iVar29 + 0x18);
joined_r0x0c2bfa68:
      if (bVar2 == 8) {
        uVar22 = 0;
        iVar29 = param_1[6];
        iVar33 = param_1[7];
        uVar3 = 1;
        if (uVar15 == 1) goto LAB_0c2bf93c;
LAB_0c2bf856:
        uVar15 = 0;
        iVar34 = 1;
        uVar23 = 0;
        iVar30 = 1;
LAB_0c2bf860:
        iVar9 = param_1[4];
        if (iVar9 == 0) goto LAB_0c2bf9a8;
        do {
          bVar2 = *(byte *)(iVar9 + 1);
          uVar22 = (uint)*(ushort *)((uint)bVar2 * 2 + 0x2ccfd934);
          if (uVar15 < uVar12) {
            pbVar26 = (byte *)(iVar33 * uVar15 + iVar14 + iVar29);
            do {
              iVar9 = param_1[5];
              FUN_0c2bee58(iVar13);
              pbVar16 = pbVar26 + (uVar23 - iVar14);
              if (CARRY4(uVar23 - iVar14,(uint)pbVar26)) {
                iVar9 = iVar9 + 2;
                if (iVar30 == 1) {
                  do {
                    while (uVar5 = (uint)*(byte *)(iVar9 + -1), uVar5 != 0) {
                      bVar19 = *(byte *)(iVar9 + -2);
                      if (uVar5 != 0xff) {
                        uVar5 = uVar5 * *(ushort *)((uint)bVar19 * 2 + 0x2ccfd934) +
                                uVar22 * (0xff - uVar5);
                        uVar32 = uVar5 >> 0xf;
                        bVar19 = (byte)((uint)*(ushort *)(uVar32 * 2 + 0x2ccfd534) +
                                        ((uVar5 & 0x7fff) * (uint)*(byte *)(uVar32 + 0x2ccfd334) >>
                                        0xc) >> 8);
                      }
                      pbVar17 = pbVar16 + 1;
                      *pbVar16 = bVar19;
                      iVar9 = iVar9 + 2;
                      pbVar16 = pbVar17;
                      if (pbVar17 == pbVar26) goto LAB_0c2bf912;
                    }
                    pbVar17 = pbVar16 + 1;
                    *pbVar16 = bVar2;
                    iVar9 = iVar9 + 2;
                    pbVar16 = pbVar17;
                  } while (pbVar17 != pbVar26);
                }
                else {
                  do {
                    uVar5 = (uint)*(byte *)(iVar9 + -1);
                    bVar19 = bVar2;
                    if (uVar5 != 0) {
                      bVar19 = *(byte *)(iVar9 + -2);
                      if (uVar5 != 0xff) {
                        uVar5 = uVar5 * *(ushort *)((uint)*(byte *)(iVar9 + -2) * 2 + 0x2ccfd934) +
                                uVar22 * (0xff - uVar5);
                        uVar32 = uVar5 >> 0xf;
                        bVar19 = (byte)((uint)*(ushort *)(uVar32 * 2 + 0x2ccfd534) +
                                        ((uVar5 & 0x7fff) * (uint)*(byte *)(uVar32 + 0x2ccfd334) >>
                                        0xc) >> 8);
                      }
                    }
                    *pbVar16 = bVar19;
                    pbVar16 = pbVar16 + iVar30;
                    iVar9 = iVar9 + 2;
                  } while (pbVar16 < pbVar26);
                }
              }
LAB_0c2bf912:
              uVar15 = uVar15 + iVar34;
              pbVar26 = pbVar26 + iVar33 * iVar34;
            } while (uVar15 < uVar12);
          }
joined_r0x0c2bf92a:
          do {
            uVar22 = uVar3;
            if (uVar22 == uStack_48) {
              return (undefined2 *)0x1;
            }
            uVar3 = uVar22 + 1;
            uVar15 = (uint)*(byte *)(iVar13 + 0x178);
            if (uVar15 != 1) goto LAB_0c2bf856;
LAB_0c2bf93c:
            uVar5 = (uVar22 & 1) << (3U - ((int)uVar3 >> 1) & 0xff);
            uVar23 = uVar5 & 7;
            if (uVar22 < 2) {
              uVar15 = ~uVar5 & 7;
              uVar5 = 3;
            }
            else {
              uVar5 = (int)(7 - uVar22) >> 1;
              uVar15 = ((uVar15 << (uVar5 & 0xff)) + -1) - uVar23;
            }
          } while (uVar15 + iVar14 >> (uVar5 & 0xff) == 0);
          iVar30 = 1 << ((int)(7 - uVar22) >> 1 & 0xffU);
          uVar15 = (~uVar22 & 1) << (3U - ((int)uVar22 >> 1) & 0xff) & 7;
          if (uVar22 < 3) {
            iVar34 = 8;
            goto LAB_0c2bf860;
          }
          iVar34 = 8 >> ((int)(uVar22 - 1) >> 1 & 0xffU);
          iVar9 = param_1[4];
        } while (iVar9 != 0);
LAB_0c2bf9a8:
        if (uVar15 < uVar12) {
          pbVar26 = (byte *)(iVar33 * uVar15 + iVar14 + iVar29);
          do {
            while( true ) {
              iVar9 = param_1[5];
              FUN_0c2bee58(iVar13,iVar9);
              pbVar16 = pbVar26 + (uVar23 - iVar14);
              if (CARRY4(uVar23 - iVar14,(uint)pbVar26)) break;
LAB_0c2bfa3c:
              pbVar26 = pbVar26 + iVar33 * iVar34;
              uVar15 = uVar15 + iVar34;
              if (uVar12 <= uVar15) goto joined_r0x0c2bf92a;
            }
            iVar9 = iVar9 + 2;
            if (iVar30 == 1) {
              do {
                uVar22 = (uint)*(byte *)(iVar9 + -1);
                if (uVar22 != 0) {
                  bVar2 = *(byte *)(iVar9 + -2);
                  if (uVar22 != 0xff) {
                    uVar22 = uVar22 * *(ushort *)((uint)bVar2 * 2 + 0x2ccfd934) +
                             (0xff - uVar22) * (uint)*(ushort *)((uint)*pbVar16 * 2 + 0x2ccfd934);
                    uVar5 = uVar22 >> 0xf;
                    bVar2 = (byte)((uint)*(ushort *)(uVar5 * 2 + 0x2ccfd534) +
                                   ((uint)*(byte *)(uVar5 + 0x2ccfd334) * (uVar22 & 0x7fff) >> 0xc)
                                  >> 8);
                  }
                  *pbVar16 = bVar2;
                }
                pbVar16 = pbVar16 + 1;
                iVar9 = iVar9 + 2;
              } while (pbVar16 != pbVar26);
              goto LAB_0c2bfa3c;
            }
            do {
              uVar22 = (uint)*(byte *)(iVar9 + -1);
              if (uVar22 != 0) {
                bVar2 = *(byte *)(iVar9 + -2);
                if (uVar22 != 0xff) {
                  uVar5 = uVar22 * *(ushort *)((uint)bVar2 * 2 + 0x2ccfd934) +
                          (0xff - uVar22) * (uint)*(ushort *)((uint)*pbVar16 * 2 + 0x2ccfd934);
                  uVar22 = uVar5 >> 0xf;
                  bVar2 = (byte)((uint)*(ushort *)(uVar22 * 2 + 0x2ccfd534) +
                                 ((uint)*(byte *)(uVar22 + 0x2ccfd334) * (uVar5 & 0x7fff) >> 0xc) >>
                                8);
                }
                *pbVar16 = bVar2;
              }
              pbVar16 = pbVar16 + iVar30;
              iVar9 = iVar9 + 2;
            } while (pbVar16 < pbVar26);
            pbVar26 = pbVar26 + iVar33 * iVar34;
            uVar15 = uVar15 + iVar34;
          } while (uVar15 < uVar12);
        }
        goto joined_r0x0c2bf92a;
      }
      cVar36 = 0xf < bVar2;
      if (bVar2 == 0x10) {
        iVar29 = (int)param_1[7] / 2;
        uVar3 = uVar22 & 1;
        iVar33 = uVar3 * iVar14 + iVar14;
        iVar34 = param_1[6];
        if (uVar3 != 0) {
          bVar35 = (uVar22 & 0x21) == 0x21;
          uVar22 = 0;
          do {
            uVar23 = uVar22 + 1;
            if (uVar15 == 1) {
              uVar15 = (uVar22 & 1) << (3U - ((int)uVar23 >> 1) & 0xff);
              uVar5 = uVar15 & 7;
              if (uVar22 < 2) {
                uVar32 = ~uVar15 & 7;
                uVar15 = 3;
              }
              else {
                uVar15 = (int)(7 - uVar22) >> 1;
                uVar32 = ((1 << (uVar15 & 0xff)) + -1) - uVar5;
              }
              if (uVar32 + iVar14 >> (uVar15 & 0xff) != 0) {
                iVar30 = uVar5 << 1;
                iVar9 = 2 << ((int)(7 - uVar22) >> 1 & 0xffU);
                uVar15 = (~uVar22 & 1) << (3U - ((int)uVar22 >> 1) & 0xff) & 7;
                if (uVar22 < 3) {
                  uVar22 = 8;
                }
                else {
                  uVar22 = 8 >> ((int)(uVar22 - 1) >> 1 & 0xffU);
                }
                goto LAB_0c2bfd06;
              }
            }
            else {
              uVar15 = 0;
              iVar9 = 2;
              iVar30 = 0;
              uVar22 = uVar3;
LAB_0c2bfd06:
              if (uVar15 < uVar12) {
                uVar5 = (iVar30 - iVar33) * 2;
                uVar32 = iVar34 + (uVar15 * iVar29 + iVar33) * 2;
                do {
                  FUN_0c2bee58(iVar13,param_1[5]);
                  puVar27 = (ushort *)param_1[5];
                  uVar24 = uVar32 + uVar5;
                  if (CARRY4(uVar32,uVar5)) {
                    do {
                      uVar20 = puVar27[1];
                      uVar6 = (uint)uVar20;
                      uVar8 = uVar20;
                      if ((uVar6 != 0) && (uVar8 = *puVar27, uVar6 != 0xffff)) {
                        uVar8 = (ushort)((uint)((int)((ulonglong)(*puVar27 * uVar6 + 0x7fff) *
                                                      0x80008001 >> 0x20) << 1) >> 0x10);
                      }
                      *(ushort *)((uint)bVar35 * 2 + uVar24) = uVar8;
                      *(ushort *)((uint)!bVar35 * 2 + uVar24) = uVar20;
                      uVar24 = uVar24 + iVar9 * 2;
                      puVar27 = puVar27 + 2;
                    } while (uVar24 < uVar32);
                  }
                  uVar15 = uVar15 + uVar22;
                  uVar32 = uVar32 + uVar22 * iVar29 * 2;
                } while (uVar15 < uVar12);
              }
            }
            if (uStack_48 == uVar23) {
              return (undefined2 *)0x1;
            }
            uVar15 = (uint)*(byte *)(iVar13 + 0x178);
            uVar22 = uVar23;
          } while( true );
        }
        uVar22 = 0;
        do {
          uVar3 = uVar22 + 1;
          if (uVar15 == 1) {
            uVar23 = (uVar22 & 1) << (3U - ((int)uVar3 >> 1) & 0xff);
            uVar15 = uVar23 & 7;
            if (uVar22 < 2) {
              uVar5 = ~uVar23 & 7;
              uVar23 = 3;
            }
            else {
              uVar23 = (int)(7 - uVar22) >> 1;
              uVar5 = ((1 << (uVar23 & 0xff)) + -1) - uVar15;
            }
            if (uVar5 + iVar14 >> (uVar23 & 0xff) != 0) {
              iVar30 = 1 << ((int)(7 - uVar22) >> 1 & 0xffU);
              uVar23 = (~uVar22 & 1) << (3U - ((int)uVar22 >> 1) & 0xff) & 7;
              if (uVar22 < 3) {
                iVar9 = 8;
              }
              else {
                iVar9 = 8 >> ((int)(uVar22 - 1) >> 1 & 0xffU);
              }
              goto LAB_0c2bfb02;
            }
          }
          else {
            uVar23 = 0;
            iVar9 = 1;
            uVar15 = 0;
            iVar30 = 1;
LAB_0c2bfb02:
            if (uVar23 < uVar12) {
              puVar27 = (ushort *)(iVar34 + (uVar23 * iVar29 + iVar33) * 2);
              do {
                FUN_0c2bee58(iVar13,param_1[5]);
                puVar10 = (ushort *)param_1[5];
                puVar4 = puVar27 + (uVar15 - iVar33);
                if (CARRY4((uVar15 - iVar33) * 2,(uint)puVar27)) {
                  do {
                    uVar22 = (uint)puVar10[1];
                    uVar20 = puVar10[1];
                    if ((uVar22 != 0) && (uVar20 = *puVar10, uVar22 != 0xffff)) {
                      uVar20 = (ushort)((uint)((int)((ulonglong)(*puVar10 * uVar22 + 0x7fff) *
                                                     0x80008001 >> 0x20) << 1) >> 0x10);
                    }
                    *puVar4 = uVar20;
                    puVar4 = puVar4 + iVar30;
                    puVar10 = puVar10 + 2;
                  } while (puVar4 < puVar27);
                }
                puVar27 = puVar27 + iVar9 * iVar29;
                uVar23 = uVar23 + iVar9;
              } while (uVar23 < uVar12);
            }
          }
          if (uStack_48 == uVar3) {
            return (undefined2 *)0x1;
          }
          uVar15 = (uint)*(byte *)(iVar13 + 0x178);
          uVar22 = uVar3;
        } while( true );
      }
      FUN_0c2be4d4(iVar13,0x2cb4f384);
      goto LAB_0c2bfde8;
    }
    cVar36 = uVar15 != 0;
    if (uVar15 == 1) {
      uStack_48 = 7;
      bVar2 = *(byte *)(iVar29 + 0x18);
      goto joined_r0x0c2bfa68;
    }
  }
  FUN_0c2be4d4(iVar13,0x2cb4f30c);
LAB_0c2bfe08:
  uVar37 = FUN_0c2be4d4(iVar13,0x2cb4f324);
  puVar7 = (undefined2 *)uVar37;
  if (cVar36 != '\0') {
    *puVar7 = (short)((uint6)uVar37 >> 0x20);
    *puVar7 = (short)uVar37;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar22 = (uint)(in_r12 == 0);
  uVar12 = (uint)puVar25 >> 0x10 & 3;
  puVar28 = (undefined2 *)
            (*(int *)(unaff_r9 + 0xc) + (int)(uVar12 * (int)puVar25 + (int)puVar25) * 2);
  uVar21 = (undefined2)iVar29;
  if (uVar12 != 2) {
    if (uVar12 != 3) {
      if (uVar12 == 1) {
        iVar13 = unaff_r11 + -0x21;
        if (iVar13 != 0) {
          iVar13 = 1;
        }
        puVar28[iVar13] = (short)unaff_r8;
      }
      if (unaff_r8 < 0xffff) {
        if (unaff_r8 == 0) {
          uVar21 = 0;
        }
        else {
          uVar21 = (undefined2)
                   ((uint)((int)((ulonglong)(unaff_r8 * iVar29 + 0x7fff) * 0x80008001 >> 0x20) << 1)
                   >> 0x10);
        }
      }
      puVar28[uVar22] = uVar21;
      return puVar7;
    }
    puVar18 = puVar28;
    if (uVar22 == 0) {
      puVar18 = puVar28 + 3;
    }
    *puVar18 = (short)unaff_r8;
  }
  if (unaff_r8 < 0xffff) {
    if (unaff_r8 == 0) {
      uVar11 = 0;
      uVar21 = 0;
      uVar31 = 0;
    }
    else {
      lVar1 = (ulonglong)(unaff_r8 * iVar29 + 0x7fff) * 0x80008001;
      puVar7 = (undefined2 *)lVar1;
      uVar31 = (undefined2)
               ((uint)((int)((ulonglong)(unaff_r8 * unaff_r10 + 0x7fff) * 0x80008001 >> 0x20) << 1)
               >> 0x10);
      uVar21 = (undefined2)((uint)((int)((ulonglong)lVar1 >> 0x20) << 1) >> 0x10);
      uVar11 = (undefined2)
               ((uint)((int)((ulonglong)(unaff_r8 * unaff_r6 + 0x7fff) * 0x80008001 >> 0x20) << 1)
               >> 0x10);
    }
  }
  else {
    uVar31 = (undefined2)unaff_r10;
    uVar11 = (undefined2)unaff_r6;
  }
  puVar28[(~((uint)puVar25 >> 0x13) & 2) + uVar22] = uVar31;
  puVar28[uVar22 + 1] = uVar21;
  puVar28[((uint)puVar25 >> 0x13 & 2) + uVar22] = uVar11;
  return puVar7;
}


