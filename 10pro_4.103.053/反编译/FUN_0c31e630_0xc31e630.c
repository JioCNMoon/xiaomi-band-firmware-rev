// FUN_0c31e630 @ 0xc31e630  (thumb)

undefined4 FUN_0c31e630(int *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *puVar7;
  byte *pbVar8;
  byte bVar9;
  undefined1 *puVar10;
  uint unaff_r4;
  int iVar11;
  uint uVar12;
  ushort *puVar13;
  ushort *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  undefined1 *puVar20;
  int iVar21;
  uint unaff_r9;
  undefined1 *puVar22;
  uint unaff_r10;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  undefined4 uStack_50;
  int iStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_3c;
  undefined1 auStack_34 [2];
  undefined4 uStack_32;
  undefined4 uStack_2e;
  
  puVar7 = (undefined4 *)*param_1;
  uVar18 = puVar7[4];
  iVar16 = *(int *)*puVar7;
  bVar9 = *(byte *)(iVar16 + 0x17b);
  if ((uVar18 & 4) == 0) {
    if ((((bVar9 & 4) == 0) && (*(short *)(iVar16 + 0x174) == 0)) || ((uVar18 & 1) != 0)) {
      uStack_3c = 0xff;
      iStack_4c = 1;
      uStack_48 = 0xff;
      uStack_44 = 0xff;
      goto LAB_0c31e670;
    }
    pbVar8 = (byte *)param_1[4];
    if (pbVar8 != (byte *)0x0) {
      uStack_3c = (uint)pbVar8[1];
      if ((uVar18 & 2) == 0) {
        iStack_4c = 1;
        uStack_48 = uStack_3c;
        uStack_44 = uStack_3c;
      }
      else {
        iStack_4c = 1;
        uStack_48 = (uint)pbVar8[2];
        uStack_44 = (uint)*pbVar8;
      }
      goto LAB_0c31e670;
    }
  }
  else {
    if ((((bVar9 & 4) == 0) && (*(short *)(iVar16 + 0x174) == 0)) || ((uVar18 & 1) != 0)) {
      unaff_r4 = 2;
      iStack_4c = 2;
      uStack_48 = 0xffff;
      uStack_3c = 0xffff;
      uStack_44 = 0xffff;
    }
    else {
      uStack_3c = uVar18 & 1;
      iStack_4c = 2;
      uStack_48 = uStack_3c;
      uStack_44 = uStack_3c;
    }
LAB_0c31e670:
    if (-1 < (int)((uint)*(ushort *)(iVar16 + 0x362) << 0x1f)) {
      if (*(char *)(iVar16 + 0x17c) == '\x10') {
        uVar6 = 100000;
        if ((puVar7[5] & 4) != 0) {
          uVar6 = 0xb18f;
        }
      }
      else {
        uVar6 = 0xb18f;
      }
      *(undefined4 *)(iVar16 + 0x318) = uVar6;
      *(ushort *)(iVar16 + 0x362) = *(ushort *)(iVar16 + 0x362) | 1;
    }
    switch(bVar9) {
    case 0:
      if (*(byte *)(iVar16 + 0x17c) < 9) {
        unaff_r4 = 1 << (uint)*(byte *)(iVar16 + 0x17c);
        if (unaff_r4 <= (uint)puVar7[6]) {
          unaff_r10 = 0xff / (unaff_r4 - 1);
          if (*(short *)(iVar16 + 0x174) == 0) {
            unaff_r9 = 0x100;
            uStack_50 = 0;
          }
          else {
            unaff_r9 = (uint)*(ushort *)(iVar16 + 0x1e8);
            if ((uVar18 & 1) != 0) goto LAB_0c31f07e;
            uStack_50 = 0xffff;
            if (iStack_4c != 2) {
              uStack_50 = 0xff;
            }
          }
          goto LAB_0c31ee5e;
        }
LAB_0c31f30a:
        FUN_0c31bab8(iVar16,0x2cbf6c0c);
      }
      else if (0xff < (uint)puVar7[6]) {
        iVar21 = 0;
        do {
          iVar25 = iVar21 + 1;
          FUN_0c31e0f8(param_1,iVar21,iVar21,iVar21,iVar21,1);
          iVar21 = iVar25;
        } while (iVar25 != 0x100);
        if (*(short *)(iVar16 + 0x174) == 0) {
LAB_0c31eb28:
          unaff_r10 = 0x100;
          unaff_r9 = 0;
          unaff_r4 = 0x100;
          goto LAB_0c31e7a6;
        }
        if ((uVar18 & 1) == 0) {
          if ((uStack_44 == uStack_3c) && (uStack_3c == uStack_48)) goto joined_r0x0c31ee2a;
          uVar6 = 0xffff;
          if (iStack_4c != 2) {
            uVar6 = 0xff;
          }
        }
        else {
          uVar6 = 0;
        }
        FUN_0c31d450(param_1,0xfe,uStack_44,uStack_3c,uStack_48,uVar6,iStack_4c);
        unaff_r10 = 0xfe;
        unaff_r9 = 2;
        unaff_r4 = 0x100;
LAB_0c31eeea:
        if (*(short *)(iVar16 + 0x174) == 0) goto LAB_0c31e7a6;
        iVar21 = 1;
LAB_0c31eef8:
        if (-1 < (int)((uint)*(byte *)(iVar16 + 0x17b) << 0x1d)) {
          FUN_0c320354(iVar16);
        }
LAB_0c31ef02:
        if (iVar21 == 1) goto LAB_0c31e7a6;
        goto LAB_0c31e7b0;
      }
      FUN_0c31bab8(iVar16,0x2cbf6c30);
LAB_0c31f31a:
      puVar7[6] = unaff_r4;
      goto LAB_0c31e8ba;
    default:
      FUN_0c31bab8(iVar16,0x2cbf6da8);
LAB_0c31f07e:
      uStack_50 = 0;
LAB_0c31ee5e:
      iVar21 = 0;
      uVar18 = 0;
      do {
        while (unaff_r9 == uVar18) {
          FUN_0c31d450(param_1,unaff_r9,uStack_44,uStack_3c,uStack_48,uStack_50,iStack_4c);
          iVar21 = iVar21 + unaff_r10;
          uVar18 = unaff_r9 + 1;
          if (unaff_r4 == unaff_r9 + 1) goto LAB_0c31e89e;
        }
        uVar26 = uVar18 + 1;
        FUN_0c31e0f8(param_1,uVar18,iVar21,iVar21,iVar21,3);
        iVar21 = iVar21 + unaff_r10;
        uVar18 = uVar26;
      } while (unaff_r4 != uVar26);
LAB_0c31e89e:
      bVar9 = *(byte *)(iVar16 + 0x17c);
      if (bVar9 < 8) goto LAB_0c31ebf6;
      goto LAB_0c31e8a8;
    case 2:
    case 6:
      unaff_r9 = uVar18 & 2;
      if (unaff_r9 != 0) {
        uVar26 = puVar7[6];
        if ((bVar9 == 6) || (*(short *)(iVar16 + 0x174) != 0)) {
          if ((uVar18 & 1) == 0) {
            iVar21 = (uVar18 & 3) + 1;
            iVar21 = -((int)(uVar18 << 0x1d) >> 0x1f) * iVar21 + iVar21;
            if (uVar26 < 0xf4) goto LAB_0c31f302;
            iVar25 = 0;
            iVar23 = 0;
            do {
              iVar24 = 0;
              iVar19 = iVar25;
              do {
                iVar17 = 0;
                iVar11 = iVar19;
                do {
                  iVar15 = iVar17 + 0x33;
                  FUN_0c31e0f8(param_1,iVar11,iVar23,iVar24,iVar17,1);
                  iVar11 = iVar11 + 1;
                  iVar17 = iVar15;
                } while (iVar15 != 0x132);
                iVar24 = iVar24 + 0x33;
                iVar19 = iVar19 + 6;
              } while (iVar24 != 0x132);
              iVar23 = iVar23 + 0x33;
              iVar25 = iVar25 + 0x24;
            } while (iVar25 != 0xd8);
            FUN_0c31d450(param_1,0xd8,uStack_44,uStack_3c,uStack_48,0,iStack_4c);
            uVar18 = uStack_44;
            uVar26 = uStack_3c;
            uVar12 = uStack_3c;
            if (iStack_4c == 2) {
              uVar18 = uStack_44 * 0xff >> 0xf;
              uVar12 = uStack_3c * 0xff >> 0xf;
              uVar26 = uStack_48 * 0xff >> 0xf;
              uVar18 = ((uint)*(ushort *)(uVar18 * 2 + 0x2cd9e51c) +
                       ((uStack_44 * 0x1fe0000 >> 0x11) * (uint)*(byte *)(uVar18 + 0x2cd9e31c) >>
                       0xc)) * 0x10000 >> 0x18;
              uVar26 = ((uint)*(ushort *)(uVar26 * 2 + 0x2cd9e51c) +
                       ((uint)*(byte *)(uVar26 + 0x2cd9e31c) * (uStack_48 * 0x1fe0000 >> 0x11) >>
                       0xc)) * 0x10000 >> 0x18;
              uVar12 = ((uint)*(ushort *)(uVar12 * 2 + 0x2cd9e51c) +
                       ((uint)*(byte *)(uVar12 + 0x2cd9e31c) * (uStack_3c * 0x1fe0000 >> 0x11) >>
                       0xc)) * 0x10000 >> 0x18;
            }
            iVar21 = FUN_0ca4ed90(iVar21 * 0xd8 + param_1[3],
                                  iVar21 * ((uVar26 * 5 + 0x82 >> 8) +
                                            ((uVar12 * 5 + 0x82 >> 8) + (uVar18 * 5 + 0x82 >> 8) * 6
                                            ) * 6 & 0xff) + param_1[3],iVar21);
            if (iVar21 == 0) {
              auStack_34[0] = 0;
              uStack_32 = CONCAT22((undefined2)uStack_3c,(short)uStack_44);
              uStack_2e = CONCAT22((undefined2)uStack_3c,(short)uStack_48);
              FUN_0c320090(iVar16,auStack_34,1,0,0);
              goto LAB_0c31e734;
            }
            uVar18 = 0;
            iVar21 = 0xe5;
            do {
              uVar26 = 0;
              iVar25 = iVar21 + -9;
              do {
                iVar23 = iVar25;
                uVar12 = 0;
                iVar25 = iVar23 + -3;
                do {
                  iVar19 = iVar25 + 1;
                  uVar6 = FUN_0c31dfd4(param_1,uVar18,1,0x80,uStack_44,iStack_4c);
                  uVar4 = FUN_0c31dfd4(param_1,uVar26,1,0x80,uStack_3c,iStack_4c);
                  uVar5 = FUN_0c31dfd4(param_1,uVar12,1,0x80,uStack_48,iStack_4c);
                  FUN_0c31d450(param_1,iVar25,uVar6,uVar4,uVar5,0,iStack_4c);
                  uVar12 = uVar12 << 1 | 0x7f;
                  iVar25 = iVar19;
                } while (iVar19 != iVar23);
                uVar26 = uVar26 << 1 | 0x7f;
                iVar25 = iVar23 + 3;
              } while (iVar21 != iVar23 + 3);
              uVar18 = uVar18 << 1 | 0x7f;
              iVar21 = iVar23 + 0xc;
            } while (iVar23 != 0xf4);
          }
          else {
            if (uVar26 < 0xf4) {
              FUN_0c31bab8(iVar16,0x2cbf6d14);
LAB_0c31f302:
              FUN_0c31bab8(iVar16,0x2cbf6d3c);
              goto LAB_0c31f30a;
            }
            iVar21 = 0;
            iVar25 = 0;
            do {
              iVar19 = 0;
              iVar23 = iVar25;
              do {
                iVar24 = 0;
                iVar17 = iVar23;
                do {
                  iVar11 = iVar24 + 0x33;
                  FUN_0c31e0f8(param_1,iVar17,iVar21,iVar19,iVar24,1);
                  iVar17 = iVar17 + 1;
                  iVar24 = iVar11;
                } while (iVar11 != 0x132);
                iVar19 = iVar19 + 0x33;
                iVar23 = iVar23 + 6;
              } while (iVar19 != 0x132);
              iVar21 = iVar21 + 0x33;
              iVar25 = iVar25 + 0x24;
            } while (iVar25 != 0xd8);
            FUN_0c31d450(param_1,0xd8,0xff,0xff,0xff,0,1);
            iVar21 = 0xe5;
            uVar18 = 0;
            do {
              uVar26 = 0;
              iVar25 = iVar21 + -9;
              do {
                iVar23 = iVar25;
                uVar12 = 0;
                iVar25 = iVar23 + -3;
                do {
                  iVar19 = iVar25 + 1;
                  FUN_0c31d450(param_1,iVar25,uVar18,uVar26,uVar12,0x80,1);
                  uVar12 = uVar12 << 1 | 0x7f;
                  iVar25 = iVar19;
                } while (iVar19 != iVar23);
                uVar26 = uVar26 << 1 | 0x7f;
                iVar25 = iVar23 + 3;
              } while (iVar23 + 3 != iVar21);
              uVar18 = uVar18 << 1 | 0x7f;
              iVar21 = iVar23 + 0xc;
            } while (iVar23 != 0xf4);
          }
          unaff_r4 = 0xf4;
          unaff_r10 = 0xd8;
          unaff_r9 = 4;
          goto LAB_0c31eeea;
        }
        if (0xd7 < uVar26) {
          iVar21 = 0;
          iVar25 = 0;
          do {
            iVar19 = 0;
            iVar23 = iVar21;
            do {
              iVar24 = 0;
              iVar17 = iVar23;
              do {
                iVar11 = iVar24 + 0x33;
                FUN_0c31e0f8(param_1,iVar17,iVar25,iVar19,iVar24,1);
                iVar17 = iVar17 + 1;
                iVar24 = iVar11;
              } while (iVar11 != 0x132);
              iVar19 = iVar19 + 0x33;
              iVar23 = iVar23 + 6;
            } while (iVar19 != 0x132);
            iVar25 = iVar25 + 0x33;
            iVar21 = iVar21 + 0x24;
          } while (iVar21 != 0xd8);
LAB_0c31e734:
          unaff_r10 = 0x100;
          unaff_r9 = 3;
          unaff_r4 = 0xd8;
          goto LAB_0c31e7a6;
        }
        goto LAB_0c31f342;
      }
      FUN_0c320404(iVar16,1,0xffffffff);
      uVar6 = extraout_r1;
      if (*(char *)(iVar16 + 0x17b) == '\x06') goto LAB_0c31eb6a;
      uVar26 = puVar7[6];
      if (*(short *)(iVar16 + 0x174) != 0) goto LAB_0c31eb6e;
      if (0xff < uVar26) {
LAB_0c31eb8c:
        iVar21 = 0;
        do {
          iVar25 = iVar21 + 1;
          FUN_0c31e0f8(param_1,iVar21,iVar21,iVar21,iVar21,1);
          iVar21 = iVar25;
        } while (iVar25 != 0x100);
        if ((*(char *)(iVar16 + 0x17b) != '\x06') && (*(short *)(iVar16 + 0x174) == 0)) {
          unaff_r4 = 0x100;
          unaff_r10 = 0x100;
          goto LAB_0c31e7a6;
        }
        if (iStack_4c == 2) {
          uVar18 = uStack_3c * 0xff >> 0xf;
          uVar18 = ((uint)*(ushort *)(uVar18 * 2 + 0x2cd9e51c) +
                   ((uint)*(byte *)(uVar18 + 0x2cd9e31c) * (uStack_3c * 0x1fe0000 >> 0x11) >> 0xc))
                   * 0x10000 >> 0x18;
          FUN_0c31d450(param_1,uVar18,uStack_3c,uStack_3c,uStack_3c,0,2);
          iVar21 = 1;
          uStack_3c = uVar18;
        }
        else {
          iVar21 = 1;
        }
LAB_0c31f10e:
        unaff_r10 = 0x100;
        unaff_r4 = 0x100;
        uStack_32 = CONCAT22((undefined2)uStack_3c,(undefined2)uStack_3c);
        auStack_34[0] = 0;
        uStack_2e = uStack_32;
        FUN_0c320090(iVar16,auStack_34,1,0,0);
        if (*(short *)(iVar16 + 0x174) != 0) goto LAB_0c31eef8;
        goto LAB_0c31ef02;
      }
      do {
        FUN_0c31bab8(iVar16,0x2cbf6cec);
        uVar6 = extraout_r1_00;
LAB_0c31eb6a:
        uVar26 = puVar7[6];
LAB_0c31eb6e:
        if ((uVar18 & 1) != 0) {
          if (uVar26 < 0x100) {
            FUN_0c31bab8(iVar16,0x2cbf6cc8);
            goto LAB_0c31f32a;
          }
          unaff_r4 = FUN_0c31e594(param_1);
          unaff_r10 = 0xe7;
          unaff_r9 = 1;
          goto LAB_0c31eeea;
        }
      } while (uVar26 < 0x100);
      iVar21 = *(int *)(iVar16 + 0x318);
      if ((iVar21 < 100000) &&
         ((iVar21 == 0 ||
          (iVar21 = iVar21 * 0xb + 2, iVar21 = FUN_0c31a998(iVar21 / 5,uVar6,iVar21 * 0x66666667),
          iVar21 == 0)))) goto LAB_0c31eb8c;
      iVar21 = 0;
      do {
        iVar25 = iVar21 + 1;
        FUN_0c31e0f8(param_1,iVar21,iVar21,iVar21,iVar21,3);
        iVar21 = iVar25;
      } while (iVar25 != 0x100);
      if ((*(char *)(iVar16 + 0x17b) == '\x06') || (*(short *)(iVar16 + 0x174) != 0)) {
        uVar18 = uStack_3c;
        if (iStack_4c == 1) {
          uVar18 = (uint)*(ushort *)(uStack_3c * 2 + 0x2cd9e91c);
        }
        iVar21 = FUN_0c31aaf0(uVar18,*(undefined4 *)(iVar16 + 0x318));
        uVar18 = iVar21 * 0xff + 0x807fU >> 0x10;
        FUN_0c31d450(param_1,uVar18,uStack_3c,uStack_3c,uStack_3c,0,iStack_4c);
        iVar21 = 3;
        uStack_3c = uVar18;
        goto LAB_0c31f10e;
      }
      unaff_r4 = 0x100;
      unaff_r10 = 0x100;
LAB_0c31e7b0:
      if (8 < *(byte *)(iVar16 + 0x17c)) {
        FUN_0c320120(iVar16);
      }
      if ((0x100 < unaff_r4) || ((uint)puVar7[6] < unaff_r4)) {
        do {
          while( true ) {
            FUN_0c31bab8(iVar16,0x2cbf6dc0);
LAB_0c31ebf6:
            FUN_0c3285a0(iVar16);
            bVar9 = *(byte *)(iVar16 + 0x17c);
LAB_0c31e8a8:
            if (8 < bVar9) break;
            if (unaff_r4 <= (uint)puVar7[6]) {
              puVar7[6] = unaff_r4;
              goto LAB_0c31e8ba;
            }
          }
          FUN_0c320120(iVar16);
        } while ((uint)puVar7[6] < unaff_r4);
        goto LAB_0c31f31a;
      }
      puVar7[6] = unaff_r4;
      switch(unaff_r9) {
      case 1:
        if (unaff_r10 == 0xe7) goto LAB_0c31eaca;
        break;
      case 2:
        goto code_r0x0c31eae6;
      case 3:
        if (unaff_r10 == 0x100) goto LAB_0c31eaca;
        break;
      case 4:
        if (unaff_r10 == 0xd8) goto LAB_0c31eaca;
        break;
      default:
        goto LAB_0c31f35a;
      }
      goto LAB_0c31eade;
    case 3:
      puVar10 = *(undefined1 **)(iVar16 + 0x168);
      uVar26 = (uint)*(ushort *)(iVar16 + 0x174);
      if (uVar26 == 0) {
        iVar21 = 0;
        uVar18 = 0;
      }
      else {
        iVar21 = *(int *)(iVar16 + 0x1dc);
        if (iVar21 == 0) {
          uVar18 = 0;
          uVar26 = 0;
        }
        else {
          uVar18 = ~uVar18 & 1;
        }
      }
      uVar12 = (uint)*(ushort *)(iVar16 + 0x16c);
      unaff_r4 = uVar12;
      if (0xff < uVar12) {
        unaff_r4 = 0x100;
      }
      if (unaff_r4 <= (uint)puVar7[6]) {
        if (uVar12 != 0) {
          if (uVar18 == 0) {
            if (uVar26 != 0) {
              uVar18 = uVar26;
              if (unaff_r4 <= uVar26) {
                uVar18 = unaff_r4;
              }
              puVar22 = (undefined1 *)(iVar21 + -1);
              puVar20 = puVar10;
              uVar12 = 0;
              do {
                puVar1 = puVar20 + 1;
                uVar3 = *puVar20;
                puVar22 = puVar22 + 1;
                puVar2 = puVar20 + 2;
                puVar20 = puVar20 + 3;
                uVar26 = uVar12 + 1;
                FUN_0c31d450(param_1,uVar12,uVar3,*puVar1,*puVar2,*puVar22,3);
                uVar12 = uVar26;
              } while (uVar26 < uVar18);
              if (unaff_r4 <= uVar26) goto LAB_0c31e89e;
            }
            puVar10 = puVar10 + uVar26 * 3;
            do {
              uVar18 = uVar26 + 1;
              FUN_0c31d450(param_1,uVar26,*puVar10,puVar10[1],puVar10[2],0xff,3);
              puVar10 = puVar10 + 3;
              uVar26 = uVar18;
            } while (uVar18 < unaff_r4);
          }
          else {
            uVar18 = uVar26;
            if (uVar26 != 0) {
              uVar18 = 0;
              if (unaff_r4 <= uVar26) {
                uVar26 = unaff_r4;
              }
              pbVar8 = (byte *)(iVar21 + -1);
              puVar22 = puVar10;
              do {
                pbVar8 = pbVar8 + 1;
                bVar9 = *pbVar8;
                if (bVar9 == 0xff) {
                  FUN_0c31d450(param_1,uVar18,*puVar22,puVar22[1],puVar22[2],0xff,3);
                }
                else if (bVar9 == 0) {
                  FUN_0c31d450(param_1,uVar18,uStack_44,uStack_3c,uStack_48,0,iStack_4c);
                }
                else {
                  uVar6 = FUN_0c31dfd4(param_1,*puVar22,3,bVar9,uStack_44,iStack_4c);
                  uVar4 = FUN_0c31dfd4(param_1,puVar22[1],3,*pbVar8,uStack_3c,iStack_4c);
                  uVar5 = FUN_0c31dfd4(param_1,puVar22[2],3,*pbVar8,uStack_48,iStack_4c);
                  uVar12 = (uint)*pbVar8;
                  if (iStack_4c == 2) {
                    uVar12 = uVar12 * 0x101;
                  }
                  FUN_0c31d450(param_1,uVar18,uVar6,uVar4,uVar5,uVar12,iStack_4c);
                }
                uVar18 = uVar18 + 1;
                puVar22 = puVar22 + 3;
              } while (uVar18 < uVar26);
              if (unaff_r4 <= uVar18) goto LAB_0c31e89e;
            }
            puVar10 = puVar10 + uVar18 * 3;
            do {
              uVar26 = uVar18 + 1;
              FUN_0c31d450(param_1,uVar18,*puVar10,puVar10[1],puVar10[2],0xff,3);
              puVar10 = puVar10 + 3;
              uVar18 = uVar26;
            } while (uVar26 < unaff_r4);
          }
        }
        goto LAB_0c31e89e;
      }
      break;
    case 4:
      unaff_r9 = uVar18 & 1;
      uVar26 = puVar7[6];
      if (unaff_r9 == 0) {
        if (((uVar18 & 2) == 0) || ((uStack_44 == uStack_3c && (uStack_44 == uStack_48)))) {
          if (0xff < uVar26) {
            iVar21 = 0;
            do {
              iVar25 = iVar21 + 1;
              FUN_0c31e0f8(param_1,iVar21,iVar21,iVar21,iVar21,1);
              iVar21 = iVar25;
            } while (iVar25 != 0x100);
joined_r0x0c31ee2a:
            if (iStack_4c == 2) {
              uVar18 = uStack_3c * 0xff >> 0xf;
              uVar18 = ((uint)*(ushort *)(uVar18 * 2 + 0x2cd9e51c) +
                       ((uint)*(byte *)(uVar18 + 0x2cd9e31c) * (uStack_3c * 0x1fe0000 >> 0x11) >>
                       0xc)) * 0x10000 >> 0x18;
              FUN_0c31d450(param_1,uVar18,uStack_3c,uStack_3c,uStack_3c,0xffff,2);
              uStack_3c = uVar18;
            }
            uStack_32 = CONCAT22((undefined2)uStack_3c,(undefined2)uStack_3c);
            auStack_34[0] = 0;
            uStack_2e = uStack_32;
            FUN_0c320090(iVar16,auStack_34,1,0,0);
            goto LAB_0c31eb28;
          }
        }
        else {
          if (0xff < uVar26) {
            uVar18 = 0x73;
            iVar21 = 0;
            do {
              uVar26 = uVar18 / 0xe7;
              iVar25 = iVar21 + 1;
              FUN_0c31e0f8(param_1,iVar21,uVar26,uVar26,uVar26,1);
              uVar18 = uVar18 + 0x100;
              iVar21 = iVar25;
            } while (iVar25 != 0xe7);
            if (iStack_4c == 2) {
              FUN_0c31d450(param_1,0xe7,uStack_44,uStack_3c,uStack_48,0xffff,2);
            }
            else {
              FUN_0c31d450(param_1,0xe7,uStack_44,uStack_3c,uStack_48,0xff,1);
              uStack_44 = (uint)*(ushort *)(uStack_44 * 2 + 0x2cd9e91c);
              uStack_3c = (uint)*(ushort *)(uStack_3c * 2 + 0x2cd9e91c);
              uStack_48 = (uint)*(ushort *)(uStack_48 * 2 + 0x2cd9e91c);
            }
            iVar21 = 1;
            iVar25 = uStack_44 * -0x33;
            iStack_4c = uStack_44 * 0xcc;
            iVar23 = uStack_3c * -0x33;
            uStack_44 = uStack_3c * 0xcc;
            uStack_3c = uStack_48 * 0xcc;
            do {
              iVar19 = iVar21 * 6 + 0xe2;
              puVar13 = (ushort *)0x2cd9e91c;
              do {
                puVar14 = puVar13 + 0x33;
                iVar24 = iVar21 * (uint)*puVar13 * 0x33;
                uVar26 = iVar24 + uStack_3c >> 0xf;
                uVar18 = iVar24 + uStack_44 >> 0xf;
                uVar12 = (uint)(iVar24 + iStack_4c) >> 0xf;
                FUN_0c31e0f8(param_1,iVar19,
                             ((uint)*(ushort *)(uVar12 * 2 + 0x2cd9e51c) +
                             ((iVar24 + iStack_4c & 0x7fffU) * (uint)*(byte *)(uVar12 + 0x2cd9e31c)
                             >> 0xc)) * 0x10000 >> 0x18,
                             ((uint)*(ushort *)(uVar18 * 2 + 0x2cd9e51c) +
                             ((iVar24 + uStack_44 & 0x7fff) * (uint)*(byte *)(uVar18 + 0x2cd9e31c)
                             >> 0xc)) * 0x10000 >> 0x18,
                             ((uint)*(ushort *)(uVar26 * 2 + 0x2cd9e51c) +
                             ((uint)*(byte *)(uVar26 + 0x2cd9e31c) * (iVar24 + uStack_3c & 0x7fff)
                             >> 0xc)) * 0x10000 >> 0x18,1);
                iVar19 = iVar19 + 1;
                puVar13 = puVar14;
              } while (puVar14 != (ushort *)0x2cd9eb80);
              iStack_4c = iStack_4c + iVar25;
              iVar21 = iVar21 + 1;
              uStack_44 = uStack_44 + iVar23;
              uStack_3c = uStack_3c + uStack_48 * -0x33;
            } while (iVar21 != 5);
            unaff_r10 = 0xe7;
            unaff_r9 = 1;
            unaff_r4 = 0x100;
            goto LAB_0c31e7a6;
          }
LAB_0c31f32a:
          FUN_0c31bab8(iVar16,0x2cbf6ca4);
        }
        FUN_0c31bab8(iVar16,0x2cbf6c7c);
      }
      else if (0xff < uVar26) {
        unaff_r4 = FUN_0c31e594(param_1);
        unaff_r10 = 0xe7;
LAB_0c31e7a6:
        FUN_0c320190(iVar16,0,220000);
        goto LAB_0c31e7b0;
      }
      FUN_0c31bab8(iVar16,0x2cbf6c54);
LAB_0c31f342:
      FUN_0c31bab8(iVar16,0x2cbf6d64);
    }
    FUN_0c31bab8(iVar16,0x2cbf6d84);
  }
  FUN_0c31bab8(iVar16,0x2cbf6bcc);
LAB_0c31f35a:
  if (unaff_r10 == 0x100) {
LAB_0c31e8ba:
    unaff_r9 = 0;
  }
  else {
LAB_0c31eade:
    do {
      FUN_0c31bab8(iVar16,0x2cbf6de8);
code_r0x0c31eae6:
    } while ((unaff_r4 <= unaff_r10) || (unaff_r10 != 0xfe));
  }
LAB_0c31eaca:
  param_1[10] = unaff_r9;
  return 1;
}


