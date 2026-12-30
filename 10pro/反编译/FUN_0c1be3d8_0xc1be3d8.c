// FUN_0c1be3d8 @ 0xc1be3d8  (thumb)

undefined8 FUN_0c1be3d8(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  short *psVar10;
  int *unaff_r5;
  char *unaff_r6;
  int *unaff_r7;
  ushort *puVar11;
  byte *pbVar12;
  char *unaff_r8;
  char *unaff_r9;
  uint uVar13;
  char *unaff_r10;
  uint unaff_r11;
  uint *puVar14;
  uint uVar15;
  char *pcVar16;
  uint uVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  longlong lVar21;
  longlong lVar22;
  
  bVar18 = false;
  pcVar9 = param_2 + 0xf + (int)unaff_r5;
  do {
    pcVar9 = pcVar9 + 1;
    if (*pcVar9 != ' ') {
      if (bVar18) {
        unaff_r7[7] = (int)unaff_r8;
      }
      if ((int)unaff_r6 <= (int)param_2) goto LAB_0c1bdef6;
      pcVar9 = param_2;
      if (unaff_r7[5] < 0) {
        if (*(ushort *)((int)unaff_r5 + (int)(param_2 + 8) * 2) - 0x30 < 10) {
          uVar7 = 0;
          iVar5 = 0;
          puVar11 = (ushort *)((int)unaff_r5 + (int)(param_2 + 7) * 2);
          goto LAB_0c1bdfce;
        }
      }
      else if (*(byte *)((int)unaff_r5 + (int)(param_2 + 0x10)) - 0x30 < 10) {
        uVar7 = 0;
        iVar5 = 0;
        pbVar12 = (byte *)(param_2 + 0xf + (int)unaff_r5);
        goto LAB_0c1be1b4;
      }
      iVar5 = FUN_0c1b4814();
      if ((iVar5 != 0) || (pcVar16 = (char *)unaff_r7[7], (int)unaff_r6 <= (int)pcVar16))
      goto LAB_0c1bdef6;
      if (-1 < unaff_r7[5]) {
        pcVar9 = pcVar16 + 0xf + (int)unaff_r5;
        bVar18 = false;
        goto LAB_0c1be208;
      }
      psVar10 = (short *)((int)unaff_r5 + (int)(pcVar16 + 7) * 2);
      bVar18 = false;
      goto LAB_0c1be3f4;
    }
    param_2 = param_2 + 1;
    bVar18 = true;
    unaff_r8 = param_2;
  } while (param_2 != unaff_r6);
LAB_0c1bdef4:
  unaff_r7[7] = (int)param_2;
  goto LAB_0c1bdef6;
  while( true ) {
    uVar3 = uVar7 >> 0x1e;
    bVar18 = CARRY4(uVar7 * 4,uVar7);
    uVar13 = uVar7 * 5;
    uVar2 = uVar7 * 10;
    uVar8 = uVar2 + uVar15;
    pcVar9 = pcVar9 + 1;
    uVar7 = uVar8 - 0x30;
    iVar5 = (iVar5 + (iVar5 << 2 | uVar3) + (uint)bVar18) * 2 + (uint)CARRY4(uVar13,uVar13) +
            (uint)CARRY4(uVar2,uVar15) + -1 + (uint)(0x2f < uVar8);
    if (pcVar9 == unaff_r6) break;
LAB_0c1bdfce:
    puVar11 = puVar11 + 1;
    uVar15 = (uint)*puVar11;
    if (9 < uVar15 - 0x30) goto LAB_0c1bdfda;
  }
  goto LAB_0c1bdfde;
  while( true ) {
    bVar18 = CARRY4(uVar7 * 4,uVar7);
    uVar13 = uVar7 * 5;
    uVar2 = uVar7 * 10;
    uVar8 = uVar2 + uVar3;
    pcVar9 = pcVar9 + 1;
    uVar7 = uVar8 - 0x30;
    iVar5 = (iVar5 + (iVar5 << 2 | uVar15) + (uint)bVar18) * 2 + (uint)CARRY4(uVar13,uVar13) +
            (uint)CARRY4(uVar2,uVar3) + -1 + (uint)(0x2f < uVar8);
    if (pcVar9 == unaff_r6) break;
LAB_0c1be1b4:
    pbVar12 = pbVar12 + 1;
    uVar3 = (uint)*pbVar12;
    uVar15 = uVar7 >> 0x1e;
    if (9 < uVar3 - 0x30) goto LAB_0c1bdfda;
  }
LAB_0c1bdfde:
  unaff_r7[0xc] = uVar7;
  unaff_r7[0xd] = iVar5;
  unaff_r7[7] = (int)pcVar9;
  iVar5 = FUN_0c1b4814();
  if (iVar5 == 0) {
    pcVar9 = (char *)unaff_r7[7];
LAB_0c1bdffc:
    if ((int)pcVar9 < (int)unaff_r6) {
      if (unaff_r7[5] < 0) {
        bVar18 = false;
        psVar10 = (short *)((int)unaff_r5 + (int)(pcVar9 + 7) * 2);
        pcVar16 = unaff_r9;
        unaff_r9 = pcVar9;
        do {
          unaff_r9 = unaff_r9 + 1;
          psVar10 = psVar10 + 1;
          if (*psVar10 != 0x20) goto LAB_0c1be02e;
          bVar18 = true;
          pcVar16 = unaff_r9;
        } while (unaff_r9 != unaff_r6);
      }
      else {
        bVar18 = false;
        pcVar9 = pcVar9 + 0xf + (int)unaff_r5;
        do {
          pcVar1 = pcVar9 + 1;
          pcVar16 = unaff_r9;
          if (*pcVar1 != ' ') goto LAB_0c1be02e;
          bVar18 = true;
          unaff_r9 = pcVar9 + (-0xe - (int)unaff_r5);
          pcVar9 = pcVar1;
        } while (pcVar1 != (char *)((int)unaff_r5 + (int)(unaff_r6 + 0xf)));
      }
LAB_0c1be030:
      unaff_r7[7] = (int)unaff_r9;
    }
LAB_0c1be034:
    iVar5 = FUN_0c1b5598();
    if (iVar5 == 0) {
      param_2 = (char *)unaff_r7[7];
      if ((int)param_2 < (int)unaff_r6) {
        if (-1 < unaff_r7[5]) {
          pcVar16 = (char *)unaff_r7[2];
          bVar18 = false;
          pcVar9 = param_2 + 0xf + (int)unaff_r5;
          do {
            pcVar1 = pcVar9 + 1;
            if (*pcVar1 != ' ') {
              if (!bVar18) goto LAB_0c1be08e;
              break;
            }
            bVar18 = true;
            pcVar16 = pcVar9 + (-0xe - (int)unaff_r5);
            pcVar9 = pcVar1;
          } while (pcVar1 != (char *)((int)unaff_r5 + (int)(unaff_r6 + 0xf)));
          unaff_r7[7] = (int)pcVar16;
          param_2 = pcVar16;
LAB_0c1be08e:
          iVar5 = -1;
          *unaff_r7 = 0;
          puVar14 = (uint *)(unaff_r7 + 0xc);
LAB_0c1be09e:
          if ((int)param_2 < (int)unaff_r6) {
            uVar15 = 0;
            uVar7 = 0;
            unaff_r7[1] = (int)param_2;
            unaff_r7[2] = iVar5;
            pbVar12 = (byte *)(param_2 + 0xf + (int)unaff_r5);
LAB_0c1be0e2:
            pbVar12 = pbVar12 + 1;
            uVar13 = (uint)*pbVar12;
            uVar3 = uVar15 >> 0x1e;
            if (uVar13 - 0x30 < 10) goto LAB_0c1be0bc;
            iVar5 = unaff_r7[2];
            if ((char *)unaff_r7[1] == param_2) {
              iVar5 = *unaff_r7;
joined_r0x0c1be976:
              if (iVar5 != 0) goto LAB_0c1bdef4;
              goto LAB_0c1bdef6;
            }
            goto LAB_0c1be106;
          }
          iVar5 = *unaff_r7;
          unaff_r7[2] = (int)param_2;
          goto LAB_0c1be944;
        }
        psVar10 = (short *)((int)unaff_r5 + (int)(param_2 + 7) * 2);
        bVar18 = false;
        pcVar9 = (char *)unaff_r7[2];
        pcVar16 = param_2;
        do {
          psVar10 = psVar10 + 1;
          pcVar16 = pcVar16 + 1;
          if (*psVar10 != 0x20) {
            if (bVar18) {
              unaff_r7[7] = (int)pcVar9;
              param_2 = pcVar9;
            }
            goto LAB_0c1be632;
          }
          bVar18 = true;
          pcVar9 = pcVar16;
        } while (pcVar16 != unaff_r6);
        unaff_r7[7] = (int)pcVar16;
        param_2 = pcVar16;
      }
      else if (-1 < unaff_r7[5]) goto LAB_0c1be08e;
LAB_0c1be632:
      iVar5 = -1;
      unaff_r7[1] = 0;
      puVar14 = (uint *)(unaff_r7 + 0xc);
      for (; (int)param_2 < (int)unaff_r6; param_2 = param_2 + 1) {
        uVar15 = 0;
        uVar7 = 0;
        puVar11 = (ushort *)((int)unaff_r5 + (int)(param_2 + 7) * 2);
        unaff_r7[2] = (int)param_2;
        do {
          puVar11 = puVar11 + 1;
          uVar13 = (uint)*puVar11;
          uVar3 = uVar15 >> 0x1e;
          if (9 < uVar13 - 0x30) {
            if ((char *)unaff_r7[2] == param_2) {
              iVar5 = unaff_r7[1];
              goto joined_r0x0c1be976;
            }
            break;
          }
          bVar18 = CARRY4(uVar15 * 4,uVar15);
          uVar2 = uVar15 * 5;
          uVar8 = uVar15 * 10;
          uVar17 = uVar8 + uVar13;
          param_2 = param_2 + 1;
          uVar15 = uVar17 - 0x30;
          uVar7 = (uVar7 + (uVar7 << 2 | uVar3) + (uint)bVar18) * 2 + (uint)CARRY4(uVar2,uVar2) +
                  (uint)CARRY4(uVar8,uVar13) + -1 + (uint)(0x2f < uVar17);
        } while (param_2 != unaff_r6);
        iVar5 = iVar5 + 1;
        puVar14[2] = uVar15;
        puVar14[3] = uVar7;
        if (iVar5 == 2) {
          unaff_r7[7] = (int)param_2;
          if ((int)unaff_r6 <= (int)param_2) goto LAB_0c1be5e4;
          bVar18 = false;
          psVar10 = (short *)((int)unaff_r5 + (int)(param_2 + 7) * 2);
          pcVar9 = (char *)unaff_r7[3];
          goto LAB_0c1be6f4;
        }
        if (((int)unaff_r6 <= (int)param_2) ||
           (*(short *)((int)unaff_r5 + (int)(param_2 + 8) * 2) != 0x3a)) goto LAB_0c1bdef4;
        unaff_r7[1] = 1;
        puVar14 = puVar14 + 2;
      }
      iVar5 = unaff_r7[1];
      unaff_r7[2] = (int)param_2;
LAB_0c1be944:
      if (iVar5 != 0) {
        unaff_r7[7] = unaff_r7[2];
      }
    }
  }
  goto LAB_0c1bdef6;
LAB_0c1bdfda:
  if (pcVar9 != param_2) goto LAB_0c1bdfde;
  goto LAB_0c1bdef6;
  while( true ) {
    unaff_r10 = pcVar16 + 1;
    bVar18 = true;
    pcVar16 = unaff_r10;
    if (unaff_r10 == unaff_r6) break;
LAB_0c1be3f4:
    psVar10 = psVar10 + 1;
    if (*psVar10 != 0x20) {
      if (!bVar18) goto LAB_0c1be216;
      goto LAB_0c1be212;
    }
  }
LAB_0c1be3ca:
  unaff_r7[7] = (int)unaff_r10;
  goto LAB_0c1bdef6;
LAB_0c1be208:
  pcVar9 = pcVar9 + 1;
  if (*pcVar9 == ' ') goto LAB_0c1be1f8;
  if (bVar18) {
LAB_0c1be212:
    unaff_r7[7] = (int)unaff_r10;
  }
LAB_0c1be216:
  if ((int)pcVar16 < (int)unaff_r6) {
    uVar7 = 0;
    pcVar9 = pcVar16;
    if (-1 < unaff_r7[5]) {
      iVar5 = 0;
      pbVar12 = (byte *)(pcVar16 + 0xf + (int)unaff_r5);
      while( true ) {
        pbVar12 = pbVar12 + 1;
        uVar15 = (uint)*pbVar12;
        if (9 < uVar15 - 0x30) break;
        uVar3 = uVar7 >> 0x1e;
        bVar18 = CARRY4(uVar7 * 4,uVar7);
        uVar13 = uVar7 * 5;
        uVar2 = uVar7 * 10;
        uVar8 = uVar2 + uVar15;
        pcVar9 = pcVar9 + 1;
        uVar7 = uVar8 - 0x30;
        iVar5 = (iVar5 + (iVar5 << 2 | uVar3) + (uint)bVar18) * 2 + (uint)CARRY4(uVar13,uVar13) +
                (uint)CARRY4(uVar2,uVar15) + -1 + (uint)(0x2f < uVar8);
        if (pcVar9 == unaff_r6) goto LAB_0c1be3d0;
      }
LAB_0c1be26a:
      if (pcVar9 == pcVar16) goto LAB_0c1bdef6;
      unaff_r7[0xc] = uVar7;
      unaff_r7[0xd] = iVar5;
      unaff_r7[7] = (int)pcVar9;
      goto LAB_0c1bdffc;
    }
    iVar5 = 0;
    puVar11 = (ushort *)((int)unaff_r5 + (int)(pcVar16 + 7) * 2);
    do {
      puVar11 = puVar11 + 1;
      uVar15 = (uint)*puVar11;
      if (9 < uVar15 - 0x30) goto LAB_0c1be26a;
      uVar3 = uVar7 >> 0x1e;
      bVar18 = CARRY4(uVar7 * 4,uVar7);
      uVar13 = uVar7 * 5;
      uVar2 = uVar7 * 10;
      uVar8 = uVar2 + uVar15;
      pcVar9 = pcVar9 + 1;
      uVar7 = uVar8 - 0x30;
      iVar5 = (iVar5 + (iVar5 << 2 | uVar3) + (uint)bVar18) * 2 + (uint)CARRY4(uVar13,uVar13) +
              (uint)CARRY4(uVar2,uVar15) + -1 + (uint)(0x2f < uVar8);
    } while (pcVar9 != unaff_r6);
LAB_0c1be3d0:
    unaff_r7[0xc] = uVar7;
    unaff_r7[0xd] = iVar5;
    unaff_r7[7] = (int)unaff_r6;
    goto LAB_0c1be034;
  }
  goto LAB_0c1bdef6;
LAB_0c1be02e:
  unaff_r9 = pcVar16;
  if (bVar18) goto LAB_0c1be030;
  goto LAB_0c1be034;
  while (bVar18 = true, pcVar9 = param_2, param_2 != unaff_r6) {
LAB_0c1be6f4:
    psVar10 = psVar10 + 1;
    param_2 = param_2 + 1;
    if (*psVar10 == 0x2b) {
      unaff_r7[3] = (int)param_2;
      goto LAB_0c1be450;
    }
    if (*psVar10 == 0x2d) {
      unaff_r7[3] = (int)param_2;
      goto LAB_0c1be8a0;
    }
  }
  unaff_r7[3] = (int)param_2;
  goto LAB_0c1be8b0;
LAB_0c1be0bc:
  bVar18 = CARRY4(uVar15 * 4,uVar15);
  uVar8 = uVar15 * 5;
  uVar2 = uVar15 * 10;
  uVar17 = uVar2 + uVar13;
  param_2 = param_2 + 1;
  uVar15 = uVar17 - 0x30;
  uVar7 = (uVar7 + (uVar7 << 2 | uVar3) + (uint)bVar18) * 2 + (uint)CARRY4(uVar8,uVar8) +
          (uint)CARRY4(uVar2,uVar13) + -1 + (uint)(0x2f < uVar17);
  if (param_2 == unaff_r6) goto LAB_0c1be404;
  goto LAB_0c1be0e2;
LAB_0c1be404:
  iVar5 = unaff_r7[2];
LAB_0c1be106:
  iVar5 = iVar5 + 1;
  puVar14[2] = uVar15;
  puVar14[3] = uVar7;
  if (iVar5 == 2) {
    unaff_r7[7] = (int)param_2;
    if ((int)unaff_r6 <= (int)param_2) goto LAB_0c1be5e4;
    bVar18 = false;
    pcVar16 = param_2 + 0xf + (int)unaff_r5;
    pcVar9 = (char *)unaff_r7[3];
    goto LAB_0c1be43a;
  }
  if (((int)unaff_r6 <= (int)param_2) || (*(char *)((int)unaff_r5 + (int)(param_2 + 0x10)) != ':'))
  goto LAB_0c1bdef4;
  param_2 = param_2 + 1;
  *unaff_r7 = 1;
  puVar14 = puVar14 + 2;
  goto LAB_0c1be09e;
LAB_0c1be5e4:
  lVar21 = 0;
  goto LAB_0c1be554;
LAB_0c1be1f8:
  unaff_r10 = pcVar16 + 1;
  bVar18 = true;
  pcVar16 = unaff_r10;
  if (unaff_r10 == unaff_r6) goto LAB_0c1be3ca;
  goto LAB_0c1be208;
LAB_0c1be43a:
  do {
    pcVar1 = pcVar16 + 1;
    param_2 = pcVar16 + (-0xe - (int)unaff_r5);
    if (*pcVar1 == '+') {
      unaff_r7[3] = (int)param_2;
LAB_0c1be450:
      if (bVar18) {
        unaff_r7[7] = (int)pcVar9;
      }
      iVar5 = 0x2b;
LAB_0c1be458:
      iVar6 = unaff_r7[3];
      if (iVar6 < (int)unaff_r6) {
        if (unaff_r7[5] < 0) {
          uVar7 = (uint)*(ushort *)((int)unaff_r5 + (iVar6 + 8) * 2);
        }
        else {
          uVar7 = (uint)*(byte *)((int)unaff_r5 + iVar6 + 0x10);
        }
        if ((9 < uVar7 - 0x30) || (iVar6 = unaff_r7[3], (int)unaff_r6 <= iVar6 + 1))
        goto LAB_0c1bdef6;
        if (unaff_r7[5] < 0) {
          uVar15 = (uint)*(ushort *)((int)unaff_r5 + (iVar6 + 9) * 2);
        }
        else {
          uVar15 = (uint)*(byte *)((int)unaff_r5 + iVar6 + 0x11);
        }
        if (9 < uVar15 - 0x30) goto LAB_0c1bdef6;
        iVar6 = unaff_r7[3] + 2;
        unaff_r7[7] = iVar6;
        if ((int)unaff_r6 <= iVar6) goto LAB_0c1bdef6;
        if (unaff_r7[5] < 0) {
          uVar3 = (uint)*(ushort *)((int)unaff_r5 + (unaff_r7[3] + 10) * 2);
        }
        else {
          uVar3 = (uint)*(byte *)((int)unaff_r5 + unaff_r7[3] + 0x12);
        }
        if ((9 < uVar3 - 0x30) || ((int)unaff_r6 <= unaff_r7[3] + 3)) goto LAB_0c1bdef6;
        if (unaff_r7[5] < 0) {
          uVar13 = (uint)*(ushort *)((int)unaff_r5 + (unaff_r7[3] + 0xb) * 2);
        }
        else {
          uVar13 = (uint)*(byte *)((int)unaff_r5 + unaff_r7[3] + 0x13);
        }
        if (9 < uVar13 - 0x30) goto LAB_0c1bdef6;
        lVar21 = (longlong)(int)(uVar7 - 0x30) * 10 + (longlong)(int)uVar15 + -0x30;
        uVar7 = (uint)lVar21;
        iVar6 = (int)((ulonglong)lVar21 >> 0x20);
        lVar21 = (longlong)(int)(uVar3 - 0x30) * 10 + (ulonglong)uVar13 + -0x30 +
                 CONCAT44((((iVar6 * 0x10 | uVar7 >> 0x1c) - iVar6) - (uint)(uVar7 * 0x10 < uVar7))
                          * 4 | uVar7 * 0xf >> 0x1e,uVar7 * 0x3c);
        uVar7 = (uint)lVar21;
        iVar6 = (int)((ulonglong)lVar21 >> 0x20);
        if (iVar5 == 0x2d) {
          lVar21 = lVar21 * -60000;
        }
        else {
          iVar6 = iVar6 + ((((iVar6 * 0x20 | uVar7 >> 0x1b) - iVar6) - (uint)(uVar7 * 0x20 < uVar7))
                           * 4 | uVar7 * 0x1f >> 0x1e) + (uint)CARRY4(uVar7 * 0x7c,uVar7);
          lVar21 = CONCAT44((((iVar6 * 0x10 | uVar7 * 0x7d >> 0x1c) - iVar6) -
                            (uint)(uVar7 * 2000 < uVar7 * 0x7d)) * 0x20 | uVar7 * 0x753 >> 0x1b,
                            uVar7 * 60000);
        }
        goto LAB_0c1be554;
      }
      goto LAB_0c1bdef6;
    }
    if (*pcVar1 == '-') {
      unaff_r7[3] = (int)param_2;
LAB_0c1be8a0:
      if (bVar18) {
        unaff_r7[7] = (int)pcVar9;
      }
      iVar5 = 0x2d;
      goto LAB_0c1be458;
    }
    bVar18 = true;
    pcVar16 = pcVar1;
    pcVar9 = param_2;
  } while (pcVar1 != (char *)((int)unaff_r5 + (int)(unaff_r6 + 0xf)));
  unaff_r7[3] = (int)param_2;
LAB_0c1be8b0:
  lVar21 = 0;
  unaff_r7[7] = (int)param_2;
LAB_0c1be554:
  uVar19 = FUN_0c67de50(unaff_r7[8],unaff_r7[9]);
  *(undefined8 *)(unaff_r7 + 0x16) = uVar19;
  uVar19 = FUN_0c67de50(unaff_r7[10],unaff_r7[0xb]);
  *(undefined8 *)(unaff_r7 + 0x18) = uVar19;
  uVar19 = FUN_0c67de50(unaff_r7[0xc],unaff_r7[0xd]);
  *(undefined8 *)(unaff_r7 + 0x1a) = uVar19;
  uVar19 = FUN_0c67de50(unaff_r7[0xe],unaff_r7[0xf]);
  *(undefined8 *)(unaff_r7 + 0x1c) = uVar19;
  uVar19 = FUN_0c67de50(unaff_r7[0x10],unaff_r7[0x11]);
  *(undefined8 *)(unaff_r7 + 0x1e) = uVar19;
  uVar19 = FUN_0c67de50(unaff_r7[0x12],unaff_r7[0x13]);
  *(undefined8 *)(unaff_r7 + 0x20) = uVar19;
  uVar19 = FUN_0c67de50(unaff_r7[0x14],unaff_r7[0x15]);
  *(undefined8 *)(unaff_r7 + 0x22) = uVar19;
  uVar19 = FUN_0c1b4c18(unaff_r7 + 0x16,0);
  uVar20 = FUN_0c67de50((int)lVar21,(int)((ulonglong)lVar21 >> 0x20));
  lVar21 = FUN_0c67db3c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar20,
                        (int)((ulonglong)uVar20 >> 0x20));
  uVar7 = (uint)((ulonglong)lVar21 >> 0x20);
  iVar5 = (int)lVar21;
  iVar6 = FUN_0c67e40c();
  lVar22 = FUN_0c67ddd8();
  if (lVar21 == lVar22) {
    iVar4 = 0;
    iVar5 = iVar6;
    goto LAB_0c1bdefc;
  }
  uVar15 = uVar7 & 0x7fffffff;
  if (uVar15 < 0x7ff00000 || 0x7ff00000 - uVar15 < (uint)(iVar5 == 0)) {
    iVar4 = uVar7 + 0x8007fff4;
    goto LAB_0c1bdefc;
  }
LAB_0c1bdef6:
  iVar4 = -0xc;
  iVar5 = 0;
LAB_0c1bdefc:
  if ((0xfffffff4 < unaff_r11) && (iVar6 = *unaff_r5, *unaff_r5 = iVar6 + -1, iVar6 + -1 < 1)) {
    unaff_r7[5] = iVar4;
    FUN_0c1b81e0(*(undefined4 *)(unaff_r7[4] + 0x10));
    return CONCAT44(unaff_r7[5],iVar5);
  }
  return CONCAT44(iVar4,iVar5);
}


