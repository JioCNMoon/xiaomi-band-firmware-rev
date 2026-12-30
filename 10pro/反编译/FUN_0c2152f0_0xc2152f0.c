// FUN_0c2152f0 @ 0xc2152f0  (thumb)

ushort * FUN_0c2152f0(void)

{
  byte bVar1;
  ushort uVar2;
  ushort *puVar3;
  int *piVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  bool bVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  uint unaff_r4;
  ushort *puVar15;
  ushort *unaff_r5;
  ushort *puVar16;
  ushort *unaff_r6;
  int unaff_r7;
  ushort *unaff_r8;
  undefined4 uVar17;
  uint unaff_r9;
  uint uVar18;
  ushort *unaff_r10;
  ushort *unaff_r11;
  
  do {
    if (unaff_r9 - 0x41 < 0x1a) {
      unaff_r9 = unaff_r9 + 0x20;
    }
LAB_0c2152a8:
    do {
      if (unaff_r4 != unaff_r9) goto LAB_0c214bd6;
code_r0x0c2152ae:
      if (unaff_r5 <= unaff_r10) {
        uVar18 = *(uint *)(unaff_r7 + 0xc);
        puVar15 = unaff_r11;
        puVar16 = unaff_r6;
        unaff_r10 = unaff_r8;
        goto LAB_0c214adc;
      }
      if (*(ushort **)unaff_r8 == unaff_r6) {
LAB_0c214bd6:
        if (*(int *)(unaff_r7 + 0x60) != 0) {
          return (ushort *)0x0;
        }
        puVar15 = (ushort *)0x0;
LAB_0c214cf4:
        if (*(int *)(unaff_r8 + 0x18) == 0) {
          return puVar15;
        }
        iVar6 = *(int *)(unaff_r8 + 0x18) + -1;
        unaff_r10 = (ushort *)(*(int *)(unaff_r8 + 0x12) * iVar6 + *(int *)(unaff_r8 + 0x14));
        while (bVar1 = (byte)*unaff_r10, bVar1 != 0) {
          if (bVar1 == 3) {
            if (puVar15 != (ushort *)0x0) goto LAB_0c214d0e;
            func_0x0c4c8db0(*(undefined4 *)(unaff_r7 + 0x10),unaff_r10 + 8,
                            *(int *)(unaff_r8 + 6) << 3);
            uVar18 = (uint)*(byte *)((int)unaff_r10 + 1);
            func_0x0c4c8db0(*(undefined4 *)(unaff_r7 + 0x1c),
                            unaff_r10 + 8 + *(int *)(unaff_r8 + 6) * 4,uVar18 << 2);
            puVar16 = *(ushort **)(unaff_r10 + 4);
            piVar4 = *(int **)(unaff_r10 + 6);
            iVar6 = piVar4[3];
            if (iVar6 != 0) {
              if (*(int *)(unaff_r7 + 0x18) == 0) {
                puVar16 = (ushort *)((int)puVar16 - iVar6);
              }
              else if (*(int *)(unaff_r7 + 0x18) == 2) {
                iVar13 = 0;
                puVar15 = puVar16;
                do {
                  puVar16 = puVar15 + -1;
                  if (((puVar15[-1] - 0xdc00 < 0x400) && (*(ushort **)unaff_r8 < puVar16)) &&
                     (puVar15[-2] - 0xd800 < 0x400)) {
                    puVar16 = puVar15 + -2;
                  }
                  iVar13 = iVar13 + 1;
                  puVar15 = puVar16;
                } while (iVar13 != iVar6);
              }
              else {
                puVar16 = puVar16 + -iVar6;
              }
            }
            iVar13 = *(int *)(unaff_r10 + 2);
            iVar6 = *piVar4;
            *(int *)(unaff_r10 + 2) = iVar13 + -1;
            *(ushort **)(unaff_r10 + 4) = puVar16;
            if (iVar13 + -1 == 0) {
              *(int *)(unaff_r8 + 0x18) = *(int *)(unaff_r8 + 0x18) + -1;
            }
            puVar15 = (ushort *)((int)piVar4 + iVar6 + 0x10);
            goto LAB_0c214adc;
          }
          if (bVar1 != 1) {
            if ((bVar1 == 2) && (puVar15 == (ushort *)0x0)) goto LAB_0c214fb0;
            puVar15 = (ushort *)0x0;
            goto LAB_0c214d0e;
          }
          if (puVar15 != (ushort *)0x0) goto LAB_0c214fc0;
LAB_0c214d0e:
          *(int *)(unaff_r8 + 0x18) = iVar6;
          unaff_r10 = (ushort *)((int)unaff_r10 - *(int *)(unaff_r8 + 0x12));
          if (iVar6 == 0) {
            return puVar15;
          }
          iVar6 = iVar6 + -1;
        }
        if (puVar15 != (ushort *)0x0) goto LAB_0c214d0e;
LAB_0c214fb0:
        func_0x0c4c8db0(*(undefined4 *)(unaff_r7 + 0x10),unaff_r10 + 8,*(int *)(unaff_r8 + 6) << 3);
LAB_0c214fc0:
        uVar18 = (uint)*(byte *)((int)unaff_r10 + 1);
        puVar16 = *(ushort **)(unaff_r10 + 4);
        puVar15 = *(ushort **)(unaff_r10 + 6);
        func_0x0c4c8db0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r10 + *(int *)(unaff_r8 + 6) * 4 + 8,
                        uVar18 << 2);
        *(int *)(unaff_r8 + 0x18) = *(int *)(unaff_r8 + 0x18) + -1;
LAB_0c214adc:
        unaff_r6 = puVar16;
        puVar3 = puVar15;
        puVar15 = (ushort *)((int)puVar3 + 1);
        uVar7 = (uint)(byte)*puVar3;
        puVar16 = unaff_r6;
        switch(uVar7) {
        case 1:
          unaff_r11 = (ushort *)(uint)*(ushort *)((int)puVar3 + 1);
          puVar15 = (ushort *)((int)puVar3 + 3);
          break;
        case 2:
          unaff_r11 = *(ushort **)((int)puVar3 + 1);
          puVar15 = (ushort *)((int)puVar3 + 5);
          break;
        case 3:
          if (unaff_r6 == *(ushort **)(unaff_r7 + 0x14)) goto LAB_0c214bd6;
          iVar6 = *(int *)(unaff_r7 + 0x18);
          if (iVar6 == 0) {
            if (((byte)*unaff_r6 == 10) || ((byte)*unaff_r6 == 0xd)) goto LAB_0c214bd6;
code_r0x0c214d5c:
            puVar16 = (ushort *)((int)unaff_r6 + 1);
            goto LAB_0c214adc;
          }
          uVar7 = (uint)*unaff_r6;
          if (uVar7 - 0xd800 < 0x400) {
code_r0x0c214eae:
            if (((iVar6 != 2) || (*(ushort **)(unaff_r7 + 0x14) <= unaff_r6 + 1)) ||
               (0x3ff < unaff_r6[1] - 0xdc00)) goto code_r0x0c214eb4;
            puVar16 = unaff_r6 + 2;
            goto LAB_0c214adc;
          }
          if (((uVar7 == 10) || (uVar7 == 0xd)) || (uVar7 - 0x2028 < 2)) goto LAB_0c214bd6;
          goto code_r0x0c214eb4;
        case 4:
          if (unaff_r6 == *(ushort **)(unaff_r7 + 0x14)) goto LAB_0c214bd6;
          iVar6 = *(int *)(unaff_r7 + 0x18);
          if (iVar6 == 0) goto code_r0x0c214d5c;
          if (*unaff_r6 - 0xd800 < 0x400) goto code_r0x0c214eae;
code_r0x0c214eb4:
          puVar16 = unaff_r6 + 1;
          goto LAB_0c214adc;
        case 5:
          if (*(ushort **)unaff_r8 != unaff_r6) {
            if (*(int *)(unaff_r8 + 10) == 0) goto LAB_0c214bd6;
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              bVar1 = *(byte *)((int)unaff_r6 + -1);
              goto joined_r0x0c214e5c;
            }
            uVar7 = (uint)unaff_r6[-1];
            if (uVar7 - 0xdc00 < 0x400) goto LAB_0c214bd6;
code_r0x0c215176:
            if (((uVar7 != 10) && (uVar7 != 0xd)) && (1 < uVar7 - 0x2028)) goto LAB_0c214bd6;
          }
          goto LAB_0c214adc;
        case 6:
          if (unaff_r6 != *(ushort **)(unaff_r7 + 0x14)) {
            if (*(int *)(unaff_r8 + 10) == 0) goto LAB_0c214bd6;
            if (*(int *)(unaff_r7 + 0x18) != 0) {
              uVar7 = (uint)*unaff_r6;
              if (0x3ff < uVar7 - 0xd800) goto code_r0x0c215176;
              goto LAB_0c214bd6;
            }
            bVar1 = (byte)*unaff_r6;
joined_r0x0c214e5c:
            if ((bVar1 != 10) && (bVar1 != 0xd)) goto LAB_0c214bd6;
          }
          goto LAB_0c214adc;
        case 7:
          puVar15 = (ushort *)(*(int *)((int)puVar3 + 1) + 4 + (int)puVar15);
          goto LAB_0c214adc;
        case 8:
        case 9:
          puVar15 = (ushort *)((int)puVar3 + 5);
          if (uVar7 != 9) {
            puVar15 = (ushort *)(*(int *)((int)puVar3 + 1) + (int)puVar3 + 5);
          }
          iVar6 = FUN_0c214810(unaff_r8,*(undefined4 *)(unaff_r7 + 0x10),
                               *(undefined4 *)(unaff_r7 + 0x1c),uVar18);
          goto joined_r0x0c214b4c;
        case 10:
          goto code_r0x0c214cea;
        case 0xb:
        case 0xc:
          unaff_r5 = puVar3 + 1;
          if (*(uint *)(unaff_r8 + 6) <= (uint)*(byte *)((int)puVar3 + 1)) {
            FUN_0c124180(0x2cb3d998,0x8d4,0);
            goto code_r0x0c2156ae;
          }
          *(ushort **)
           (*(int *)(unaff_r7 + 0x10) +
           (uVar7 + 0x3ffffff5 + (uint)*(byte *)((int)puVar3 + 1) * 2) * 4) = unaff_r6;
          puVar15 = unaff_r5;
          goto LAB_0c214adc;
        case 0xd:
          uVar7 = (uint)(byte)puVar3[1];
          uVar8 = (uint)*(byte *)((int)puVar3 + 1);
          unaff_r5 = (ushort *)((int)puVar3 + 3);
          if (uVar7 < *(uint *)(unaff_r8 + 6)) {
            puVar15 = unaff_r5;
            if (uVar8 <= uVar7) {
              puVar12 = (undefined4 *)(*(int *)(unaff_r7 + 0x10) + uVar8 * 8);
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *puVar12 = 0;
                puVar12[1] = 0;
                puVar12 = puVar12 + 2;
              } while (uVar14 < (uVar7 + 1) - uVar8);
            }
          }
          else {
code_r0x0c2156ae:
            FUN_0c124180(0x2cb3d998,0x8dd,0);
code_r0x0c2156ba:
            *(uint *)(unaff_r7 + 0xc) = uVar18;
            while (unaff_r10 < unaff_r5) {
              if (*(ushort **)(unaff_r7 + 0x14) <= unaff_r6) goto LAB_0c214bd6;
              uVar18 = (uint)(byte)*unaff_r10;
              uVar7 = (uint)(byte)*unaff_r6;
              if (*(int *)(unaff_r8 + 0xc) != 0) {
                if (*(int *)(unaff_r8 + 0xe) == 0) {
                  if (uVar18 < 0x80) {
                    if (uVar18 - 0x61 < 0x1a) {
                      uVar18 = uVar18 - 0x20;
                    }
                  }
                  else {
                    iVar6 = FUN_0c218aec(unaff_r7 + 0x24,uVar18);
                    if ((iVar6 == 1) && (0x7f < *(uint *)(unaff_r7 + 0x24))) {
                      uVar18 = *(uint *)(unaff_r7 + 0x24);
                    }
                    if (*(int *)(unaff_r8 + 0xe) != 0) goto code_r0x0c2156f6;
                  }
code_r0x0c21571c:
                  if (uVar7 < 0x80) {
                    if (uVar7 - 0x61 < 0x1a) {
                      uVar7 = uVar7 - 0x20;
                    }
                  }
                  else {
                    iVar6 = FUN_0c218aec(unaff_r7 + 0x24,uVar7,0);
                    if ((iVar6 == 1) && (0x7f < *(uint *)(unaff_r7 + 0x24))) {
                      uVar7 = *(uint *)(unaff_r7 + 0x24);
                    }
                  }
                }
                else {
                  if (uVar18 < 0x80) {
                    if (uVar18 - 0x41 < 0x1a) {
                      uVar18 = uVar18 + 0x20;
                    }
                  }
                  else {
                    FUN_0c218aec(unaff_r7 + 0x24,uVar18,2);
                    uVar18 = *(uint *)(unaff_r7 + 0x24);
                    if (*(int *)(unaff_r8 + 0xe) == 0) goto code_r0x0c21571c;
                  }
code_r0x0c2156f6:
                  if (uVar7 < 0x80) {
                    if (uVar7 - 0x41 < 0x1a) {
                      uVar7 = uVar7 + 0x20;
                    }
                  }
                  else {
                    FUN_0c218aec(unaff_r7 + 0x24,uVar7,2);
                    uVar7 = *(uint *)(unaff_r7 + 0x24);
                  }
                }
              }
              unaff_r6 = (ushort *)((int)unaff_r6 + 1);
              unaff_r10 = (ushort *)((int)unaff_r10 + 1);
              if (uVar18 != uVar7) goto LAB_0c214bd6;
            }
            uVar18 = *(uint *)(unaff_r7 + 0xc);
            puVar15 = unaff_r11;
            puVar16 = unaff_r6;
          }
          goto LAB_0c214adc;
        case 0xe:
          iVar6 = *(int *)((int)puVar3 + 1);
          iVar13 = *(int *)(*(int *)(unaff_r7 + 0x1c) + (uVar18 + 0x3fffffff) * 4) + -1;
          *(int *)(*(int *)(unaff_r7 + 0x1c) + (uVar18 + 0x3fffffff) * 4) = iVar13;
          puVar15 = (ushort *)((int)puVar3 + 5);
          if (iVar13 != 0) {
            puVar15 = (ushort *)((int)puVar3 + 5 + iVar6);
          }
          goto LAB_0c214adc;
        case 0xf:
          *(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + uVar18 * 4) = *(undefined4 *)((int)puVar3 + 1)
          ;
          uVar18 = uVar18 + 1;
          puVar15 = (ushort *)((int)puVar3 + 5);
          goto LAB_0c214adc;
        case 0x10:
          uVar18 = uVar18 - 1;
          goto LAB_0c214adc;
        case 0x11:
        case 0x12:
          if (*(ushort **)unaff_r8 == unaff_r6) {
            bVar10 = false;
code_r0x0c21510e:
            if (unaff_r6 < *(ushort **)(unaff_r7 + 0x14)) {
              if (*(int *)(unaff_r7 + 0x18) == 0) goto code_r0x0c214c08;
code_r0x0c21511e:
              uVar8 = (uint)*unaff_r6;
              if (0x3ff < uVar8 - 0xd800) goto code_r0x0c214c0a;
            }
          }
          else {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              uVar8 = (uint)*(byte *)((int)unaff_r6 + -1);
              if (9 < uVar8 - 0x30) {
code_r0x0c215138:
                if ((uVar8 & 0xffffffdf) - 0x41 < 0x1a) {
                  bVar10 = true;
                }
                else {
                  bVar10 = uVar8 == 0x5f;
                }
                goto code_r0x0c21510e;
              }
              bVar10 = true;
              if (*(ushort **)(unaff_r7 + 0x14) <= unaff_r6) goto code_r0x0c214c18;
code_r0x0c214c08:
              uVar8 = (uint)(byte)*unaff_r6;
            }
            else {
              uVar8 = (uint)unaff_r6[-1];
              if (0x3ff < uVar8 - 0xdc00) {
                if (9 < uVar8 - 0x30) goto code_r0x0c215138;
                bVar10 = true;
                if (unaff_r6 < *(ushort **)(unaff_r7 + 0x14)) goto code_r0x0c21511e;
                goto code_r0x0c214c18;
              }
              if ((*(int *)(unaff_r7 + 0x18) != 2) || (*(ushort **)unaff_r8 <= unaff_r6 + -2)) {
                bVar10 = false;
                if (*(ushort **)(unaff_r7 + 0x14) <= unaff_r6) goto code_r0x0c214c18;
                goto code_r0x0c21511e;
              }
              if ((*(ushort **)(unaff_r7 + 0x14) <= unaff_r6) ||
                 (uVar8 = (uint)*unaff_r6, uVar8 - 0xd800 < 0x400)) {
                bVar10 = false;
                goto code_r0x0c214c18;
              }
              bVar10 = false;
            }
code_r0x0c214c0a:
            if ((uVar8 - 0x30 < 10) || ((uVar8 & 0xffffffdf) - 0x41 < 0x1a)) {
              bVar10 = (bool)(bVar10 ^ 1);
            }
            else if (uVar8 == 0x5f) {
              bVar10 = (bool)(bVar10 ^ 1);
            }
          }
code_r0x0c214c18:
          if ((uVar7 == 0x11) != bVar10) goto LAB_0c214bd6;
          goto LAB_0c214adc;
        case 0x13:
        case 0x14:
          uVar8 = (uint)*(byte *)((int)puVar3 + 1);
          unaff_r11 = puVar3 + 1;
          if (*(uint *)(unaff_r8 + 6) <= uVar8) goto LAB_0c214bd6;
          unaff_r10 = *(ushort **)(*(int *)(unaff_r7 + 0x10) + uVar8 * 8);
          unaff_r5 = *(ushort **)(*(int *)(unaff_r7 + 0x10) + uVar8 * 8 + 4);
          puVar15 = unaff_r11;
          if ((unaff_r10 != (ushort *)0x0) && (unaff_r5 != (ushort *)0x0)) {
            if (uVar7 == 0x13) {
              if (*(int *)(unaff_r7 + 0x18) == 0) goto code_r0x0c2156ba;
              *(ushort **)(unaff_r7 + 0xc) = unaff_r11;
              *(uint *)(unaff_r7 + 8) = uVar18;
              puVar15 = *(ushort **)(unaff_r7 + 0x14);
              while (unaff_r10 < unaff_r5) {
                unaff_r11 = unaff_r8;
                if (puVar15 <= unaff_r6) goto LAB_0c214bd6;
                puVar3 = unaff_r10 + 1;
                uVar18 = (uint)*unaff_r10;
                puVar16 = unaff_r6 + 1;
                uVar7 = (uint)*unaff_r6;
                if (uVar18 - 0xd800 < 0x400) {
                  if (*(int *)(unaff_r7 + 0x18) == 2) {
                    if ((puVar3 < unaff_r5) && (unaff_r10[1] - 0xdc00 < 0x400)) {
                      puVar3 = unaff_r10 + 2;
                      uVar18 = ((uVar18 & 0x3ff) << 10 | unaff_r10[1] & 0x3ff) + 0x10000;
                    }
                    if (0x3ff < uVar7 - 0xd800) goto code_r0x0c2155d8;
code_r0x0c215622:
                    if ((puVar16 < puVar15) && (unaff_r6[1] - 0xdc00 < 0x400)) {
                      puVar16 = unaff_r6 + 2;
                      uVar7 = ((uVar7 & 0x3ff) << 10 | unaff_r6[1] & 0x3ff) + 0x10000;
                    }
                  }
code_r0x0c215596:
                  if (*(int *)(unaff_r8 + 0xc) != 0) goto code_r0x0c2155e4;
                }
                else {
                  if (0x3ff < uVar7 - 0xd800) goto code_r0x0c215596;
                  if (*(int *)(unaff_r7 + 0x18) == 2) goto code_r0x0c215622;
code_r0x0c2155d8:
                  if (*(int *)(unaff_r8 + 0xc) == 0) goto LAB_0c214bd6;
code_r0x0c2155e4:
                  if (*(int *)(unaff_r8 + 0xe) == 0) {
                    if (uVar18 < 0x80) {
                      if (uVar18 - 0x61 < 0x1a) {
                        uVar18 = uVar18 - 0x20;
                      }
                    }
                    else {
                      iVar6 = FUN_0c218aec(unaff_r7 + 0x24,uVar18);
                      if (iVar6 != 1) goto code_r0x0c21581c;
                      if (0x7f < *(uint *)(unaff_r7 + 0x24)) {
                        uVar18 = *(uint *)(unaff_r7 + 0x24);
                      }
                      if (*(int *)(unaff_r8 + 0xe) != 0) goto code_r0x0c2155fc;
                    }
code_r0x0c215680:
                    if (uVar7 < 0x80) {
                      if (uVar7 - 0x61 < 0x1a) {
                        uVar7 = uVar7 - 0x20;
                      }
                    }
                    else {
                      iVar6 = FUN_0c218aec(unaff_r7 + 0x24,uVar7,0);
                      if ((iVar6 == 1) && (0x7f < *(uint *)(unaff_r7 + 0x24))) {
                        uVar7 = *(uint *)(unaff_r7 + 0x24);
                      }
                    }
                  }
                  else {
                    if (uVar18 < 0x80) {
                      if (uVar18 - 0x41 < 0x1a) {
                        uVar18 = uVar18 + 0x20;
                      }
                    }
                    else {
                      FUN_0c218aec(unaff_r7 + 0x24,uVar18,2);
                      uVar18 = *(uint *)(unaff_r7 + 0x24);
code_r0x0c21581c:
                      if (*(int *)(unaff_r8 + 0xe) == 0) goto code_r0x0c215680;
                    }
code_r0x0c2155fc:
                    if (uVar7 < 0x80) {
                      if (uVar7 - 0x41 < 0x1a) {
                        uVar7 = uVar7 + 0x20;
                      }
                    }
                    else {
                      FUN_0c218aec(unaff_r7 + 0x24,uVar7,2);
                      uVar7 = *(uint *)(unaff_r7 + 0x24);
                    }
                  }
                }
                unaff_r6 = puVar16;
                unaff_r10 = puVar3;
                if (uVar7 != uVar18) goto LAB_0c214bd6;
              }
              uVar18 = *(uint *)(unaff_r7 + 8);
              unaff_r11 = *(ushort **)(unaff_r7 + 0xc);
              puVar15 = unaff_r11;
              puVar16 = unaff_r6;
            }
            else {
              if (*(int *)(unaff_r7 + 0x18) == 0) {
                *(uint *)(unaff_r7 + 0xc) = uVar18;
                goto code_r0x0c2152ae;
              }
              *(ushort **)(unaff_r7 + 8) = unaff_r11;
              while (unaff_r10 < unaff_r5) {
                puVar15 = *(ushort **)unaff_r8;
                if (puVar15 == unaff_r6) goto LAB_0c214bd6;
                unaff_r11 = (ushort *)(uint)unaff_r5[-1];
                puVar16 = unaff_r6 + -1;
                puVar3 = (ushort *)(uint)*puVar16;
                puVar9 = unaff_r5 + -1;
                *(ushort **)(unaff_r7 + 0xc) = puVar3;
                if (unaff_r11 + -0x6e00 < (ushort *)0x400) {
                  if (*(int *)(unaff_r7 + 0x18) == 2) {
                    if ((unaff_r10 < puVar9) && (unaff_r5[-2] - 0xd800 < 0x400)) {
                      puVar9 = unaff_r5 + -2;
                      unaff_r11 = (ushort *)
                                  (((unaff_r5[-2] & 0x3ff) << 10 | (uint)unaff_r11 & 0x3ff) +
                                  0x10000);
                    }
                    if (0x3ff < *(int *)(unaff_r7 + 0xc) - 0xdc00U) goto LAB_0c215332;
LAB_0c21547c:
                    if ((puVar15 < puVar16) && (unaff_r6[-2] - 0xd800 < 0x400)) {
                      puVar16 = unaff_r6 + -2;
                      puVar3 = (ushort *)
                               (((unaff_r6[-2] & 0x3ff) << 10 | *(uint *)(unaff_r7 + 0xc) & 0x3ff) +
                               0x10000);
                    }
                  }
LAB_0c214bca:
                  if (*(int *)(unaff_r8 + 0xc) != 0) goto LAB_0c21533e;
                }
                else {
                  if ((ushort *)0x3ff < puVar3 + -0x6e00) goto LAB_0c214bca;
                  if (*(int *)(unaff_r7 + 0x18) == 2) goto LAB_0c21547c;
LAB_0c215332:
                  if (*(int *)(unaff_r8 + 0xc) == 0) goto LAB_0c214bd6;
LAB_0c21533e:
                  if (*(int *)(unaff_r8 + 0xe) == 0) {
                    if (unaff_r11 < (ushort *)0x80) {
                      if ((byte *)((int)unaff_r11 + -0x61) < (byte *)0x1a) {
                        unaff_r11 = unaff_r11 + -0x10;
                      }
                    }
                    else {
                      iVar6 = FUN_0c218aec(unaff_r7 + 0x24,unaff_r11);
                      if (iVar6 != 1) goto LAB_0c21588a;
                      if ((ushort *)0x7f < *(ushort **)(unaff_r7 + 0x24)) {
                        unaff_r11 = *(ushort **)(unaff_r7 + 0x24);
                      }
                      if (*(int *)(unaff_r8 + 0xe) != 0) goto LAB_0c21535a;
                    }
LAB_0c2154c4:
                    if (puVar3 < (ushort *)0x80) {
                      if ((byte *)((int)puVar3 + -0x61) < (byte *)0x1a) {
                        puVar3 = puVar3 + -0x10;
                      }
                    }
                    else {
                      iVar6 = FUN_0c218aec(unaff_r7 + 0x24,puVar3,0);
                      if ((iVar6 == 1) && ((ushort *)0x7f < *(ushort **)(unaff_r7 + 0x24))) {
                        puVar3 = *(ushort **)(unaff_r7 + 0x24);
                      }
                    }
                  }
                  else {
                    if (unaff_r11 < (ushort *)0x80) {
                      if ((byte *)((int)unaff_r11 + -0x41) < (byte *)0x1a) {
                        unaff_r11 = unaff_r11 + 0x10;
                      }
                    }
                    else {
                      FUN_0c218aec(unaff_r7 + 0x24,unaff_r11,2);
                      unaff_r11 = *(ushort **)(unaff_r7 + 0x24);
LAB_0c21588a:
                      if (*(int *)(unaff_r8 + 0xe) == 0) goto LAB_0c2154c4;
                    }
LAB_0c21535a:
                    if (puVar3 < (ushort *)0x80) {
                      if ((byte *)((int)puVar3 + -0x41) < (byte *)0x1a) {
                        puVar3 = puVar3 + 0x10;
                      }
                    }
                    else {
                      FUN_0c218aec(unaff_r7 + 0x24,puVar3,2);
                      puVar3 = *(ushort **)(unaff_r7 + 0x24);
                    }
                  }
                }
                unaff_r5 = puVar9;
                unaff_r6 = puVar16;
                if (puVar3 != unaff_r11) goto LAB_0c214bd6;
              }
              unaff_r11 = *(ushort **)(unaff_r7 + 8);
              puVar15 = unaff_r11;
              puVar16 = unaff_r6;
            }
          }
          goto LAB_0c214adc;
        case 0x15:
          unaff_r11 = (ushort *)(uint)*(ushort *)((int)puVar3 + 1);
          unaff_r10 = (ushort *)((int)puVar3 + 3);
          if (*(ushort **)(unaff_r7 + 0x14) <= unaff_r6) goto LAB_0c214bd6;
          iVar6 = *(int *)(unaff_r8 + 0xc);
          if (*(int *)(unaff_r7 + 0x18) == 0) {
            puVar16 = (ushort *)((int)unaff_r6 + 1);
            uVar7 = (uint)(byte)*unaff_r6;
code_r0x0c215090:
            if (iVar6 != 0) {
              if (*(int *)(unaff_r8 + 0xe) == 0) {
                if (0x7f < uVar7) goto code_r0x0c2157ee;
                if (uVar7 - 0x61 < 0x1a) {
                  uVar7 = uVar7 - 0x20;
                }
              }
              else {
                if (0x7f < uVar7) goto code_r0x0c214f34;
                if (uVar7 - 0x41 < 0x1a) {
                  uVar7 = uVar7 + 0x20;
                }
              }
            }
            goto code_r0x0c215096;
          }
          puVar16 = unaff_r6 + 1;
          uVar7 = (uint)*unaff_r6;
          if (0x3ff < uVar7 - 0xd800) goto code_r0x0c215090;
          if (((*(int *)(unaff_r7 + 0x18) == 2) && (puVar16 < *(ushort **)(unaff_r7 + 0x14))) &&
             (unaff_r6[1] - 0xdc00 < 0x400)) {
            puVar16 = unaff_r6 + 2;
            if (iVar6 != 0) {
              uVar7 = ((uVar7 & 0x3ff) << 10 | unaff_r6[1] & 0x3ff) + 0x10000;
              if (*(int *)(unaff_r8 + 0xe) == 0) goto code_r0x0c2157ee;
code_r0x0c214f34:
              FUN_0c218aec(unaff_r7 + 0x24,uVar7,2);
              uVar7 = *(uint *)(unaff_r7 + 0x24);
              goto code_r0x0c215096;
            }
            uVar8 = (uint)unaff_r10[(int)((int)unaff_r11 + -1) * 2 + 1];
          }
          else {
            if (iVar6 != 0) {
              if (*(int *)(unaff_r8 + 0xe) != 0) goto code_r0x0c214f34;
code_r0x0c2157ee:
              *(uint *)(unaff_r7 + 0xc) = uVar7;
              iVar6 = FUN_0c218aec(unaff_r7 + 0x24,uVar7,0);
              uVar7 = *(uint *)(unaff_r7 + 0xc);
              if ((iVar6 == 1) && (0x7f < *(uint *)(unaff_r7 + 0x24))) {
                uVar7 = *(uint *)(unaff_r7 + 0x24);
              }
            }
code_r0x0c215096:
            if (uVar7 < *(ushort *)((int)puVar3 + 3)) goto LAB_0c214bd6;
            pbVar11 = (byte *)((int)unaff_r11 + -1);
            uVar8 = (uint)unaff_r10[(int)pbVar11 * 2 + 1];
            if (uVar7 < 0xffff) {
              if (uVar7 <= uVar8) {
                pbVar5 = (byte *)0x0;
                do {
                  uVar8 = (uint)(pbVar5 + (int)pbVar11) >> 1;
                  if (uVar7 < unaff_r10[uVar8 * 2]) {
                    pbVar11 = (byte *)(uVar8 - 1);
                  }
                  else {
                    if (uVar7 <= unaff_r10[uVar8 * 2 + 1]) goto code_r0x0c215414;
                    pbVar5 = (byte *)(uVar8 + 1);
                  }
                  if (pbVar11 < pbVar5) break;
                } while( true );
              }
              goto LAB_0c214bd6;
            }
          }
          if (uVar8 != 0xffff) goto LAB_0c214bd6;
code_r0x0c215414:
          puVar15 = unaff_r10 + (int)unaff_r11 * 2;
          goto LAB_0c214adc;
        case 0x16:
          uVar2 = *(ushort *)((int)puVar3 + 1);
          if (unaff_r6 < *(ushort **)(unaff_r7 + 0x14)) {
            iVar6 = *(int *)(unaff_r8 + 0xc);
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              puVar16 = (ushort *)((int)unaff_r6 + 1);
              unaff_r11 = (ushort *)(uint)(byte)*unaff_r6;
code_r0x0c215042:
              if (iVar6 != 0) {
                if (*(int *)(unaff_r8 + 0xe) == 0) {
                  if (unaff_r11 < (ushort *)0x80) {
                    if ((byte *)((int)unaff_r11 + -0x61) < (byte *)0x1a) {
                      unaff_r11 = unaff_r11 + -0x10;
                    }
                  }
                  else {
code_r0x0c2158da:
                    iVar6 = FUN_0c218aec(unaff_r7 + 0x24,unaff_r11,0);
                    if ((iVar6 == 1) && ((ushort *)0x7f < *(ushort **)(unaff_r7 + 0x24))) {
                      unaff_r11 = *(ushort **)(unaff_r7 + 0x24);
                    }
                  }
                }
                else {
                  if ((ushort *)0x7f < unaff_r11) goto code_r0x0c215456;
                  if ((byte *)((int)unaff_r11 + -0x41) < (byte *)0x1a) {
                    unaff_r11 = unaff_r11 + 0x10;
                  }
                }
              }
            }
            else {
              puVar16 = unaff_r6 + 1;
              unaff_r11 = (ushort *)(uint)*unaff_r6;
              if ((ushort *)0x3ff < unaff_r11 + -0x6c00) goto code_r0x0c215042;
              if (((*(int *)(unaff_r7 + 0x18) == 2) && (puVar16 < *(ushort **)(unaff_r7 + 0x14))) &&
                 (unaff_r6[1] - 0xdc00 < 0x400)) {
                puVar16 = unaff_r6 + 2;
                unaff_r11 = (ushort *)
                            ((((uint)unaff_r11 & 0x3ff) << 10 | unaff_r6[1] & 0x3ff) + 0x10000);
                if (iVar6 == 0) goto code_r0x0c215048;
code_r0x0c21544e:
                if (*(int *)(unaff_r8 + 0xe) == 0) goto code_r0x0c2158da;
code_r0x0c215456:
                FUN_0c218aec(unaff_r7 + 0x24,unaff_r11,2);
                unaff_r11 = *(ushort **)(unaff_r7 + 0x24);
              }
              else if (iVar6 != 0) goto code_r0x0c21544e;
            }
code_r0x0c215048:
            if ((*(ushort **)((int)puVar3 + 3) <= unaff_r11) &&
               (uVar7 = uVar2 - 1, unaff_r11 <= *(ushort **)((int)puVar3 + uVar7 * 8 + 7))) {
              uVar8 = 0;
              do {
                uVar14 = uVar7 + uVar8 >> 1;
                if (unaff_r11 < *(ushort **)((int)puVar3 + uVar14 * 8 + 3)) {
                  uVar7 = uVar14 - 1;
                }
                else {
                  if (unaff_r11 <= *(ushort **)((int)puVar3 + uVar14 * 8 + 7))
                  goto code_r0x0c215548;
                  uVar8 = uVar14 + 1;
                }
                if (uVar7 < uVar8) break;
              } while( true );
            }
          }
          goto LAB_0c214bd6;
        case 0x17:
        case 0x18:
          puVar15 = (ushort *)((int)puVar3 + 5);
          iVar6 = FUN_0c214810(unaff_r8,*(undefined4 *)(unaff_r7 + 0x10),
                               *(undefined4 *)(unaff_r7 + 0x1c),uVar18);
joined_r0x0c214b4c:
          if (iVar6 < 0) {
            return (ushort *)0xffffffff;
          }
          goto LAB_0c214adc;
        case 0x19:
          *(ushort **)(*(int *)(unaff_r7 + 0x1c) + uVar18 * 4) = unaff_r6;
          uVar18 = uVar18 + 1;
          goto LAB_0c214adc;
        case 0x1a:
          uVar18 = uVar18 - 1;
          puVar15 = (ushort *)((int)puVar3 + 5);
          if (unaff_r6 != *(ushort **)(*(int *)(unaff_r7 + 0x1c) + uVar18 * 4)) {
            puVar15 = (ushort *)(*(int *)((int)puVar3 + 1) + (int)puVar3 + 5);
          }
          goto LAB_0c214adc;
        case 0x1b:
          if (*(ushort **)unaff_r8 == unaff_r6) goto LAB_0c214bd6;
          if (*(int *)(unaff_r7 + 0x18) == 0) {
            puVar16 = (ushort *)((int)unaff_r6 + -1);
          }
          else {
            puVar16 = unaff_r6 + -1;
            if ((((*(int *)(unaff_r7 + 0x18) == 2) && (unaff_r6[-1] - 0xdc00 < 0x400)) &&
                (*(ushort **)unaff_r8 < puVar16)) && (unaff_r6[-2] - 0xd800 < 0x400)) {
              puVar16 = unaff_r6 + -2;
            }
          }
          goto LAB_0c214adc;
        case 0x1c:
          unaff_r11 = *(ushort **)((int)puVar3 + 9);
          puVar16 = *(ushort **)((int)puVar3 + 5);
          unaff_r10 = (ushort *)0x0;
          *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)((int)puVar3 + 1);
          if (unaff_r11 == (ushort *)0x7fffffff) {
            *(ushort **)(unaff_r7 + 4) = puVar16;
            *(ushort **)(unaff_r7 + 8) = puVar15;
            unaff_r11 = (ushort *)0x1;
            uVar17 = *(undefined4 *)(unaff_r7 + 0x10);
            while( true ) {
              puVar15 = (ushort *)
                        FUN_0c214ac0(unaff_r8,uVar17,*(undefined4 *)(unaff_r7 + 0x1c),uVar18);
              if (puVar15 == (ushort *)0xffffffff) {
                return (ushort *)0xffffffff;
              }
              if (puVar15 == (ushort *)0x0) break;
              unaff_r10 = (ushort *)((int)unaff_r10 + 1);
              unaff_r6 = puVar15;
            }
            puVar16 = *(ushort **)(unaff_r7 + 4);
          }
          else {
            do {
              *(uint *)(unaff_r7 + 8) = uVar18;
              puVar15 = (ushort *)
                        FUN_0c214ac0(unaff_r8,*(undefined4 *)(unaff_r7 + 0x10),
                                     *(undefined4 *)(unaff_r7 + 0x1c));
              if (puVar15 == (ushort *)0xffffffff) {
                return (ushort *)0xffffffff;
              }
              uVar18 = *(uint *)(unaff_r7 + 8);
            } while ((puVar15 != (ushort *)0x0) &&
                    (unaff_r10 = (ushort *)((int)unaff_r10 + 1), unaff_r6 = puVar15,
                    unaff_r10 < unaff_r11));
          }
          if (puVar16 <= unaff_r10) goto code_r0x0c214dee;
          goto LAB_0c214bd6;
        default:
          iVar6 = heapcheck();
          if (8 < iVar6) {
            if (iVar6 < 0xe) {
              return (ushort *)0x1;
            }
            if (0x1f < iVar6) {
              if (iVar6 == 0x20) {
                return (ushort *)0x1;
              }
              if (0x9f < iVar6) {
                if (iVar6 == 0xa0) {
                  return (ushort *)0x1;
                }
                if (0x167f < iVar6) {
                  if (iVar6 == 0x1680) {
                    return (ushort *)0x1;
                  }
                  if (0x1fff < iVar6) {
                    if (iVar6 < 0x200b) {
                      return (ushort *)0x1;
                    }
                    if (0x2027 < iVar6) {
                      if (iVar6 < 0x202a) {
                        return (ushort *)0x1;
                      }
                      if (0x202e < iVar6) {
                        if (iVar6 == 0x202f) {
                          return (ushort *)0x1;
                        }
                        if (0x205e < iVar6) {
                          if (iVar6 == 0x205f) {
                            return (ushort *)0x1;
                          }
                          if (0x2fff < iVar6) {
                            if (iVar6 == 0x3000) {
                              return (ushort *)0x1;
                            }
                            if (0xfefe < iVar6) {
                              return (ushort *)(uint)(iVar6 == 0xfeff);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          return (ushort *)0x0;
        }
        if (*(ushort **)(unaff_r7 + 0x14) <= unaff_r6) goto LAB_0c214bd6;
        iVar6 = *(int *)(unaff_r8 + 0xc);
        if (*(int *)(unaff_r7 + 0x18) == 0) {
          puVar16 = (ushort *)((int)unaff_r6 + 1);
          unaff_r10 = (ushort *)(uint)(byte)*unaff_r6;
joined_r0x0c2150e6:
          if (iVar6 != 0) {
            if (*(int *)(unaff_r8 + 0xe) == 0) {
              if (unaff_r10 < (ushort *)0x80) {
                if ((byte *)((int)unaff_r10 + -0x61) < (byte *)0x1a) {
                  unaff_r10 = unaff_r10 + -0x10;
                }
              }
              else {
code_r0x0c215650:
                iVar6 = FUN_0c218aec(unaff_r7 + 0x24,unaff_r10,0);
                if ((iVar6 == 1) && ((ushort *)0x7f < *(ushort **)(unaff_r7 + 0x24))) {
                  unaff_r10 = *(ushort **)(unaff_r7 + 0x24);
                }
              }
            }
            else {
              if ((ushort *)0x7f < unaff_r10) goto code_r0x0c21528a;
              if ((byte *)((int)unaff_r10 + -0x41) < (byte *)0x1a) {
                unaff_r10 = unaff_r10 + 0x10;
              }
            }
          }
        }
        else {
          puVar16 = unaff_r6 + 1;
          unaff_r10 = (ushort *)(uint)*unaff_r6;
          if ((ushort *)0x3ff < unaff_r10 + -0x6c00) goto joined_r0x0c2150e6;
          if (((*(int *)(unaff_r7 + 0x18) == 2) && (puVar16 < *(ushort **)(unaff_r7 + 0x14))) &&
             (unaff_r6[1] - 0xdc00 < 0x400)) {
            puVar16 = unaff_r6 + 2;
            unaff_r10 = (ushort *)
                        ((((uint)unaff_r10 & 0x3ff) << 10 | unaff_r6[1] & 0x3ff) + 0x10000);
            if (iVar6 != 0) {
              if (*(int *)(unaff_r8 + 0xe) != 0) goto code_r0x0c21528a;
              goto code_r0x0c215650;
            }
          }
          else {
            if (iVar6 == 0) goto code_r0x0c214d84;
            if (*(int *)(unaff_r8 + 0xe) == 0) goto code_r0x0c215650;
code_r0x0c21528a:
            FUN_0c218aec(unaff_r7 + 0x24,unaff_r10,2);
            unaff_r10 = *(ushort **)(unaff_r7 + 0x24);
          }
        }
code_r0x0c214d84:
        if (unaff_r11 != unaff_r10) goto LAB_0c214bd6;
        goto LAB_0c214adc;
      }
      unaff_r5 = (ushort *)((int)unaff_r5 + -1);
      unaff_r4 = (uint)*(byte *)unaff_r5;
      unaff_r6 = (ushort *)((int)unaff_r6 + -1);
      unaff_r9 = (uint)*(byte *)unaff_r6;
    } while (*(int *)(unaff_r8 + 0xc) == 0);
    if (*(int *)(unaff_r8 + 0xe) == 0) {
      if (unaff_r4 < 0x80) {
        if (unaff_r4 - 0x61 < 0x1a) {
          unaff_r4 = unaff_r4 - 0x20;
        }
      }
      else {
        iVar6 = FUN_0c218aec(unaff_r7 + 0x24,unaff_r4);
        if ((iVar6 == 1) && (0x7f < *(uint *)(unaff_r7 + 0x24))) {
          unaff_r4 = *(uint *)(unaff_r7 + 0x24);
        }
        if (*(int *)(unaff_r8 + 0xe) != 0) goto LAB_0c2152e8;
      }
LAB_0c2154ee:
      if (unaff_r9 < 0x80) {
        if (unaff_r9 - 0x61 < 0x1a) {
          unaff_r9 = unaff_r9 - 0x20;
        }
      }
      else {
        iVar6 = FUN_0c218aec(unaff_r7 + 0x24,unaff_r9,0);
        if ((iVar6 == 1) && (0x7f < *(uint *)(unaff_r7 + 0x24))) {
          unaff_r9 = *(uint *)(unaff_r7 + 0x24);
        }
      }
      goto LAB_0c2152a8;
    }
    if (unaff_r4 < 0x80) {
      if (unaff_r4 - 0x41 < 0x1a) {
        unaff_r4 = unaff_r4 + 0x20;
      }
    }
    else {
      FUN_0c218aec(unaff_r7 + 0x24,unaff_r4,2);
      unaff_r4 = *(uint *)(unaff_r7 + 0x24);
      if (*(int *)(unaff_r8 + 0xe) == 0) goto LAB_0c2154ee;
    }
LAB_0c2152e8:
    if (0x7f < unaff_r9) {
      FUN_0c218aec(unaff_r7 + 0x24,unaff_r9,2);
      unaff_r9 = *(uint *)(unaff_r7 + 0x24);
      goto LAB_0c2152a8;
    }
  } while( true );
code_r0x0c214dee:
  if ((puVar16 < unaff_r10) &&
     (iVar6 = FUN_0c214810(unaff_r8,*(undefined4 *)(unaff_r7 + 0x10),
                           *(undefined4 *)(unaff_r7 + 0x1c),uVar18), iVar6 < 0)) {
    return (ushort *)0xffffffff;
  }
  puVar15 = (ushort *)((int)puVar3 + *(int *)(unaff_r7 + 0xc) + 0x11);
  puVar16 = unaff_r6;
  goto LAB_0c214adc;
code_r0x0c215548:
  puVar15 = (ushort *)((int)puVar3 + (uint)uVar2 * 8 + 3);
  unaff_r10 = puVar16;
  goto LAB_0c214adc;
code_r0x0c214cea:
  if (*(int *)(unaff_r7 + 0x60) != 0) {
    return unaff_r6;
  }
  puVar15 = (ushort *)0x1;
  goto LAB_0c214cf4;
}


