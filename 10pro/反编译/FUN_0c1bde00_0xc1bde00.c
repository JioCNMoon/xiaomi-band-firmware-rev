// FUN_0c1bde00 @ 0xc1bde00  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c1bde00(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ushort uVar10;
  char *pcVar11;
  ushort uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  short *psVar17;
  uint uVar18;
  char *unaff_r4;
  char *pcVar19;
  int unaff_r6;
  char *pcVar20;
  int *unaff_r7;
  char *unaff_r8;
  uint *puVar21;
  undefined4 uVar22;
  char *unaff_r9;
  ushort *puVar23;
  char *unaff_r10;
  byte *pbVar24;
  undefined4 *in_r12;
  uint uVar25;
  char *pcVar26;
  bool bVar27;
  ulonglong uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  longlong lVar31;
  longlong lVar32;
  
  *in_r12 = param_1;
  in_r12[1] = param_2;
  uVar28 = FUN_0c1bdc28();
  iVar7 = (int)(uVar28 >> 0x20);
  piVar5 = (int *)uVar28;
  if (iVar7 == 6) {
    return unaff_r6;
  }
  uVar13 = piVar5[1];
  unaff_r7[7] = unaff_r6;
  pcVar20 = (char *)(uVar13 & 0x7fffffff);
  if (pcVar20 == (char *)0x0) goto LAB_0c1bdef6;
  cVar3 = *(char *)((int)piVar5 + 7);
  unaff_r7[5] = (int)cVar3;
  if (cVar3 < 0) {
    uVar12 = *(ushort *)(piVar5 + 4);
    if (uVar12 < 0x30) {
      if ((uVar12 != 0x2b) && (uVar12 != 0x2d)) goto LAB_0c1be2ca;
    }
    else if (0x39 < uVar12) {
LAB_0c1be2ca:
      bVar27 = false;
      psVar17 = (short *)((int)piVar5 + 0xe);
      pcVar11 = (char *)0x1;
      do {
        pcVar19 = pcVar11;
        psVar17 = psVar17 + 1;
        if (*psVar17 == 0x20) {
          if (bVar27) goto LAB_0c1bdf48;
          unaff_r4 = (char *)0x0;
          goto LAB_0c1bdf56;
        }
        bVar27 = true;
        pcVar11 = pcVar19 + 1;
        unaff_r4 = pcVar19;
      } while (pcVar19 != pcVar20);
      goto LAB_0c1bdef4;
    }
  }
  else {
    bVar2 = *(byte *)(piVar5 + 4);
    if (bVar2 < 0x30) {
      if ((bVar2 != 0x2b) && (bVar2 != 0x2d)) {
LAB_0c1bdf1c:
        bVar27 = false;
        pcVar11 = (char *)((int)piVar5 + 0xf);
        do {
          pcVar19 = pcVar11 + 1;
          if (*pcVar19 == ' ') {
            if (bVar27) goto LAB_0c1bdf48;
            unaff_r4 = (char *)0x0;
            goto LAB_0c1be156;
          }
          bVar27 = true;
          unaff_r4 = pcVar11 + (-0xe - (int)piVar5);
          pcVar11 = pcVar19;
        } while (pcVar19 != (char *)((int)piVar5 + 0xf) + (int)pcVar20);
        unaff_r7[7] = (int)unaff_r4;
        if ((int)unaff_r4 < (int)pcVar20) goto LAB_0c1be156;
        goto LAB_0c1bdef6;
      }
    }
    else if (0x39 < bVar2) goto LAB_0c1bdf1c;
  }
  iVar6 = FUN_0c1b5598(piVar5,unaff_r7 + 7,unaff_r7 + 8);
  if (iVar6 != 0) goto LAB_0c1bdef6;
  pcVar11 = (char *)unaff_r7[7];
  pcVar26 = pcVar11;
  if (unaff_r7[5] < 0) {
    iVar6 = 1;
    bVar27 = false;
    puVar21 = (uint *)(unaff_r7 + 8);
    while ((int)pcVar26 < (int)pcVar20) {
      if (iVar6 - 3U < 4) {
        if (*(uint *)(iVar6 * 4 + 0x2cce6e10) !=
            (uint)*(ushort *)((int)piVar5 + (int)(pcVar26 + 8) * 2)) break;
        pcVar19 = pcVar26 + 1;
        if (iVar6 == 6) {
          unaff_r7[7] = (int)pcVar19;
          if ((int)pcVar20 <= (int)pcVar19) goto LAB_0c1bdef6;
          iVar16 = 0;
          iVar6 = 1000;
          puVar23 = (ushort *)((int)piVar5 + (int)(pcVar26 + 8) * 2);
          pcVar11 = pcVar19;
          goto LAB_0c1be9e2;
        }
      }
      else if (*(short *)((int)piVar5 + (int)(pcVar26 + 8) * 2) != 0x2d) break;
      pcVar19 = pcVar26 + 1;
      if ((int)pcVar20 <= (int)pcVar19) goto LAB_0c1be8f2;
      uVar14 = 0;
      uVar13 = 0;
      unaff_r7[2] = (int)pcVar19;
      unaff_r7[3] = iVar6;
      puVar23 = (ushort *)((int)piVar5 + (int)(pcVar26 + 8) * 2);
      do {
        puVar23 = puVar23 + 1;
        uVar25 = (uint)*puVar23;
        uVar9 = uVar14 >> 0x1e;
        if (9 < uVar25 - 0x30) {
          iVar6 = unaff_r7[3];
          if (pcVar19 != (char *)unaff_r7[2]) goto LAB_0c1be3b4;
          goto LAB_0c1bdef4;
        }
        bVar27 = CARRY4(uVar14 * 4,uVar14);
        uVar18 = uVar14 * 5;
        uVar4 = uVar14 * 10;
        uVar15 = uVar4 + uVar25;
        pcVar19 = pcVar19 + 1;
        uVar14 = uVar15 - 0x30;
        uVar13 = (uVar13 + (uVar13 << 2 | uVar9) + (uint)bVar27) * 2 + (uint)CARRY4(uVar18,uVar18) +
                 (uint)CARRY4(uVar4,uVar25) + -1 + (uint)(0x2f < uVar15);
      } while (pcVar19 != pcVar20);
      iVar6 = unaff_r7[3];
LAB_0c1be3b4:
      puVar21[2] = uVar14;
      puVar21[3] = uVar13;
      bVar27 = true;
      iVar6 = iVar6 + 1;
      pcVar26 = pcVar19;
      puVar21 = puVar21 + 2;
    }
  }
  else {
    iVar6 = 1;
    bVar27 = false;
    puVar21 = (uint *)(unaff_r7 + 8);
    while ((int)pcVar26 < (int)pcVar20) {
      if (iVar6 - 3U < 4) {
        if ((uint)*(byte *)((int)piVar5 + (int)(pcVar26 + 0x10)) !=
            *(uint *)(iVar6 * 4 + 0x2cce6e10)) break;
        pcVar19 = pcVar26 + 1;
        if (iVar6 == 6) {
          unaff_r7[7] = (int)pcVar19;
          if ((int)pcVar20 <= (int)pcVar19) goto LAB_0c1bdef6;
          iVar16 = 0;
          iVar6 = 1000;
          pbVar24 = (byte *)(pcVar26 + 0x10 + (int)piVar5);
          pcVar11 = pcVar19;
          goto LAB_0c1bea62;
        }
      }
      else if (*(char *)((int)piVar5 + (int)(pcVar26 + 0x10)) != '-') break;
      pcVar19 = pcVar26 + 1;
      if ((int)pcVar20 <= (int)pcVar19) goto LAB_0c1be8f2;
      uVar14 = 0;
      pbVar24 = (byte *)((int)piVar5 + (int)(pcVar26 + 0x10));
      uVar13 = 0;
      unaff_r7[2] = (int)pcVar19;
      unaff_r7[3] = iVar6;
      do {
        pbVar24 = pbVar24 + 1;
        uVar25 = (uint)*pbVar24;
        uVar9 = uVar14 >> 0x1e;
        if (9 < uVar25 - 0x30) {
          iVar6 = unaff_r7[3];
          if (pcVar19 != (char *)unaff_r7[2]) goto LAB_0c1bdee2;
          goto LAB_0c1bdef4;
        }
        bVar27 = CARRY4(uVar14 * 4,uVar14);
        uVar18 = uVar14 * 5;
        uVar4 = uVar14 * 10;
        uVar15 = uVar4 + uVar25;
        pcVar19 = pcVar19 + 1;
        uVar14 = uVar15 - 0x30;
        uVar13 = (uVar13 + (uVar13 << 2 | uVar9) + (uint)bVar27) * 2 + (uint)CARRY4(uVar18,uVar18) +
                 (uint)CARRY4(uVar4,uVar25) + -1 + (uint)(0x2f < uVar15);
      } while (pcVar19 != pcVar20);
      iVar6 = unaff_r7[3];
LAB_0c1bdee2:
      puVar21[2] = uVar14;
      puVar21[3] = uVar13;
      bVar27 = true;
      iVar6 = iVar6 + 1;
      pcVar26 = pcVar19;
      puVar21 = puVar21 + 2;
    }
  }
  if (bVar27) {
    unaff_r7[7] = (int)pcVar26;
    pcVar11 = pcVar26;
  }
  if (iVar6 < 4) {
    uVar22 = 0;
  }
  else {
    uVar22 = 1;
  }
  goto LAB_0c1be71c;
LAB_0c1bdf48:
  unaff_r7[7] = (int)unaff_r4;
  if ((int)unaff_r4 < (int)pcVar20) {
    if (unaff_r7[5] < 0) {
LAB_0c1bdf56:
      bVar27 = false;
      psVar17 = (short *)((int)piVar5 + (int)(unaff_r4 + 7) * 2);
      pcVar19 = unaff_r4;
      do {
        psVar17 = psVar17 + 1;
        if (*psVar17 != 0x20) goto LAB_0c1bdf74;
        pcVar19 = pcVar19 + 1;
        bVar27 = true;
        unaff_r8 = pcVar19;
      } while (pcVar19 != pcVar20);
    }
    else {
LAB_0c1be156:
      bVar27 = false;
      pcVar11 = unaff_r4 + 0xf + (int)piVar5;
      pcVar19 = unaff_r4;
      do {
        pcVar11 = pcVar11 + 1;
        if (*pcVar11 != ' ') goto LAB_0c1bdf74;
        pcVar19 = pcVar19 + 1;
        bVar27 = true;
        unaff_r8 = pcVar19;
      } while (pcVar19 != pcVar20);
    }
LAB_0c1bdef4:
    unaff_r7[7] = (int)pcVar19;
  }
  goto LAB_0c1bdef6;
LAB_0c1bdf74:
  if (bVar27) {
    unaff_r7[7] = (int)unaff_r8;
  }
  if ((int)pcVar19 < (int)pcVar20) {
    pcVar11 = pcVar19;
    if (unaff_r7[5] < 0) {
      if (*(ushort *)((int)piVar5 + (int)(pcVar19 + 8) * 2) - 0x30 < 10) {
        uVar13 = 0;
        iVar6 = 0;
        puVar23 = (ushort *)((int)piVar5 + (int)(pcVar19 + 7) * 2);
        do {
          puVar23 = puVar23 + 1;
          uVar14 = (uint)*puVar23;
          if (9 < uVar14 - 0x30) goto LAB_0c1bdfda;
          uVar9 = uVar13 >> 0x1e;
          bVar27 = CARRY4(uVar13 * 4,uVar13);
          uVar25 = uVar13 * 5;
          uVar4 = uVar13 * 10;
          uVar18 = uVar4 + uVar14;
          pcVar11 = pcVar11 + 1;
          uVar13 = uVar18 - 0x30;
          iVar6 = (iVar6 + (iVar6 << 2 | uVar9) + (uint)bVar27) * 2 + (uint)CARRY4(uVar25,uVar25) +
                  (uint)CARRY4(uVar4,uVar14) + -1 + (uint)(0x2f < uVar18);
        } while (pcVar11 != pcVar20);
        goto LAB_0c1bdfde;
      }
    }
    else if (*(byte *)((int)piVar5 + (int)(pcVar19 + 0x10)) - 0x30 < 10) {
      uVar13 = 0;
      iVar6 = 0;
      pbVar24 = (byte *)(pcVar19 + 0xf + (int)piVar5);
      do {
        pbVar24 = pbVar24 + 1;
        uVar9 = (uint)*pbVar24;
        uVar14 = uVar13 >> 0x1e;
        if (9 < uVar9 - 0x30) goto LAB_0c1bdfda;
        bVar27 = CARRY4(uVar13 * 4,uVar13);
        uVar25 = uVar13 * 5;
        uVar4 = uVar13 * 10;
        uVar18 = uVar4 + uVar9;
        pcVar11 = pcVar11 + 1;
        uVar13 = uVar18 - 0x30;
        iVar6 = (iVar6 + (iVar6 << 2 | uVar14) + (uint)bVar27) * 2 + (uint)CARRY4(uVar25,uVar25) +
                (uint)CARRY4(uVar4,uVar9) + -1 + (uint)(0x2f < uVar18);
      } while (pcVar11 != pcVar20);
LAB_0c1bdfde:
      unaff_r7[0xc] = uVar13;
      unaff_r7[0xd] = iVar6;
      unaff_r7[7] = (int)pcVar11;
      uVar29 = FUN_0c1b4814(piVar5,unaff_r7 + 7,unaff_r7 + 10);
      uVar22 = (undefined4)((ulonglong)uVar29 >> 0x20);
      if ((int)uVar29 == 0) {
        pcVar11 = (char *)unaff_r7[7];
LAB_0c1bdffc:
        if ((int)pcVar11 < (int)pcVar20) {
          if (unaff_r7[5] < 0) {
            bVar27 = false;
            psVar17 = (short *)((int)piVar5 + (int)(pcVar11 + 7) * 2);
            pcVar19 = unaff_r9;
            unaff_r9 = pcVar11;
            do {
              unaff_r9 = unaff_r9 + 1;
              psVar17 = psVar17 + 1;
              if (*psVar17 != 0x20) goto LAB_0c1be02e;
              bVar27 = true;
              pcVar19 = unaff_r9;
            } while (unaff_r9 != pcVar20);
          }
          else {
            bVar27 = false;
            pcVar11 = pcVar11 + 0xf + (int)piVar5;
            do {
              pcVar26 = pcVar11 + 1;
              pcVar19 = unaff_r9;
              if (*pcVar26 != ' ') goto LAB_0c1be02e;
              bVar27 = true;
              unaff_r9 = pcVar11 + (-0xe - (int)piVar5);
              pcVar11 = pcVar26;
            } while (pcVar26 != (char *)((int)piVar5 + (int)(pcVar20 + 0xf)));
          }
          goto LAB_0c1be030;
        }
        goto LAB_0c1be034;
      }
      goto LAB_0c1bdef6;
    }
    uVar29 = FUN_0c1b4814(piVar5,unaff_r7 + 7,unaff_r7 + 10);
    uVar22 = (undefined4)((ulonglong)uVar29 >> 0x20);
    if (((int)uVar29 == 0) && (pcVar19 = (char *)unaff_r7[7], (int)pcVar19 < (int)pcVar20)) {
      if (unaff_r7[5] < 0) {
        psVar17 = (short *)((int)piVar5 + (int)(pcVar19 + 7) * 2);
        bVar27 = false;
LAB_0c1be3f4:
        psVar17 = psVar17 + 1;
        if (*psVar17 == 0x20) goto LAB_0c1be3e6;
        if (bVar27) {
LAB_0c1be212:
          unaff_r7[7] = (int)unaff_r10;
        }
LAB_0c1be216:
        if ((int)pcVar19 < (int)pcVar20) {
          uVar13 = 0;
          pcVar11 = pcVar19;
          if (unaff_r7[5] < 0) {
            iVar6 = 0;
            puVar23 = (ushort *)((int)piVar5 + (int)(pcVar19 + 7) * 2);
            while( true ) {
              puVar23 = puVar23 + 1;
              uVar14 = (uint)*puVar23;
              if (9 < uVar14 - 0x30) break;
              uVar9 = uVar13 >> 0x1e;
              bVar27 = CARRY4(uVar13 * 4,uVar13);
              uVar25 = uVar13 * 5;
              uVar4 = uVar13 * 10;
              uVar18 = uVar4 + uVar14;
              pcVar11 = pcVar11 + 1;
              uVar13 = uVar18 - 0x30;
              iVar6 = (iVar6 + (iVar6 << 2 | uVar9) + (uint)bVar27) * 2 +
                      (uint)CARRY4(uVar25,uVar25) + (uint)CARRY4(uVar4,uVar14) + -1 +
                      (uint)(0x2f < uVar18);
              if (pcVar11 == pcVar20) goto LAB_0c1be3d0;
            }
LAB_0c1be26a:
            if (pcVar11 == pcVar19) goto LAB_0c1bdef6;
            unaff_r7[0xc] = uVar13;
            unaff_r7[0xd] = iVar6;
            unaff_r7[7] = (int)pcVar11;
            goto LAB_0c1bdffc;
          }
          iVar6 = 0;
          pbVar24 = (byte *)(pcVar19 + 0xf + (int)piVar5);
          do {
            pbVar24 = pbVar24 + 1;
            uVar14 = (uint)*pbVar24;
            if (9 < uVar14 - 0x30) goto LAB_0c1be26a;
            uVar9 = uVar13 >> 0x1e;
            bVar27 = CARRY4(uVar13 * 4,uVar13);
            uVar25 = uVar13 * 5;
            uVar4 = uVar13 * 10;
            uVar18 = uVar4 + uVar14;
            pcVar11 = pcVar11 + 1;
            uVar13 = uVar18 - 0x30;
            iVar6 = (iVar6 + (iVar6 << 2 | uVar9) + (uint)bVar27) * 2 + (uint)CARRY4(uVar25,uVar25)
                    + (uint)CARRY4(uVar4,uVar14) + -1 + (uint)(0x2f < uVar18);
          } while (pcVar11 != pcVar20);
LAB_0c1be3d0:
          unaff_r7[0xc] = uVar13;
          unaff_r7[0xd] = iVar6;
          unaff_r7[7] = (int)pcVar20;
          goto LAB_0c1be034;
        }
        goto LAB_0c1bdef6;
      }
      pcVar11 = pcVar19 + 0xf + (int)piVar5;
      bVar27 = false;
      do {
        pcVar11 = pcVar11 + 1;
        if (*pcVar11 != ' ') {
          if (!bVar27) goto LAB_0c1be216;
          goto LAB_0c1be212;
        }
        unaff_r10 = pcVar19 + 1;
        bVar27 = true;
        pcVar19 = unaff_r10;
      } while (unaff_r10 != pcVar20);
LAB_0c1be3ca:
      unaff_r7[7] = (int)unaff_r10;
    }
  }
  goto LAB_0c1bdef6;
LAB_0c1bdfda:
  if (pcVar11 != pcVar19) goto LAB_0c1bdfde;
  goto LAB_0c1bdef6;
LAB_0c1be02e:
  unaff_r9 = pcVar19;
  if (bVar27) {
LAB_0c1be030:
    unaff_r7[7] = (int)unaff_r9;
  }
LAB_0c1be034:
  iVar6 = FUN_0c1b5598(piVar5,uVar22,unaff_r7 + 8);
  if (iVar6 == 0) {
    pcVar19 = (char *)unaff_r7[7];
    uVar22 = 0;
    if ((int)pcVar19 < (int)pcVar20) {
      if (unaff_r7[5] < 0) {
        psVar17 = (short *)((int)piVar5 + (int)(pcVar19 + 7) * 2);
        bVar27 = false;
        pcVar11 = (char *)unaff_r7[2];
        pcVar26 = pcVar19;
        do {
          psVar17 = psVar17 + 1;
          pcVar26 = pcVar26 + 1;
          if (*psVar17 != 0x20) {
            if (bVar27) {
              unaff_r7[7] = (int)pcVar11;
              pcVar19 = pcVar11;
            }
            goto LAB_0c1be632;
          }
          bVar27 = true;
          pcVar11 = pcVar26;
        } while (pcVar26 != pcVar20);
        unaff_r7[7] = (int)pcVar26;
        pcVar19 = pcVar26;
LAB_0c1be632:
        iVar6 = -1;
        unaff_r7[1] = 0;
        puVar21 = (uint *)(unaff_r7 + 0xc);
LAB_0c1be642:
        if ((int)pcVar19 < (int)pcVar20) {
          uVar14 = 0;
          uVar13 = 0;
          puVar23 = (ushort *)((int)piVar5 + (int)(pcVar19 + 7) * 2);
          unaff_r7[2] = (int)pcVar19;
LAB_0c1be67e:
          puVar23 = puVar23 + 1;
          uVar25 = (uint)*puVar23;
          uVar9 = uVar14 >> 0x1e;
          if (uVar25 - 0x30 < 10) goto LAB_0c1be65c;
          if ((char *)unaff_r7[2] == pcVar19) {
            iVar6 = unaff_r7[1];
joined_r0x0c1be976:
            if (iVar6 != 0) goto LAB_0c1bdef4;
            goto LAB_0c1bdef6;
          }
          goto LAB_0c1be69c;
        }
        iVar6 = unaff_r7[1];
        unaff_r7[2] = (int)pcVar19;
        goto LAB_0c1be944;
      }
      pcVar26 = (char *)unaff_r7[2];
      bVar27 = false;
      pcVar11 = pcVar19 + 0xf + (int)piVar5;
      do {
        pcVar1 = pcVar11 + 1;
        if (*pcVar1 != ' ') {
          if (!bVar27) goto LAB_0c1be08e;
          break;
        }
        bVar27 = true;
        pcVar26 = pcVar11 + (-0xe - (int)piVar5);
        pcVar11 = pcVar1;
      } while (pcVar1 != (char *)((int)piVar5 + (int)(pcVar20 + 0xf)));
      unaff_r7[7] = (int)pcVar26;
      pcVar19 = pcVar26;
    }
    else if (unaff_r7[5] < 0) goto LAB_0c1be632;
LAB_0c1be08e:
    iVar6 = -1;
    *unaff_r7 = 0;
    puVar21 = (uint *)(unaff_r7 + 0xc);
    for (; (int)pcVar19 < (int)pcVar20; pcVar19 = pcVar19 + 1) {
      uVar14 = 0;
      uVar13 = 0;
      unaff_r7[1] = (int)pcVar19;
      unaff_r7[2] = iVar6;
      pbVar24 = (byte *)(pcVar19 + 0xf + (int)piVar5);
      do {
        pbVar24 = pbVar24 + 1;
        uVar25 = (uint)*pbVar24;
        uVar9 = uVar14 >> 0x1e;
        if (9 < uVar25 - 0x30) {
          iVar6 = unaff_r7[2];
          if ((char *)unaff_r7[1] != pcVar19) goto LAB_0c1be106;
          iVar6 = *unaff_r7;
          goto joined_r0x0c1be976;
        }
        bVar27 = CARRY4(uVar14 * 4,uVar14);
        uVar18 = uVar14 * 5;
        uVar4 = uVar14 * 10;
        uVar15 = uVar4 + uVar25;
        pcVar19 = pcVar19 + 1;
        uVar14 = uVar15 - 0x30;
        uVar13 = (uVar13 + (uVar13 << 2 | uVar9) + (uint)bVar27) * 2 + (uint)CARRY4(uVar18,uVar18) +
                 (uint)CARRY4(uVar4,uVar25) + -1 + (uint)(0x2f < uVar15);
      } while (pcVar19 != pcVar20);
      iVar6 = unaff_r7[2];
LAB_0c1be106:
      iVar6 = iVar6 + 1;
      puVar21[2] = uVar14;
      puVar21[3] = uVar13;
      if (iVar6 == 2) {
        unaff_r7[7] = (int)pcVar19;
        if ((int)pcVar20 <= (int)pcVar19) goto LAB_0c1be5e4;
        bVar27 = false;
        pcVar26 = pcVar19 + 0xf + (int)piVar5;
        pcVar11 = (char *)unaff_r7[3];
        goto LAB_0c1be43a;
      }
      if (((int)pcVar20 <= (int)pcVar19) || (*(char *)((int)piVar5 + (int)(pcVar19 + 0x10)) != ':'))
      goto LAB_0c1bdef4;
      *unaff_r7 = 1;
      puVar21 = puVar21 + 2;
    }
    iVar6 = *unaff_r7;
    unaff_r7[2] = (int)pcVar19;
LAB_0c1be944:
    if (iVar6 != 0) {
      unaff_r7[7] = unaff_r7[2];
    }
  }
  goto LAB_0c1bdef6;
  while (bVar27 = true, pcVar26 = pcVar1, pcVar11 = pcVar19,
        pcVar1 != (char *)((int)piVar5 + (int)(pcVar20 + 0xf))) {
LAB_0c1be43a:
    pcVar1 = pcVar26 + 1;
    pcVar19 = pcVar26 + (-0xe - (int)piVar5);
    if (*pcVar1 == '+') {
      unaff_r7[3] = (int)pcVar19;
      goto LAB_0c1be450;
    }
    if (*pcVar1 == '-') {
      unaff_r7[3] = (int)pcVar19;
      goto LAB_0c1be8a0;
    }
  }
  unaff_r7[3] = (int)pcVar19;
  goto LAB_0c1be8b0;
LAB_0c1be65c:
  bVar27 = CARRY4(uVar14 * 4,uVar14);
  uVar4 = uVar14 * 5;
  uVar18 = uVar14 * 10;
  uVar15 = uVar18 + uVar25;
  pcVar19 = pcVar19 + 1;
  uVar14 = uVar15 - 0x30;
  uVar13 = (uVar13 + (uVar13 << 2 | uVar9) + (uint)bVar27) * 2 + (uint)CARRY4(uVar4,uVar4) +
           (uint)CARRY4(uVar18,uVar25) + -1 + (uint)(0x2f < uVar15);
  if (pcVar19 == pcVar20) goto LAB_0c1be69c;
  goto LAB_0c1be67e;
LAB_0c1be69c:
  iVar6 = iVar6 + 1;
  puVar21[2] = uVar14;
  puVar21[3] = uVar13;
  if (iVar6 == 2) {
    unaff_r7[7] = (int)pcVar19;
    if ((int)pcVar20 <= (int)pcVar19) goto LAB_0c1be5e4;
    bVar27 = false;
    psVar17 = (short *)((int)piVar5 + (int)(pcVar19 + 7) * 2);
    pcVar11 = (char *)unaff_r7[3];
    goto LAB_0c1be6f4;
  }
  if (((int)pcVar20 <= (int)pcVar19) || (*(short *)((int)piVar5 + (int)(pcVar19 + 8) * 2) != 0x3a))
  goto LAB_0c1bdef4;
  pcVar19 = pcVar19 + 1;
  unaff_r7[1] = 1;
  puVar21 = puVar21 + 2;
  goto LAB_0c1be642;
LAB_0c1be6f4:
  do {
    psVar17 = psVar17 + 1;
    pcVar19 = pcVar19 + 1;
    if (*psVar17 == 0x2b) {
      unaff_r7[3] = (int)pcVar19;
LAB_0c1be450:
      if (bVar27) {
        unaff_r7[7] = (int)pcVar11;
      }
      iVar6 = 0x2b;
LAB_0c1be458:
      iVar16 = unaff_r7[3];
      if (iVar16 < (int)pcVar20) {
        if (unaff_r7[5] < 0) {
          uVar13 = (uint)*(ushort *)((int)piVar5 + (iVar16 + 8) * 2);
        }
        else {
          uVar13 = (uint)*(byte *)((int)piVar5 + iVar16 + 0x10);
        }
        if ((9 < uVar13 - 0x30) || (iVar16 = unaff_r7[3], (int)pcVar20 <= iVar16 + 1))
        goto LAB_0c1bdef6;
        if (unaff_r7[5] < 0) {
          uVar14 = (uint)*(ushort *)((int)piVar5 + (iVar16 + 9) * 2);
        }
        else {
          uVar14 = (uint)*(byte *)((int)piVar5 + iVar16 + 0x11);
        }
        if (9 < uVar14 - 0x30) goto LAB_0c1bdef6;
        iVar16 = unaff_r7[3] + 2;
        unaff_r7[7] = iVar16;
        if ((int)pcVar20 <= iVar16) goto LAB_0c1bdef6;
        if (unaff_r7[5] < 0) {
          uVar9 = (uint)*(ushort *)((int)piVar5 + (unaff_r7[3] + 10) * 2);
        }
        else {
          uVar9 = (uint)*(byte *)((int)piVar5 + unaff_r7[3] + 0x12);
        }
        if ((9 < uVar9 - 0x30) || ((int)pcVar20 <= unaff_r7[3] + 3)) goto LAB_0c1bdef6;
        if (unaff_r7[5] < 0) {
          uVar25 = (uint)*(ushort *)((int)piVar5 + (unaff_r7[3] + 0xb) * 2);
        }
        else {
          uVar25 = (uint)*(byte *)((int)piVar5 + unaff_r7[3] + 0x13);
        }
        if (9 < uVar25 - 0x30) goto LAB_0c1bdef6;
        lVar31 = (longlong)(int)(uVar13 - 0x30) * 10 + (longlong)(int)uVar14 + -0x30;
        uVar13 = (uint)lVar31;
        iVar16 = (int)((ulonglong)lVar31 >> 0x20);
        lVar31 = (longlong)(int)(uVar9 - 0x30) * 10 + (ulonglong)uVar25 + -0x30 +
                 CONCAT44((((iVar16 * 0x10 | uVar13 >> 0x1c) - iVar16) -
                          (uint)(uVar13 * 0x10 < uVar13)) * 4 | uVar13 * 0xf >> 0x1e,uVar13 * 0x3c);
        uVar13 = (uint)lVar31;
        iVar16 = (int)((ulonglong)lVar31 >> 0x20);
        if (iVar6 == 0x2d) {
          lVar31 = lVar31 * -60000;
        }
        else {
          iVar16 = iVar16 + ((((iVar16 * 0x20 | uVar13 >> 0x1b) - iVar16) -
                             (uint)(uVar13 * 0x20 < uVar13)) * 4 | uVar13 * 0x1f >> 0x1e) +
                            (uint)CARRY4(uVar13 * 0x7c,uVar13);
          lVar31 = CONCAT44((((iVar16 * 0x10 | uVar13 * 0x7d >> 0x1c) - iVar16) -
                            (uint)(uVar13 * 2000 < uVar13 * 0x7d)) * 0x20 | uVar13 * 0x753 >> 0x1b,
                            uVar13 * 60000);
        }
        goto LAB_0c1be554;
      }
      goto LAB_0c1bdef6;
    }
    if (*psVar17 == 0x2d) {
      unaff_r7[3] = (int)pcVar19;
LAB_0c1be8a0:
      if (bVar27) {
        unaff_r7[7] = (int)pcVar11;
      }
      iVar6 = 0x2d;
      goto LAB_0c1be458;
    }
    bVar27 = true;
    pcVar11 = pcVar19;
  } while (pcVar19 != pcVar20);
  unaff_r7[3] = (int)pcVar19;
LAB_0c1be8b0:
  unaff_r7[7] = (int)pcVar19;
  lVar31 = 0;
  goto LAB_0c1be554;
LAB_0c1be3e6:
  unaff_r10 = pcVar19 + 1;
  bVar27 = true;
  pcVar19 = unaff_r10;
  if (unaff_r10 == pcVar20) goto LAB_0c1be3ca;
  goto LAB_0c1be3f4;
  while( true ) {
    bVar27 = iVar6 == 1;
    pcVar11 = pcVar11 + 1;
    iVar6 = iVar6 / 10;
    if ((bVar27) && (0x34 < *puVar23)) {
      iVar16 = iVar16 + 1;
    }
    iVar16 = iVar6 * uVar13 + iVar16;
    if (pcVar11 == pcVar20) break;
LAB_0c1be9e2:
    puVar23 = puVar23 + 1;
    uVar13 = *puVar23 - 0x30;
    if (9 < uVar13) goto LAB_0c1be9f2;
  }
  goto LAB_0c1be9f8;
LAB_0c1be9f2:
  if (pcVar19 != pcVar11) goto LAB_0c1be9f8;
  goto LAB_0c1bdef6;
LAB_0c1be8f2:
  unaff_r7[7] = (int)pcVar19;
  goto LAB_0c1bdef6;
  while( true ) {
    bVar27 = iVar6 == 1;
    pcVar11 = pcVar11 + 1;
    iVar6 = iVar6 / 10;
    if ((bVar27) && (0x34 < *pbVar24)) {
      iVar16 = iVar16 + 1;
    }
    iVar16 = iVar6 * uVar13 + iVar16;
    if (pcVar11 == pcVar20) break;
LAB_0c1bea62:
    pbVar24 = pbVar24 + 1;
    uVar13 = *pbVar24 - 0x30;
    if (9 < uVar13) goto LAB_0c1be9f2;
  }
LAB_0c1be9f8:
  unaff_r7[0x14] = iVar16;
  uVar22 = 1;
  unaff_r7[0x15] = iVar16 >> 0x1f;
  unaff_r7[7] = (int)pcVar11;
LAB_0c1be71c:
  iVar6 = unaff_r7[10];
  unaff_r7[10] = iVar6 + -1;
  unaff_r7[0xb] = unaff_r7[0xb] + -1 + (uint)(iVar6 != 0);
  if ((int)pcVar11 < (int)pcVar20) {
    if (unaff_r7[5] < 0) {
      uVar12 = *(ushort *)((int)piVar5 + (int)(pcVar11 + 8) * 2);
    }
    else {
      uVar12 = (ushort)*(byte *)((int)piVar5 + (int)(pcVar11 + 0x10));
    }
    if ((uVar12 == 0x2b) || (uVar12 == 0x2d)) {
      iVar6 = (int)pcVar20 - (int)(pcVar11 + 1);
      if ((iVar6 - 4U < 2) && ((int)(pcVar11 + 1) < (int)pcVar20)) {
        if (unaff_r7[5] < 0) {
          uVar13 = (uint)*(ushort *)((int)piVar5 + (int)(pcVar11 + 9) * 2);
        }
        else {
          uVar13 = (uint)*(byte *)((int)piVar5 + (int)(pcVar11 + 0x11));
        }
        if ((uVar13 - 0x30 < 10) && ((int)(pcVar11 + 2) < (int)pcVar20)) {
          if (unaff_r7[5] < 0) {
            uVar14 = (uint)*(ushort *)((int)piVar5 + (int)(pcVar11 + 10) * 2);
          }
          else {
            uVar14 = (uint)*(byte *)((int)piVar5 + (int)(pcVar11 + 0x12));
          }
          if (uVar14 - 0x30 < 10) {
            pcVar19 = pcVar11 + 3;
            unaff_r7[7] = (int)pcVar19;
            if (iVar6 == 5) {
              if (unaff_r7[5] < 0) {
                uVar10 = *(ushort *)((int)piVar5 + (int)(pcVar11 + 0xb) * 2);
              }
              else {
                uVar10 = (ushort)*(byte *)((int)piVar5 + (int)(pcVar11 + 0x13));
              }
              if (uVar10 != 0x3a) goto LAB_0c1bdef6;
              pcVar19 = pcVar11 + 4;
              unaff_r7[7] = (int)pcVar19;
            }
            if ((int)pcVar19 < (int)pcVar20) {
              if (unaff_r7[5] < 0) {
                uVar9 = (uint)*(ushort *)((int)piVar5 + (int)(pcVar19 + 8) * 2);
              }
              else {
                uVar9 = (uint)*(byte *)((int)piVar5 + (int)(pcVar19 + 0x10));
              }
              if ((uVar9 - 0x30 < 10) && ((int)(pcVar19 + 1) < (int)pcVar20)) {
                if (unaff_r7[5] < 0) {
                  uVar25 = (uint)*(ushort *)((int)piVar5 + (int)(pcVar19 + 9) * 2);
                }
                else {
                  uVar25 = (uint)*(byte *)((int)piVar5 + (int)(pcVar19 + 0x11));
                }
                if (uVar25 - 0x30 < 10) {
                  pcVar11 = pcVar19 + 2;
                  lVar31 = (longlong)(int)(uVar13 - 0x30) * 10 + (longlong)(int)uVar14 + -0x30;
                  uVar13 = (uint)lVar31;
                  iVar6 = (int)((ulonglong)lVar31 >> 0x20);
                  lVar31 = (longlong)(int)(uVar9 - 0x30) * 10 + (longlong)(int)uVar25 + -0x30 +
                           CONCAT44((((iVar6 * 0x10 | uVar13 >> 0x1c) - iVar6) -
                                    (uint)(uVar13 * 0x10 < uVar13)) * 4 | uVar13 * 0xf >> 0x1e,
                                    uVar13 * 0x3c);
                  if (uVar12 == 0x2d) {
                    lVar31 = CONCAT44(-(int)((ulonglong)lVar31 >> 0x20) - (uint)((int)lVar31 != 0),
                                      -(int)lVar31);
                  }
                  goto LAB_0c1be756;
                }
              }
            }
          }
        }
      }
    }
    else if (uVar12 == 0x5a) {
      lVar31 = 0;
      pcVar11 = pcVar11 + 1;
LAB_0c1be756:
      iVar6 = (int)((ulonglong)lVar31 >> 0x20);
      uVar13 = (uint)lVar31;
      unaff_r7[7] = (int)pcVar11;
      if (pcVar11 == pcVar20) {
        iVar6 = iVar6 + ((((iVar6 << 5 | uVar13 >> 0x1b) - iVar6) - (uint)(uVar13 * 0x20 < uVar13))
                         * 4 | uVar13 * 0x1f >> 0x1e) + (uint)CARRY4(uVar13 * 0x7c,uVar13);
        uVar22 = 0;
        lVar31 = CONCAT44((((iVar6 * 0x10 | uVar13 * 0x7d >> 0x1c) - iVar6) -
                          (uint)(uVar13 * 2000 < uVar13 * 0x7d)) * 0x20 | uVar13 * 0x753 >> 0x1b,
                          uVar13 * 60000);
        goto LAB_0c1be554;
      }
    }
  }
  else {
LAB_0c1be5e4:
    lVar31 = 0;
LAB_0c1be554:
    uVar29 = FUN_0c67de50(unaff_r7[8],unaff_r7[9]);
    *(undefined8 *)(unaff_r7 + 0x16) = uVar29;
    uVar29 = FUN_0c67de50(unaff_r7[10],unaff_r7[0xb]);
    *(undefined8 *)(unaff_r7 + 0x18) = uVar29;
    uVar29 = FUN_0c67de50(unaff_r7[0xc],unaff_r7[0xd]);
    *(undefined8 *)(unaff_r7 + 0x1a) = uVar29;
    uVar29 = FUN_0c67de50(unaff_r7[0xe],unaff_r7[0xf]);
    *(undefined8 *)(unaff_r7 + 0x1c) = uVar29;
    uVar29 = FUN_0c67de50(unaff_r7[0x10],unaff_r7[0x11]);
    *(undefined8 *)(unaff_r7 + 0x1e) = uVar29;
    uVar29 = FUN_0c67de50(unaff_r7[0x12],unaff_r7[0x13]);
    *(undefined8 *)(unaff_r7 + 0x20) = uVar29;
    uVar29 = FUN_0c67de50(unaff_r7[0x14],unaff_r7[0x15]);
    *(undefined8 *)(unaff_r7 + 0x22) = uVar29;
    uVar29 = FUN_0c1b4c18(unaff_r7 + 0x16,uVar22);
    uVar30 = FUN_0c67de50((int)lVar31,(int)((ulonglong)lVar31 >> 0x20));
    lVar31 = FUN_0c67db3c((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar30,
                          (int)((ulonglong)uVar30 >> 0x20));
    uVar13 = (uint)((ulonglong)lVar31 >> 0x20);
    iVar6 = (int)lVar31;
    iVar16 = FUN_0c67e40c();
    lVar32 = FUN_0c67ddd8();
    if (lVar31 == lVar32) {
      iVar8 = 0;
      iVar6 = iVar16;
      goto LAB_0c1bdefc;
    }
    uVar14 = uVar13 & 0x7fffffff;
    if (uVar14 < 0x7ff00000 || 0x7ff00000 - uVar14 < (uint)(iVar6 == 0)) {
      iVar8 = uVar13 + 0x8007fff4;
      goto LAB_0c1bdefc;
    }
  }
LAB_0c1bdef6:
  iVar8 = -0xc;
  iVar6 = 0;
LAB_0c1bdefc:
  if ((0xfffffff4ffffffff < uVar28) && (iVar16 = *piVar5, *piVar5 = iVar16 + -1, iVar16 + -1 < 1)) {
    unaff_r7[5] = iVar8;
    FUN_0c1b81e0(*(undefined4 *)(unaff_r7[4] + 0x10),unaff_r7[4],piVar5,iVar7);
    return iVar6;
  }
  return iVar6;
}


