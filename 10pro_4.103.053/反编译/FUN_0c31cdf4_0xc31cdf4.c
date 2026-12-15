// FUN_0c31cdf4 @ 0xc31cdf4  (thumb)

undefined4 FUN_0c31cdf4(undefined4 *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  ushort uVar9;
  int iVar10;
  ushort *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte bVar18;
  ushort uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined4 *puVar23;
  byte *pbVar24;
  ushort *puVar25;
  int iVar26;
  int unaff_r8;
  int iVar27;
  int unaff_r10;
  int unaff_r11;
  uint uVar28;
  int iVar29;
  bool bVar30;
  uint uStack_48;
  
  puVar23 = (undefined4 *)*param_1;
  uVar12 = puVar23[3];
  iVar26 = ((int *)*puVar23)[1];
  iVar13 = *(int *)*puVar23;
  uVar20 = *(uint *)(iVar13 + 0xa8);
  iVar14 = puVar23[2];
  if ((uVar20 & 0x600000) == 0) goto LAB_0c31d428;
  uVar20 = uVar20 << 0x18;
  if ((int)uVar20 < 0) {
LAB_0c31d410:
    FUN_0c31bab8(iVar13,0x2cbf69f8);
LAB_0c31d418:
    FUN_0c31bab8(iVar13,0x2cbf6a24);
  }
  else {
    iVar3 = FUN_0c31be98(iVar13,iVar26);
    if (iVar3 != 2) {
LAB_0c31d408:
      FUN_0c31bab8(iVar13,0x2cbf6a0c);
      goto LAB_0c31d410;
    }
    uVar20 = puVar23[4];
    if ((uVar20 & 5) == 1) goto LAB_0c31d418;
    uVar15 = (uint)*(byte *)(iVar13 + 0x178);
    if (uVar15 == 0) {
      uStack_48 = 1;
      cVar1 = *(char *)(iVar26 + 0x18);
joined_r0x0c31d088:
      if (cVar1 == '\b') {
        uVar20 = 0;
        iVar26 = param_1[6];
        iVar3 = param_1[7];
        uVar4 = 1;
        if (uVar15 == 1) goto LAB_0c31cf5c;
LAB_0c31ce76:
        uVar15 = 0;
        iVar29 = 1;
        uVar21 = 0;
        iVar27 = 1;
LAB_0c31ce80:
        iVar10 = param_1[4];
        if (iVar10 == 0) goto LAB_0c31cfc8;
        do {
          bVar2 = *(byte *)(iVar10 + 1);
          uVar20 = (uint)*(ushort *)((uint)bVar2 * 2 + 0x2cd9e91c);
          if (uVar15 < uVar12) {
            pbVar24 = (byte *)(iVar3 * uVar15 + iVar14 + iVar26);
            do {
              iVar10 = param_1[5];
              FUN_0c31c478(iVar13);
              pbVar16 = pbVar24 + (uVar21 - iVar14);
              if (CARRY4(uVar21 - iVar14,(uint)pbVar24)) {
                iVar10 = iVar10 + 2;
                if (iVar27 == 1) {
                  do {
                    while (uVar6 = (uint)*(byte *)(iVar10 + -1), uVar6 != 0) {
                      bVar18 = *(byte *)(iVar10 + -2);
                      if (uVar6 != 0xff) {
                        uVar6 = uVar6 * *(ushort *)((uint)bVar18 * 2 + 0x2cd9e91c) +
                                uVar20 * (0xff - uVar6);
                        uVar28 = uVar6 >> 0xf;
                        bVar18 = (byte)((uint)*(ushort *)(uVar28 * 2 + 0x2cd9e51c) +
                                        ((uVar6 & 0x7fff) * (uint)*(byte *)(uVar28 + 0x2cd9e31c) >>
                                        0xc) >> 8);
                      }
                      pbVar17 = pbVar16 + 1;
                      *pbVar16 = bVar18;
                      iVar10 = iVar10 + 2;
                      pbVar16 = pbVar17;
                      if (pbVar17 == pbVar24) goto LAB_0c31cf32;
                    }
                    pbVar17 = pbVar16 + 1;
                    *pbVar16 = bVar2;
                    iVar10 = iVar10 + 2;
                    pbVar16 = pbVar17;
                  } while (pbVar17 != pbVar24);
                }
                else {
                  do {
                    uVar6 = (uint)*(byte *)(iVar10 + -1);
                    bVar18 = bVar2;
                    if (uVar6 != 0) {
                      bVar18 = *(byte *)(iVar10 + -2);
                      if (uVar6 != 0xff) {
                        uVar6 = uVar6 * *(ushort *)((uint)*(byte *)(iVar10 + -2) * 2 + 0x2cd9e91c) +
                                uVar20 * (0xff - uVar6);
                        uVar28 = uVar6 >> 0xf;
                        bVar18 = (byte)((uint)*(ushort *)(uVar28 * 2 + 0x2cd9e51c) +
                                        ((uVar6 & 0x7fff) * (uint)*(byte *)(uVar28 + 0x2cd9e31c) >>
                                        0xc) >> 8);
                      }
                    }
                    *pbVar16 = bVar18;
                    pbVar16 = pbVar16 + iVar27;
                    iVar10 = iVar10 + 2;
                  } while (pbVar16 < pbVar24);
                }
              }
LAB_0c31cf32:
              uVar15 = uVar15 + iVar29;
              pbVar24 = pbVar24 + iVar3 * iVar29;
            } while (uVar15 < uVar12);
          }
joined_r0x0c31cf4a:
          do {
            uVar20 = uVar4;
            if (uVar20 == uStack_48) {
              return 1;
            }
            uVar4 = uVar20 + 1;
            uVar15 = (uint)*(byte *)(iVar13 + 0x178);
            if (uVar15 != 1) goto LAB_0c31ce76;
LAB_0c31cf5c:
            uVar6 = (uVar20 & 1) << (3U - ((int)uVar4 >> 1) & 0xff);
            uVar21 = uVar6 & 7;
            if (uVar20 < 2) {
              uVar15 = ~uVar6 & 7;
              uVar6 = 3;
            }
            else {
              uVar6 = (int)(7 - uVar20) >> 1;
              uVar15 = ((uVar15 << (uVar6 & 0xff)) + -1) - uVar21;
            }
          } while (uVar15 + iVar14 >> (uVar6 & 0xff) == 0);
          iVar27 = 1 << ((int)(7 - uVar20) >> 1 & 0xffU);
          uVar15 = (~uVar20 & 1) << (3U - ((int)uVar20 >> 1) & 0xff) & 7;
          if (uVar20 < 3) {
            iVar29 = 8;
            goto LAB_0c31ce80;
          }
          iVar29 = 8 >> ((int)(uVar20 - 1) >> 1 & 0xffU);
          iVar10 = param_1[4];
        } while (iVar10 != 0);
LAB_0c31cfc8:
        if (uVar15 < uVar12) {
          pbVar24 = (byte *)(iVar3 * uVar15 + iVar14 + iVar26);
          do {
            while( true ) {
              iVar10 = param_1[5];
              FUN_0c31c478(iVar13,iVar10);
              pbVar16 = pbVar24 + (uVar21 - iVar14);
              if (CARRY4(uVar21 - iVar14,(uint)pbVar24)) break;
LAB_0c31d05c:
              pbVar24 = pbVar24 + iVar3 * iVar29;
              uVar15 = uVar15 + iVar29;
              if (uVar12 <= uVar15) goto joined_r0x0c31cf4a;
            }
            iVar10 = iVar10 + 2;
            if (iVar27 == 1) {
              do {
                uVar20 = (uint)*(byte *)(iVar10 + -1);
                if (uVar20 != 0) {
                  bVar2 = *(byte *)(iVar10 + -2);
                  if (uVar20 != 0xff) {
                    uVar20 = uVar20 * *(ushort *)((uint)bVar2 * 2 + 0x2cd9e91c) +
                             (0xff - uVar20) * (uint)*(ushort *)((uint)*pbVar16 * 2 + 0x2cd9e91c);
                    uVar6 = uVar20 >> 0xf;
                    bVar2 = (byte)((uint)*(ushort *)(uVar6 * 2 + 0x2cd9e51c) +
                                   ((uint)*(byte *)(uVar6 + 0x2cd9e31c) * (uVar20 & 0x7fff) >> 0xc)
                                  >> 8);
                  }
                  *pbVar16 = bVar2;
                }
                pbVar16 = pbVar16 + 1;
                iVar10 = iVar10 + 2;
              } while (pbVar16 != pbVar24);
              goto LAB_0c31d05c;
            }
            do {
              uVar20 = (uint)*(byte *)(iVar10 + -1);
              if (uVar20 != 0) {
                bVar2 = *(byte *)(iVar10 + -2);
                if (uVar20 != 0xff) {
                  uVar6 = uVar20 * *(ushort *)((uint)bVar2 * 2 + 0x2cd9e91c) +
                          (0xff - uVar20) * (uint)*(ushort *)((uint)*pbVar16 * 2 + 0x2cd9e91c);
                  uVar20 = uVar6 >> 0xf;
                  bVar2 = (byte)((uint)*(ushort *)(uVar20 * 2 + 0x2cd9e51c) +
                                 ((uint)*(byte *)(uVar20 + 0x2cd9e31c) * (uVar6 & 0x7fff) >> 0xc) >>
                                8);
                }
                *pbVar16 = bVar2;
              }
              pbVar16 = pbVar16 + iVar27;
              iVar10 = iVar10 + 2;
            } while (pbVar16 < pbVar24);
            pbVar24 = pbVar24 + iVar3 * iVar29;
            uVar15 = uVar15 + iVar29;
          } while (uVar15 < uVar12);
        }
        goto joined_r0x0c31cf4a;
      }
      if (cVar1 == '\x10') {
        iVar26 = (int)param_1[7] / 2;
        uVar4 = uVar20 & 1;
        iVar3 = uVar4 * iVar14 + iVar14;
        iVar29 = param_1[6];
        if (uVar4 != 0) {
          bVar30 = (uVar20 & 0x21) == 0x21;
          uVar20 = 0;
          do {
            uVar21 = uVar20 + 1;
            if (uVar15 == 1) {
              uVar15 = (uVar20 & 1) << (3U - ((int)uVar21 >> 1) & 0xff);
              uVar6 = uVar15 & 7;
              if (uVar20 < 2) {
                uVar28 = ~uVar15 & 7;
                uVar15 = 3;
              }
              else {
                uVar15 = (int)(7 - uVar20) >> 1;
                uVar28 = ((1 << (uVar15 & 0xff)) + -1) - uVar6;
              }
              if (uVar28 + iVar14 >> (uVar15 & 0xff) != 0) {
                iVar27 = uVar6 << 1;
                iVar10 = 2 << ((int)(7 - uVar20) >> 1 & 0xffU);
                uVar15 = (~uVar20 & 1) << (3U - ((int)uVar20 >> 1) & 0xff) & 7;
                if (uVar20 < 3) {
                  uVar20 = 8;
                }
                else {
                  uVar20 = 8 >> ((int)(uVar20 - 1) >> 1 & 0xffU);
                }
                goto LAB_0c31d326;
              }
            }
            else {
              uVar15 = 0;
              iVar10 = 2;
              iVar27 = 0;
              uVar20 = uVar4;
LAB_0c31d326:
              if (uVar15 < uVar12) {
                uVar6 = (iVar27 - iVar3) * 2;
                uVar28 = iVar29 + (uVar15 * iVar26 + iVar3) * 2;
                do {
                  FUN_0c31c478(iVar13,param_1[5]);
                  puVar25 = (ushort *)param_1[5];
                  uVar22 = uVar28 + uVar6;
                  if (CARRY4(uVar28,uVar6)) {
                    do {
                      uVar19 = puVar25[1];
                      uVar7 = (uint)uVar19;
                      uVar9 = uVar19;
                      if ((uVar7 != 0) && (uVar9 = *puVar25, uVar7 != 0xffff)) {
                        uVar9 = (ushort)((uint)((int)((ulonglong)(*puVar25 * uVar7 + 0x7fff) *
                                                      0x80008001 >> 0x20) << 1) >> 0x10);
                      }
                      *(ushort *)((uint)bVar30 * 2 + uVar22) = uVar9;
                      *(ushort *)((uint)!bVar30 * 2 + uVar22) = uVar19;
                      uVar22 = uVar22 + iVar10 * 2;
                      puVar25 = puVar25 + 2;
                    } while (uVar22 < uVar28);
                  }
                  uVar15 = uVar15 + uVar20;
                  uVar28 = uVar28 + uVar20 * iVar26 * 2;
                } while (uVar15 < uVar12);
              }
            }
            if (uStack_48 == uVar21) {
              return 1;
            }
            uVar15 = (uint)*(byte *)(iVar13 + 0x178);
            uVar20 = uVar21;
          } while( true );
        }
        uVar20 = 0;
        do {
          uVar4 = uVar20 + 1;
          if (uVar15 == 1) {
            uVar21 = (uVar20 & 1) << (3U - ((int)uVar4 >> 1) & 0xff);
            uVar15 = uVar21 & 7;
            if (uVar20 < 2) {
              uVar6 = ~uVar21 & 7;
              uVar21 = 3;
            }
            else {
              uVar21 = (int)(7 - uVar20) >> 1;
              uVar6 = ((1 << (uVar21 & 0xff)) + -1) - uVar15;
            }
            if (uVar6 + iVar14 >> (uVar21 & 0xff) != 0) {
              iVar27 = 1 << ((int)(7 - uVar20) >> 1 & 0xffU);
              uVar21 = (~uVar20 & 1) << (3U - ((int)uVar20 >> 1) & 0xff) & 7;
              if (uVar20 < 3) {
                iVar10 = 8;
              }
              else {
                iVar10 = 8 >> ((int)(uVar20 - 1) >> 1 & 0xffU);
              }
              goto LAB_0c31d122;
            }
          }
          else {
            uVar21 = 0;
            iVar10 = 1;
            uVar15 = 0;
            iVar27 = 1;
LAB_0c31d122:
            if (uVar21 < uVar12) {
              puVar25 = (ushort *)(iVar29 + (uVar21 * iVar26 + iVar3) * 2);
              do {
                FUN_0c31c478(iVar13,param_1[5]);
                puVar11 = (ushort *)param_1[5];
                puVar5 = puVar25 + (uVar15 - iVar3);
                if (CARRY4((uVar15 - iVar3) * 2,(uint)puVar25)) {
                  do {
                    uVar20 = (uint)puVar11[1];
                    uVar19 = puVar11[1];
                    if ((uVar20 != 0) && (uVar19 = *puVar11, uVar20 != 0xffff)) {
                      uVar19 = (ushort)((uint)((int)((ulonglong)(*puVar11 * uVar20 + 0x7fff) *
                                                     0x80008001 >> 0x20) << 1) >> 0x10);
                    }
                    *puVar5 = uVar19;
                    puVar5 = puVar5 + iVar27;
                    puVar11 = puVar11 + 2;
                  } while (puVar5 < puVar25);
                }
                puVar25 = puVar25 + iVar10 * iVar26;
                uVar21 = uVar21 + iVar10;
              } while (uVar21 < uVar12);
            }
          }
          if (uStack_48 == uVar4) {
            return 1;
          }
          uVar15 = (uint)*(byte *)(iVar13 + 0x178);
          uVar20 = uVar4;
        } while( true );
      }
      FUN_0c31bab8(iVar13,0x2cbf6a44);
      goto LAB_0c31d408;
    }
    if (uVar15 == 1) {
      uStack_48 = 7;
      cVar1 = *(char *)(iVar26 + 0x18);
      goto joined_r0x0c31d088;
    }
  }
  FUN_0c31bab8(iVar13,0x2cbf69cc);
LAB_0c31d428:
  FUN_0c31bab8(iVar13,0x2cbf69e4);
  *(uint *)(unaff_r10 + 0x18) = uVar20 * unaff_r8 + iVar26;
  *(int *)(unaff_r10 + 0x1c) = unaff_r8;
  if (puVar23 == (undefined4 *)0x0) {
    FUN_0c31be7c();
    uVar8 = FUN_0c31c03c();
    *(undefined4 *)(unaff_r10 + 0x14) = uVar8;
    uVar8 = FUN_0c31be1c();
    *(undefined4 *)(unaff_r10 + 0x14) = 0;
    FUN_0c31c09c();
    return uVar8;
  }
  iVar13 = (int)puVar23 + -1;
  if (-1 < iVar13) {
    iVar14 = *(int *)(unaff_r11 + 0xc);
    while (iVar14 != 0) {
      do {
        FUN_0c31c478();
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
      bVar30 = iVar13 == 0;
      iVar13 = iVar13 + -1;
      if (bVar30) {
        return 1;
      }
      iVar14 = *(int *)(unaff_r11 + 0xc);
    }
  }
  return 1;
}


