// FUN_0c30fed0 @ 0xc30fed0  (thumb)

char * FUN_0c30fed0(char *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 *puVar5;
  char cVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  int unaff_r4;
  char *pcVar16;
  char *pcVar17;
  undefined1 *puVar18;
  uint uVar19;
  uint uVar20;
  undefined4 *puVar21;
  uint *puVar22;
  uint *puVar23;
  int unaff_r7;
  undefined4 *puVar24;
  uint *puVar25;
  undefined1 *puVar26;
  undefined4 *puVar27;
  undefined4 *puVar28;
  undefined4 *unaff_r10;
  undefined1 *puVar29;
  int iVar30;
  undefined1 *puVar31;
  undefined4 *puVar32;
  bool bVar33;
  undefined8 uVar34;
  
  uVar7 = unaff_r10[1];
  uVar9 = unaff_r10[2];
  cVar6 = *(char *)(unaff_r4 + 0x56);
  puVar24 = (undefined4 *)(unaff_r7 + 0x28);
  *puVar24 = *unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar7;
  *(undefined4 *)(unaff_r7 + 0x30) = uVar9;
  uVar7 = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = uVar7;
  *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x24);
  unaff_r10[1] = 0;
  unaff_r10[2] = 0;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  if (cVar6 == '\0') {
    bVar1 = *(byte *)(unaff_r7 + 0x28);
    pcVar10 = (char *)(bVar1 & 1);
    if ((bVar1 & 1) == 0) {
      puVar14 = (undefined4 *)(uint)(bVar1 >> 1);
    }
    else {
      puVar14 = *(undefined4 **)(unaff_r7 + 0x2c);
    }
    if (puVar14 == (undefined4 *)0x1) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
        puVar14 = *(undefined4 **)(unaff_r7 + 0x38);
      }
      else {
        puVar14 = (undefined4 *)(uint)(*(byte *)(unaff_r7 + 0x34) >> 1);
      }
      if (puVar14 == (undefined4 *)0x1) {
        if (*(char *)(unaff_r4 + 0x55) != '\0') {
          if ((bVar1 & 1) == 0) {
            puVar18 = (undefined1 *)(unaff_r7 + 0x29);
          }
          else {
            puVar18 = *(undefined1 **)(unaff_r7 + 0x30);
          }
          uVar3 = (**(code **)(**(int **)(unaff_r4 + 0xc) + 0x14))
                            (*(int **)(unaff_r4 + 0xc),*puVar18);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
            puVar18 = *(undefined1 **)(unaff_r7 + 0x30);
          }
          else {
            puVar18 = (undefined1 *)(unaff_r7 + 0x29);
          }
          *puVar18 = uVar3;
          if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
            puVar18 = *(undefined1 **)(unaff_r7 + 0x3c);
          }
          else {
            puVar18 = (undefined1 *)(unaff_r7 + 0x35);
          }
          uVar3 = (**(code **)(**(int **)(unaff_r4 + 0xc) + 0x14))
                            (*(int **)(unaff_r4 + 0xc),*puVar18);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
            puVar18 = *(undefined1 **)(unaff_r7 + 0x3c);
          }
          else {
            puVar18 = (undefined1 *)(unaff_r7 + 0x35);
          }
          *puVar18 = uVar3;
        }
        puVar14 = *(undefined4 **)(unaff_r4 + 0x30);
        puVar28 = *(undefined4 **)(unaff_r4 + 0x34);
        puVar32 = (undefined4 *)(unaff_r7 + 0x58);
        puVar21 = (undefined4 *)(unaff_r7 + 100);
        *puVar32 = *puVar24;
        *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r7 + 0x2c);
        *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x30);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x34);
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
        *puVar21 = uVar7;
        *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x38);
        *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        *(undefined4 *)(unaff_r7 + 0x38) = 0;
        *(undefined4 *)(unaff_r7 + 0x3c) = 0;
        if (puVar14 < puVar28) {
          if (puVar14 != (undefined4 *)0x0) {
            uVar7 = *(undefined4 *)(unaff_r7 + 0x5c);
            uVar9 = *(undefined4 *)(unaff_r7 + 0x60);
            *puVar14 = *puVar32;
            puVar14[1] = uVar7;
            puVar14[2] = uVar9;
            uVar7 = *(undefined4 *)(unaff_r7 + 0x68);
            uVar9 = *(undefined4 *)(unaff_r7 + 0x6c);
            puVar14[3] = *puVar21;
            puVar14[4] = uVar7;
            puVar14[5] = uVar9;
            *(undefined4 **)(unaff_r4 + 0x30) = puVar14 + 6;
            goto LAB_0c30f71e;
          }
          bVar1 = *(byte *)(unaff_r7 + 100);
          bVar2 = *(byte *)(unaff_r7 + 0x58);
          *(undefined4 *)(unaff_r4 + 0x30) = 0x18;
        }
        else {
          puVar27 = *(undefined4 **)(unaff_r4 + 0x2c);
          iVar13 = (int)puVar14 - (int)puVar27;
          pcVar10 = (char *)((iVar13 >> 3) * -0x55555555 + 1);
          if ((char *)0xaaaaaaa < pcVar10) goto LAB_0c3100dc;
          uVar20 = (int)puVar28 - (int)puVar27;
          iVar30 = (int)uVar20 >> 3;
          if (uVar20 < 0x7fffffe1) {
            if ((char *)(iVar30 * 0x55555556) < pcVar10) {
              iVar30 = iVar13 + 0x18;
              goto LAB_0c30fb36;
            }
            if (iVar30 * 0x55555556 != 0) {
              iVar30 = iVar30 * 0x10;
              goto LAB_0c30fb36;
            }
            *(undefined4 *)(unaff_r7 + 0xc) = 0;
            iVar4 = 0;
          }
          else {
            iVar30 = -0x10;
LAB_0c30fb36:
            iVar4 = FUN_0c689664(iVar30);
            puVar27 = *(undefined4 **)(unaff_r4 + 0x2c);
            puVar14 = *(undefined4 **)(unaff_r4 + 0x30);
            *(int *)(unaff_r7 + 0xc) = iVar4 + iVar30;
          }
          puVar24 = (undefined4 *)(iVar4 + iVar13);
          if (puVar24 != (undefined4 *)0x0) {
            uVar7 = *puVar32;
            uVar9 = *(undefined4 *)(unaff_r7 + 0x5c);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x60);
            *(undefined4 *)(unaff_r7 + 0x58) = 0;
            *(undefined4 *)(unaff_r7 + 0x5c) = 0;
            *(undefined4 *)(unaff_r7 + 0x60) = 0;
            *puVar24 = uVar7;
            puVar24[1] = uVar9;
            puVar24[2] = uVar11;
            uVar7 = *(undefined4 *)(unaff_r7 + 0x68);
            uVar9 = *(undefined4 *)(unaff_r7 + 0x6c);
            puVar24[3] = *puVar21;
            puVar24[4] = uVar7;
            puVar24[5] = uVar9;
            *(undefined4 *)(unaff_r7 + 100) = 0;
            *(undefined4 *)(unaff_r7 + 0x68) = 0;
            *(undefined4 *)(unaff_r7 + 0x6c) = 0;
          }
          puVar21 = puVar24 + 6;
          if (puVar14 != puVar27) {
            *(undefined4 **)(unaff_r7 + 4) = puVar14;
            *(undefined4 **)(unaff_r7 + 8) = puVar24;
            do {
              puVar32 = puVar14 + -6;
              uVar7 = puVar14[-5];
              uVar9 = puVar14[-4];
              puVar24[-6] = *puVar32;
              puVar24[-5] = uVar7;
              puVar24[-4] = uVar9;
              puVar14[-6] = 0;
              puVar14[-5] = 0;
              puVar14[-4] = 0;
              uVar7 = puVar14[-3];
              uVar9 = puVar14[-2];
              puVar14[-3] = 0;
              puVar24[-1] = puVar14[-1];
              puVar24[-2] = uVar9;
              puVar24[-3] = uVar7;
              puVar14[-2] = 0;
              puVar14[-1] = 0;
              puVar24 = puVar24 + -6;
              puVar14 = puVar32;
            } while (puVar27 != puVar32);
            puVar24 = (undefined4 *)
                      (*(int *)(unaff_r7 + 8) +
                      ((((uint)((*(int *)(unaff_r7 + 4) + -0x18) - (int)puVar27) >> 3) * 0xaaaaaab &
                       0x1fffffff) + 1) * -0x18);
          }
          puVar25 = *(uint **)(unaff_r4 + 0x2c);
          puVar23 = *(uint **)(unaff_r4 + 0x30);
          uVar7 = *(undefined4 *)(unaff_r7 + 0xc);
          iVar13 = *(int *)(unaff_r4 + 0x34);
          *(undefined4 **)(unaff_r4 + 0x2c) = puVar24;
          *(undefined4 **)(unaff_r4 + 0x30) = puVar21;
          *(undefined4 *)(unaff_r4 + 0x34) = uVar7;
          if (puVar25 == puVar23) {
            if (puVar25 != (uint *)0x0) goto LAB_0c30fc04;
          }
          else {
            do {
              while( true ) {
                puVar22 = puVar23 + -6;
                if ((int)((uint)(byte)puVar23[-3] << 0x1f) < 0) {
                  FUN_0c688864(puVar23[-1],puVar23[-3] & 0xfffffffe);
                }
                if ((int)((uint)(byte)*puVar22 << 0x1f) < 0) break;
                puVar23 = puVar22;
                if (puVar25 == puVar22) goto LAB_0c30fc04;
              }
              FUN_0c688864(puVar23[-4],*puVar22 & 0xfffffffe);
              puVar23 = puVar22;
            } while (puVar25 != puVar22);
LAB_0c30fc04:
            FUN_0c688864(puVar25,iVar13 - (int)puVar25);
          }
          bVar1 = *(byte *)(unaff_r7 + 100);
          bVar2 = *(byte *)(unaff_r7 + 0x58);
        }
        if ((bVar1 & 1) != 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x6c),*(uint *)(unaff_r7 + 100) & 0xfffffffe);
        }
        if ((bVar2 & 1) != 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x60),*(uint *)(unaff_r7 + 0x58) & 0xfffffffe);
        }
        goto LAB_0c30f71e;
      }
    }
LAB_0c3100dc:
    uVar34 = heapcheck();
    pcVar17 = (char *)((ulonglong)uVar34 >> 0x20);
    iVar13 = (int)uVar34;
    if ((pcVar17 == pcVar10) || (*pcVar17 != '[')) {
      return pcVar17;
    }
    pcVar16 = pcVar17 + 1;
    if (pcVar10 == pcVar16) goto LAB_0c31029a;
    if (pcVar17[1] == '^') {
      pcVar16 = pcVar17 + 2;
      puVar24 = (undefined4 *)FUN_0c30d820(iVar13,1,0x5e,pcVar17,puVar14);
      if (pcVar10 == pcVar16) goto LAB_0c31029a;
    }
    else {
      puVar24 = (undefined4 *)FUN_0c30d820(iVar13,0,pcVar17[1],pcVar17,puVar14);
    }
    pcVar17 = pcVar16;
    if (((*(ushort *)(iVar13 + 0xc) & 0x1f0) != 0) && (*pcVar16 == ']')) {
      if (*(char *)((int)puVar24 + 0x55) == '\0') {
        puVar29 = (undefined1 *)puVar24[6];
        puVar18 = (undefined1 *)puVar24[7];
        if (*(char *)((int)puVar24 + 0x56) == '\0') {
          if (puVar29 != puVar18) goto LAB_0c3102be;
          iVar30 = puVar24[5];
          uVar19 = (int)puVar29 - iVar30;
          uVar20 = uVar19 + 1;
          if ((int)uVar20 < 0) goto LAB_0c31029a;
          if (uVar19 < 0x3fffffff) {
            if ((uVar19 * 2 < uVar20) || (uVar20 = uVar19 * 2, uVar19 * 2 != 0)) goto LAB_0c3104ba;
            iVar4 = 0;
            puVar5 = (undefined1 *)0x0;
          }
          else {
            uVar20 = 0x7fffffff;
LAB_0c3104ba:
            iVar4 = FUN_0c689664(uVar20);
            puVar5 = (undefined1 *)(iVar4 + uVar20);
          }
          uVar3 = (undefined1)iVar30;
          puVar18 = (undefined1 *)(iVar4 + uVar19);
          if (puVar18 != (undefined1 *)0x0) {
            uVar3 = 0x5d;
          }
          if (puVar18 != (undefined1 *)0x0) {
            *(undefined1 *)(iVar4 + uVar19) = uVar3;
          }
          puVar12 = (undefined1 *)puVar24[5];
          puVar26 = (undefined1 *)puVar24[6];
          puVar31 = puVar18 + 1;
          puVar8 = puVar18;
          puVar29 = puVar26;
          if (puVar26 != puVar12) {
            do {
              puVar29 = puVar29 + -1;
              puVar8[-1] = *puVar29;
              puVar8 = puVar8 + -1;
            } while (puVar12 != puVar29);
            goto LAB_0c31027a;
          }
        }
        else {
          if (puVar29 < puVar18) {
LAB_0c3102be:
            if (puVar29 != (undefined1 *)0x0) {
              *puVar29 = 0x5d;
            }
            puVar24[6] = puVar29 + 1;
            goto LAB_0c310292;
          }
          iVar30 = puVar24[5];
          puVar5 = puVar29 + (1 - iVar30);
          if ((int)puVar5 < 0) goto LAB_0c31029a;
          puVar12 = (undefined1 *)0x3fffffff;
          uVar20 = (int)puVar18 - iVar30;
          if (uVar20 < 0x3fffffff) {
            puVar12 = (undefined1 *)(uVar20 * 2);
            if (((undefined1 *)(uVar20 * 2) < puVar5) ||
               (puVar5 = puVar12, puVar12 != (undefined1 *)0x0)) goto LAB_0c31049c;
            iVar4 = 0;
            puVar5 = (undefined1 *)0x0;
          }
          else {
            puVar5 = (undefined1 *)0x7fffffff;
LAB_0c31049c:
            iVar4 = FUN_0c689664(puVar5);
            puVar5 = puVar5 + iVar4;
          }
          uVar3 = SUB41(puVar12,0);
          puVar18 = puVar29 + (iVar4 - iVar30);
          if (puVar18 != (undefined1 *)0x0) {
            uVar3 = 0x5d;
          }
          if (puVar18 != (undefined1 *)0x0) {
            puVar29[iVar4 - iVar30] = uVar3;
          }
          puVar12 = (undefined1 *)puVar24[5];
          puVar26 = (undefined1 *)puVar24[6];
          puVar31 = puVar18 + 1;
          puVar8 = puVar18;
          puVar29 = puVar26;
          if (puVar26 != puVar12) {
            do {
              puVar29 = puVar29 + -1;
              puVar8[-1] = *puVar29;
              puVar8 = puVar8 + -1;
            } while (puVar29 != puVar12);
LAB_0c31027a:
            puVar18 = puVar18 + ((int)puVar12 - (int)puVar26);
          }
        }
        iVar30 = puVar24[7];
        puVar24[5] = puVar18;
        puVar24[6] = puVar31;
        puVar24[7] = puVar5;
joined_r0x0c310468:
        if (puVar12 != (undefined1 *)0x0) {
          FUN_0c688864(puVar12,iVar30 - (int)puVar12);
        }
      }
      else {
        uVar3 = (**(code **)(*(int *)puVar24[3] + 0x14))();
        puVar18 = (undefined1 *)puVar24[6];
        if ((undefined1 *)puVar24[7] <= puVar18) {
          iVar30 = puVar24[5];
          puVar29 = puVar18 + (1 - iVar30);
          if ((int)puVar29 < 0) goto LAB_0c31029a;
          uVar20 = (int)puVar24[7] - iVar30;
          if (uVar20 < 0x3fffffff) {
            puVar12 = (undefined1 *)(uVar20 * 2);
            if (((undefined1 *)(uVar20 * 2) < puVar29) ||
               (puVar29 = puVar12, puVar12 != (undefined1 *)0x0)) goto LAB_0c3104ac;
          }
          else {
            puVar29 = (undefined1 *)0x7fffffff;
LAB_0c3104ac:
            puVar12 = (undefined1 *)FUN_0c689664(puVar29);
            puVar29 = puVar29 + (int)puVar12;
          }
          puVar5 = puVar18 + ((int)puVar12 - iVar30);
          if (puVar5 != (undefined1 *)0x0) {
            puVar18[(int)puVar12 - iVar30] = uVar3;
          }
          puVar12 = (undefined1 *)puVar24[5];
          puVar26 = (undefined1 *)puVar24[6];
          puVar31 = puVar5 + 1;
          puVar8 = puVar5;
          puVar18 = puVar26;
          if (puVar26 != puVar12) {
            do {
              puVar18 = puVar18 + -1;
              puVar8[-1] = *puVar18;
              puVar8 = puVar8 + -1;
            } while (puVar12 != puVar18);
            puVar5 = puVar5 + ((int)puVar12 - (int)puVar26);
          }
          iVar30 = puVar24[7];
          puVar24[5] = puVar5;
          puVar24[6] = puVar31;
          puVar24[7] = puVar29;
          goto joined_r0x0c310468;
        }
        if (puVar18 != (undefined1 *)0x0) {
          *puVar18 = uVar3;
        }
        puVar24[6] = puVar18 + 1;
      }
LAB_0c310292:
      pcVar16 = pcVar16 + 1;
      pcVar17 = pcVar16;
      if (pcVar10 == pcVar16) goto LAB_0c31029a;
    }
    do {
      pcVar16 = (char *)FUN_0c30f028(iVar13,pcVar17,pcVar10,puVar24);
      bVar33 = pcVar17 != pcVar16;
      pcVar17 = pcVar16;
    } while (bVar33);
    if (pcVar10 == pcVar16) goto LAB_0c31029a;
    cVar6 = *pcVar16;
    if (cVar6 != '-') goto LAB_0c310142;
    if (*(char *)((int)puVar24 + 0x55) != '\0') goto LAB_0c31029e;
    puVar29 = (undefined1 *)puVar24[6];
    puVar18 = (undefined1 *)puVar24[7];
    if (*(char *)((int)puVar24 + 0x56) == '\0') {
      if (puVar29 != puVar18) goto LAB_0c3101f0;
      uVar19 = (int)puVar29 - puVar24[5];
      uVar20 = uVar19 + 1;
      if ((int)uVar20 < 0) goto LAB_0c31029a;
      uVar15 = 0x3fffffff;
      if (uVar19 < 0x3fffffff) {
        uVar15 = uVar19 * 2;
        if ((uVar19 * 2 < uVar20) || (uVar20 = uVar15, uVar15 != 0)) goto LAB_0c31048e;
        puVar12 = (undefined1 *)0x0;
        iVar13 = 0;
      }
      else {
        uVar20 = 0x7fffffff;
LAB_0c31048e:
        iVar13 = FUN_0c689664(uVar20);
        puVar12 = (undefined1 *)(uVar20 + iVar13);
      }
      uVar3 = (undefined1)uVar15;
      puVar18 = (undefined1 *)(iVar13 + uVar19);
      if (puVar18 != (undefined1 *)0x0) {
        uVar3 = 0x2d;
      }
      if (puVar18 != (undefined1 *)0x0) {
        *(undefined1 *)(iVar13 + uVar19) = uVar3;
      }
      puVar5 = (undefined1 *)puVar24[5];
      puVar26 = (undefined1 *)puVar24[6];
      puVar31 = puVar18 + 1;
      puVar8 = puVar18;
      puVar29 = puVar26;
      if (puVar26 == puVar5) goto LAB_0c3101d4;
      do {
        puVar29 = puVar29 + -1;
        puVar8[-1] = *puVar29;
        puVar8 = puVar8 + -1;
      } while (puVar5 != puVar29);
    }
    else {
      if (puVar29 < puVar18) {
LAB_0c3101f0:
        if (puVar29 != (undefined1 *)0x0) {
          *puVar29 = 0x2d;
        }
        puVar24[6] = puVar29 + 1;
        goto LAB_0c3101fa;
      }
      iVar13 = puVar24[5];
      puVar12 = puVar29 + (1 - iVar13);
      if ((int)puVar12 < 0) goto LAB_0c31029a;
      puVar5 = (undefined1 *)0x3fffffff;
      uVar20 = (int)puVar18 - iVar13;
      if (uVar20 < 0x3fffffff) {
        puVar5 = (undefined1 *)(uVar20 * 2);
        if (((undefined1 *)(uVar20 * 2) < puVar12) ||
           (puVar12 = puVar5, puVar5 != (undefined1 *)0x0)) goto LAB_0c310472;
        puVar12 = (undefined1 *)0x0;
        iVar30 = 0;
      }
      else {
        puVar12 = (undefined1 *)0x7fffffff;
LAB_0c310472:
        iVar30 = FUN_0c689664(puVar12);
        puVar12 = puVar12 + iVar30;
      }
      uVar3 = SUB41(puVar5,0);
      puVar18 = puVar29 + (iVar30 - iVar13);
      if (puVar18 != (undefined1 *)0x0) {
        uVar3 = 0x2d;
      }
      if (puVar18 != (undefined1 *)0x0) {
        puVar29[iVar30 - iVar13] = uVar3;
      }
      puVar5 = (undefined1 *)puVar24[5];
      puVar26 = (undefined1 *)puVar24[6];
      puVar31 = puVar18 + 1;
      puVar8 = puVar18;
      puVar29 = puVar26;
      if (puVar26 == puVar5) goto LAB_0c3101d4;
      do {
        puVar29 = puVar29 + -1;
        puVar8[-1] = *puVar29;
        puVar8 = puVar8 + -1;
      } while (puVar5 != puVar29);
    }
    puVar18 = puVar18 + ((int)puVar5 - (int)puVar26);
LAB_0c3101d4:
    puVar24[5] = puVar18;
    puVar24[6] = puVar31;
    iVar13 = puVar24[7];
    puVar24[7] = puVar12;
    do {
      if (puVar5 != (undefined1 *)0x0) {
        FUN_0c688864(puVar5,iVar13 - (int)puVar5);
      }
LAB_0c3101fa:
      if (pcVar10 != pcVar16 + 1) {
        cVar6 = pcVar16[1];
        pcVar16 = pcVar16 + 1;
LAB_0c310142:
        if (cVar6 == ']') {
          return pcVar16 + 1;
        }
      }
LAB_0c31029a:
      do {
        heapcheck();
LAB_0c31029e:
        uVar3 = (**(code **)(*(int *)puVar24[3] + 0x14))();
        puVar18 = (undefined1 *)puVar24[6];
        if (puVar18 < (undefined1 *)puVar24[7]) goto code_r0x0c3102b2;
        iVar13 = puVar24[5];
        puVar29 = puVar18 + (1 - iVar13);
      } while ((int)puVar29 < 0);
      uVar20 = (int)puVar24[7] - iVar13;
      if (uVar20 < 0x3fffffff) {
        puVar12 = (undefined1 *)(uVar20 * 2);
        if (((undefined1 *)(uVar20 * 2) < puVar29) ||
           (puVar29 = puVar12, puVar12 != (undefined1 *)0x0)) goto LAB_0c310480;
      }
      else {
        puVar29 = (undefined1 *)0x7fffffff;
LAB_0c310480:
        puVar12 = (undefined1 *)FUN_0c689664(puVar29);
        puVar29 = puVar29 + (int)puVar12;
      }
      puVar8 = puVar18 + ((int)puVar12 - iVar13);
      if (puVar8 != (undefined1 *)0x0) {
        puVar18[(int)puVar12 - iVar13] = uVar3;
      }
      puVar5 = (undefined1 *)puVar24[5];
      puVar31 = (undefined1 *)puVar24[6];
      puVar26 = puVar8 + 1;
      puVar12 = puVar8;
      puVar18 = puVar31;
      if (puVar31 != puVar5) {
        do {
          puVar18 = puVar18 + -1;
          puVar12[-1] = *puVar18;
          puVar12 = puVar12 + -1;
        } while (puVar5 != puVar18);
        puVar8 = puVar8 + ((int)puVar5 - (int)puVar31);
      }
      puVar24[5] = puVar8;
      puVar24[6] = puVar26;
      iVar13 = puVar24[7];
      puVar24[7] = puVar29;
    } while( true );
  }
  if (*(char *)(unaff_r4 + 0x55) != '\0') {
    uVar20 = 0;
    do {
      if ((*(byte *)(unaff_r7 + 0x28) & 1) == 0) {
        if (*(byte *)(unaff_r7 + 0x28) >> 1 <= uVar20) goto LAB_0c30fc78;
        iVar13 = unaff_r7 + 0x29;
      }
      else {
        if (*(uint *)(unaff_r7 + 0x2c) <= uVar20) goto LAB_0c30fc78;
        iVar13 = *(int *)(unaff_r7 + 0x30);
      }
      uVar3 = (**(code **)(**(int **)(unaff_r4 + 0xc) + 0x14))
                        (*(int **)(unaff_r4 + 0xc),*(undefined1 *)(iVar13 + uVar20));
      if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
        iVar13 = *(int *)(unaff_r7 + 0x30);
      }
      else {
        iVar13 = unaff_r7 + 0x29;
      }
      *(undefined1 *)(iVar13 + uVar20) = uVar3;
      uVar20 = uVar20 + 1;
    } while( true );
  }
LAB_0c30f748:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    uVar20 = *(uint *)(unaff_r7 + 0x2c);
    iVar13 = *(int *)(unaff_r7 + 0x30);
  }
  else {
    uVar20 = (uint)(*(byte *)(unaff_r7 + 0x28) >> 1);
    iVar13 = unaff_r7 + 0x29;
  }
  FUN_0c30ef90((undefined4 *)(unaff_r7 + 0x4c),unaff_r4 + 8,iVar13,uVar20 + iVar13);
  FUN_0c30ef90((undefined4 *)(unaff_r7 + 0x40),unaff_r4 + 8);
  puVar14 = *(undefined4 **)(unaff_r4 + 0x30);
  puVar32 = *(undefined4 **)(unaff_r4 + 0x34);
  puVar24 = (undefined4 *)(unaff_r7 + 0x70);
  puVar21 = (undefined4 *)(unaff_r7 + 0x7c);
  *puVar24 = *(undefined4 *)(unaff_r7 + 0x4c);
  *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x54);
  uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 0x4c) = 0;
  *(undefined4 *)(unaff_r7 + 0x40) = 0;
  *puVar21 = uVar7;
  *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x50) = 0;
  *(undefined4 *)(unaff_r7 + 0x54) = 0;
  *(undefined4 *)(unaff_r7 + 0x44) = 0;
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  if (puVar14 < puVar32) {
    if (puVar14 == (undefined4 *)0x0) {
      bVar1 = *(byte *)(unaff_r7 + 0x7c);
      bVar2 = *(byte *)(unaff_r7 + 0x70);
      *(undefined4 *)(unaff_r4 + 0x30) = 0x18;
      goto joined_r0x0c30fdea;
    }
    uVar7 = *(undefined4 *)(unaff_r7 + 0x74);
    uVar9 = *(undefined4 *)(unaff_r7 + 0x78);
    *puVar14 = *puVar24;
    puVar14[1] = uVar7;
    puVar14[2] = uVar9;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x80);
    uVar9 = *(undefined4 *)(unaff_r7 + 0x84);
    puVar14[3] = *puVar21;
    puVar14[4] = uVar7;
    puVar14[5] = uVar9;
    *(undefined4 **)(unaff_r4 + 0x30) = puVar14 + 6;
  }
  else {
    puVar28 = *(undefined4 **)(unaff_r4 + 0x2c);
    iVar13 = (int)puVar14 - (int)puVar28;
    pcVar10 = (char *)((iVar13 >> 3) * -0x55555555 + 1);
    if ((char *)0xaaaaaaa < pcVar10) goto LAB_0c3100dc;
    uVar20 = (int)puVar32 - (int)puVar28;
    iVar30 = (int)uVar20 >> 3;
    if (uVar20 < 0x7fffffe1) {
      if ((char *)(iVar30 * 0x55555556) < pcVar10) {
        iVar30 = iVar13 + 0x18;
        goto LAB_0c30fcfa;
      }
      if (iVar30 * 0x55555556 != 0) {
        iVar30 = iVar30 * 0x10;
        goto LAB_0c30fcfa;
      }
      iVar4 = 0;
      iVar30 = 0;
    }
    else {
      iVar30 = -0x10;
LAB_0c30fcfa:
      iVar4 = FUN_0c689664(iVar30);
      puVar28 = *(undefined4 **)(unaff_r4 + 0x2c);
      puVar14 = *(undefined4 **)(unaff_r4 + 0x30);
      iVar30 = iVar30 + iVar4;
    }
    puVar32 = (undefined4 *)(iVar4 + iVar13);
    if (puVar32 != (undefined4 *)0x0) {
      uVar7 = *puVar24;
      uVar9 = *(undefined4 *)(unaff_r7 + 0x74);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x78);
      *(undefined4 *)(unaff_r7 + 0x70) = 0;
      *(undefined4 *)(unaff_r7 + 0x74) = 0;
      *(undefined4 *)(unaff_r7 + 0x78) = 0;
      *puVar32 = uVar7;
      puVar32[1] = uVar9;
      puVar32[2] = uVar11;
      uVar7 = *(undefined4 *)(unaff_r7 + 0x80);
      uVar9 = *(undefined4 *)(unaff_r7 + 0x84);
      puVar32[3] = *puVar21;
      puVar32[4] = uVar7;
      puVar32[5] = uVar9;
      *(undefined4 *)(unaff_r7 + 0x7c) = 0;
      *(undefined4 *)(unaff_r7 + 0x80) = 0;
      *(undefined4 *)(unaff_r7 + 0x84) = 0;
    }
    puVar24 = puVar32 + 6;
    if (puVar14 != puVar28) {
      *(undefined4 **)(unaff_r7 + 8) = puVar24;
      *(undefined4 **)(unaff_r7 + 0xc) = puVar14;
      *(undefined4 **)(unaff_r7 + 4) = puVar32;
      do {
        puVar24 = puVar14 + -6;
        uVar7 = puVar14[-5];
        uVar9 = puVar14[-4];
        puVar32[-6] = *puVar24;
        puVar32[-5] = uVar7;
        puVar32[-4] = uVar9;
        puVar14[-6] = 0;
        puVar14[-5] = 0;
        puVar14[-4] = 0;
        uVar7 = puVar14[-3];
        uVar9 = puVar14[-2];
        puVar14[-3] = 0;
        puVar32[-1] = puVar14[-1];
        puVar32[-2] = uVar9;
        puVar32[-3] = uVar7;
        puVar14[-2] = 0;
        puVar14[-1] = 0;
        puVar32 = puVar32 + -6;
        puVar14 = puVar24;
      } while (puVar28 != puVar24);
      puVar24 = *(undefined4 **)(unaff_r7 + 8);
      puVar32 = (undefined4 *)
                (*(int *)(unaff_r7 + 4) +
                ((((uint)((*(int *)(unaff_r7 + 0xc) + -0x18) - (int)puVar28) >> 3) * 0xaaaaaab &
                 0x1fffffff) + 1) * -0x18);
    }
    puVar25 = *(uint **)(unaff_r4 + 0x2c);
    puVar23 = *(uint **)(unaff_r4 + 0x30);
    iVar13 = *(int *)(unaff_r4 + 0x34);
    *(undefined4 **)(unaff_r4 + 0x2c) = puVar32;
    *(undefined4 **)(unaff_r4 + 0x30) = puVar24;
    *(int *)(unaff_r4 + 0x34) = iVar30;
    if (puVar25 == puVar23) {
      if (puVar25 != (uint *)0x0) goto LAB_0c30fdd0;
    }
    else {
      do {
        while( true ) {
          puVar22 = puVar23 + -6;
          if ((int)((uint)(byte)puVar23[-3] << 0x1f) < 0) {
            FUN_0c688864(puVar23[-1],puVar23[-3] & 0xfffffffe);
          }
          if ((int)((uint)(byte)*puVar22 << 0x1f) < 0) break;
          puVar23 = puVar22;
          if (puVar25 == puVar22) goto LAB_0c30fdd0;
        }
        FUN_0c688864(puVar23[-4],*puVar22 & 0xfffffffe);
        puVar23 = puVar22;
      } while (puVar25 != puVar22);
LAB_0c30fdd0:
      FUN_0c688864(puVar25,iVar13 - (int)puVar25);
    }
    bVar1 = *(byte *)(unaff_r7 + 0x7c);
    bVar2 = *(byte *)(unaff_r7 + 0x70);
joined_r0x0c30fdea:
    if ((bVar1 & 1) != 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x84),*(uint *)(unaff_r7 + 0x7c) & 0xfffffffe);
    }
    if ((bVar2 & 1) != 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x78),*(uint *)(unaff_r7 + 0x70) & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x48),*(uint *)(unaff_r7 + 0x40) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x54),*(uint *)(unaff_r7 + 0x4c) & 0xfffffffe);
  }
LAB_0c30f71e:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
  }
  if ((*(byte *)(unaff_r7 + 0x10) & 1) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
    return param_1;
  }
  return param_1;
LAB_0c30fc78:
  uVar20 = 0;
  do {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
      if (*(uint *)(unaff_r7 + 0x38) <= uVar20) goto LAB_0c30f748;
      iVar13 = *(int *)(unaff_r7 + 0x3c);
    }
    else {
      if (*(byte *)(unaff_r7 + 0x34) >> 1 <= uVar20) goto LAB_0c30f748;
      iVar13 = unaff_r7 + 0x35;
    }
    uVar3 = (**(code **)(**(int **)(unaff_r4 + 0xc) + 0x14))
                      (*(int **)(unaff_r4 + 0xc),*(undefined1 *)(iVar13 + uVar20));
    if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
      iVar13 = *(int *)(unaff_r7 + 0x3c);
    }
    else {
      iVar13 = unaff_r7 + 0x35;
    }
    *(undefined1 *)(iVar13 + uVar20) = uVar3;
    uVar20 = uVar20 + 1;
  } while( true );
code_r0x0c3102b2:
  if (puVar18 != (undefined1 *)0x0) {
    *puVar18 = uVar3;
  }
  puVar24[6] = puVar18 + 1;
  goto LAB_0c3101fa;
}


