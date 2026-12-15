// FUN_0c3d2714 @ 0xc3d2714  (thumb)

uint * FUN_0c3d2714(uint *param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  uint *puVar7;
  uint *puVar8;
  int *piVar9;
  char cVar10;
  byte extraout_r1;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  uint *puVar14;
  code *pcVar15;
  undefined4 *puVar16;
  byte bVar17;
  uint uVar18;
  uint *puVar19;
  int *piVar20;
  undefined1 *puVar21;
  code *pcVar22;
  int iVar23;
  code *pcVar24;
  code *pcVar25;
  uint *unaff_r4;
  code *pcVar26;
  uint *unaff_r5;
  uint *puVar27;
  byte *pbVar28;
  uint *unaff_r6;
  uint *puVar29;
  byte *pbVar30;
  undefined1 **ppuVar31;
  uint *unaff_r8;
  uint *puVar32;
  uint *unaff_r9;
  uint *puVar33;
  byte *pbVar34;
  uint *puVar35;
  uint *unaff_r11;
  uint uVar36;
  uint *puVar37;
  uint uVar38;
  uint *in_r12;
  uint uVar39;
  undefined4 uVar40;
  code *pcVar41;
  ulonglong uVar42;
  undefined8 uVar43;
  undefined1 **ppuStack_218;
  code *pcStack_214;
  uint uStack_210;
  code *pcStack_20c;
  undefined1 *puStack_208;
  undefined1 **ppuStack_204;
  uint *puStack_200;
  uint *puStack_1fc;
  uint *puStack_1f8;
  uint *puStack_1f4;
  code *pcStack_1f0;
  uint *puStack_1ec;
  undefined1 auStack_1e4 [16];
  undefined1 *puStack_1d4;
  undefined1 *apuStack_1d0 [22];
  undefined1 auStack_178 [216];
  undefined4 *puStack_a0;
  uint *puStack_9c;
  uint uStack_94;
  int iStack_90;
  uint *puStack_8c;
  uint *puStack_88;
  uint *puStack_84;
  uint *puStack_80;
  uint *puStack_7c;
  uint *puStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  uint *puStack_6c;
  uint *puStack_68;
  undefined1 *puStack_64;
  uint *puStack_60;
  uint *puStack_5c;
  uint *puStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [4];
  uint *puStack_4c;
  uint *puStack_48;
  uint *puStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  uint *puStack_38;
  byte *pbVar6;
  
  if (*param_1 == 0x2cda6548) {
    puVar33 = (uint *)*param_1;
    if (*puVar33 != 0x28aaeef9) {
      FUN_0ca3dfe4(0x2cbf7ddc,0x2c9,0);
      param_1 = unaff_r8;
      goto code_r0x0c32b674;
    }
    unaff_r11 = (uint *)puVar33[6];
    unaff_r6 = unaff_r11;
    if (unaff_r11 != (uint *)0x0) {
      unaff_r6 = (uint *)0x0;
      unaff_r5 = (uint *)0x0;
      unaff_r9 = puVar33;
      do {
        while( true ) {
          iVar23 = (int)unaff_r5 * 0x2c + unaff_r9[7];
          iVar12 = *(int *)(iVar23 + 0x10);
          cVar10 = *(char *)(iVar23 + 8);
          iVar11 = *(int *)(iVar23 + 0xc);
          pbVar34 = (byte *)((int)param_1 + iVar12);
          if (cVar10 == '\0') {
            cVar10 = *(char *)(iVar23 + 9);
            goto LAB_0c32b1e6;
          }
          if (cVar10 == '\x01') break;
          if (cVar10 == '\x03') {
            if (*(int *)(iVar23 + 0x1c) << 0x1d < 0) goto LAB_0c32b2b2;
            cVar10 = *(char *)(iVar23 + 9);
            iVar11 = FUN_0c32ac58(cVar10,pbVar34);
            if (iVar11 == 0) goto LAB_0c32b1e6;
LAB_0c32b1f6:
            unaff_r5 = (uint *)((int)unaff_r5 + 1);
            if (unaff_r11 <= unaff_r5) goto LAB_0c32b1fc;
          }
          else {
            puVar33 = *(uint **)((int)param_1 + iVar11);
            if (puVar33 == (uint *)0x0) goto LAB_0c32b1f6;
            uVar18 = *(uint *)(iVar23 + 4);
            if (uVar18 < 0x10) {
              iVar11 = 2;
              in_r12 = (uint *)0x1;
            }
            else if (uVar18 < 0x800) {
              iVar11 = 3;
              in_r12 = (uint *)0x2;
            }
            else if (uVar18 < 0x40000) {
              iVar11 = 4;
              in_r12 = (uint *)0x3;
            }
            else if (uVar18 < 0x2000000) {
              iVar11 = 5;
              in_r12 = (uint *)0x4;
            }
            else {
              iVar11 = 6;
              in_r12 = (uint *)0x5;
            }
            iVar12 = *(int *)((int)param_1 + iVar12);
            uVar18 = *(uint *)(iVar23 + 0x1c) & 1;
            if (uVar18 != 0) {
              switch(*(undefined1 *)(iVar23 + 9)) {
              case 0:
              case 0xd:
                goto code_r0x0c32b38c;
              case 1:
                goto code_r0x0c32b43e;
              case 2:
              case 7:
              case 10:
                puVar33 = (uint *)((int)puVar33 << 2);
                break;
              case 3:
              case 8:
                goto code_r0x0c32b3ce;
              case 4:
                goto code_r0x0c32b480;
              case 5:
              case 9:
              case 0xb:
                puVar33 = (uint *)((int)puVar33 << 3);
                break;
              case 6:
                goto code_r0x0c32b4f6;
              case 0xc:
                break;
              case 0xe:
                goto code_r0x0c32b532;
              case 0xf:
                goto code_r0x0c32b5c6;
              case 0x10:
                goto code_r0x0c32b57c;
              default:
                unaff_r6 = (uint *)((int)unaff_r6 + iVar11);
                goto LAB_0c32b286;
              }
              goto code_r0x0c32b360;
            }
            in_r12 = (uint *)((int)puVar33 * (int)in_r12);
            switch(*(undefined1 *)(iVar23 + 9)) {
            case 0:
            case 0xd:
code_r0x0c32b38c:
              puVar19 = (uint *)0x0;
              piVar9 = (int *)(iVar12 + -4);
              do {
                piVar9 = piVar9 + 1;
                iVar11 = *piVar9;
                if (iVar11 < 0) {
                  iVar11 = 10;
                }
                else if (iVar11 < 0x80) {
                  iVar11 = 1;
                }
                else if (iVar11 < 0x4000) {
                  iVar11 = 2;
                }
                else if (iVar11 < 0x200000) {
                  iVar11 = 3;
                }
                else if (iVar11 < 0x10000000) {
                  iVar11 = 4;
                }
                else {
                  iVar11 = 5;
                }
                puVar19 = (uint *)((int)puVar19 + iVar11);
              } while ((int *)(iVar12 + (int)puVar33 * 4 + -4) != piVar9);
              break;
            case 1:
code_r0x0c32b43e:
              puVar19 = (uint *)0x0;
              piVar9 = (int *)(iVar12 + -4);
              do {
                piVar9 = piVar9 + 1;
                uVar36 = *piVar9 >> 0x1f ^ *piVar9 << 1;
                if (uVar36 < 0x80) {
                  iVar11 = 1;
                }
                else if (uVar36 < 0x4000) {
                  iVar11 = 2;
                }
                else if (uVar36 < 0x200000) {
                  iVar11 = 3;
                }
                else if (uVar36 < 0x10000000) {
                  iVar11 = 4;
                }
                else {
                  iVar11 = 5;
                }
                puVar19 = (uint *)((int)puVar19 + iVar11);
              } while ((int *)(iVar12 + (int)puVar33 * 4 + -4) != piVar9);
              break;
            case 2:
            case 7:
            case 10:
              in_r12 = in_r12 + (int)puVar33;
              goto LAB_0c32b284;
            case 3:
            case 8:
code_r0x0c32b3ce:
              puVar19 = (uint *)0x0;
              puVar35 = (uint *)(iVar12 + -8);
              do {
                puVar37 = puVar35 + 2;
                uVar36 = *puVar37;
                uVar39 = puVar35[3];
                if (uVar39 == 0) {
                  if (uVar36 < 0x80) {
                    iVar11 = 1;
                  }
                  else if (uVar36 < 0x4000) {
                    iVar11 = 2;
                  }
                  else if (uVar36 < 0x200000) {
                    iVar11 = 3;
                  }
                  else if (uVar36 < 0x10000000) {
                    iVar11 = 4;
                  }
                  else {
                    iVar11 = 5;
                  }
                }
                else if (uVar39 < 8) {
                  iVar11 = 5;
                }
                else if (uVar39 < 0x400) {
                  iVar11 = 6;
                }
                else if (uVar39 < 0x20000) {
                  iVar11 = 7;
                }
                else if (uVar39 < 0x1000000) {
                  iVar11 = 8;
                }
                else if ((int)uVar39 < 0) {
                  iVar11 = 10;
                }
                else {
                  iVar11 = 9;
                }
                puVar19 = (uint *)((int)puVar19 + iVar11);
                puVar35 = puVar37;
              } while ((uint *)(iVar12 + (int)puVar33 * 8 + -8) != puVar37);
              break;
            case 4:
code_r0x0c32b480:
              puVar19 = (uint *)0x0;
              puVar35 = (uint *)(iVar12 + -8);
              do {
                puVar37 = puVar35 + 2;
                uVar39 = *puVar37;
                uVar36 = (int)puVar35[3] >> 0x1f;
                uVar38 = uVar39 * 2 ^ uVar36;
                uVar36 = puVar35[3] * 2 + (uint)CARRY4(uVar39,uVar39) ^ uVar36;
                if (uVar36 == 0) {
                  if (uVar38 < 0x80) {
                    iVar11 = 1;
                  }
                  else if (uVar38 < 0x4000) {
                    iVar11 = 2;
                  }
                  else if (uVar38 < 0x200000) {
                    iVar11 = 3;
                  }
                  else if (uVar38 < 0x10000000) {
                    iVar11 = 4;
                  }
                  else {
                    iVar11 = 5;
                  }
                }
                else if (uVar36 < 8) {
                  iVar11 = 5;
                }
                else if (uVar36 < 0x400) {
                  iVar11 = 6;
                }
                else if (uVar36 < 0x20000) {
                  iVar11 = 7;
                }
                else if (uVar36 < 0x1000000) {
                  iVar11 = 8;
                }
                else if ((int)uVar36 < 0) {
                  iVar11 = 10;
                }
                else {
                  iVar11 = 9;
                }
                puVar19 = (uint *)((int)puVar19 + iVar11);
                puVar35 = puVar37;
              } while ((uint *)(iVar12 + (int)puVar33 * 8 + -8) != puVar37);
              break;
            case 5:
            case 9:
            case 0xb:
              in_r12 = in_r12 + (int)puVar33 * 2;
              goto LAB_0c32b284;
            case 6:
code_r0x0c32b4f6:
              puVar19 = (uint *)0x0;
              puVar35 = (uint *)(iVar12 + -4);
              do {
                puVar35 = puVar35 + 1;
                uVar36 = *puVar35;
                if (uVar36 < 0x80) {
                  iVar11 = 1;
                }
                else if (uVar36 < 0x4000) {
                  iVar11 = 2;
                }
                else if (uVar36 < 0x200000) {
                  iVar11 = 3;
                }
                else if (uVar36 < 0x10000000) {
                  iVar11 = 4;
                }
                else {
                  iVar11 = 5;
                }
                puVar19 = (uint *)((int)puVar19 + iVar11);
              } while ((uint *)(iVar12 + (int)puVar33 * 4 + -4) != puVar35);
              break;
            case 0xc:
              in_r12 = (uint *)((int)in_r12 + (int)puVar33);
              goto LAB_0c32b284;
            case 0xe:
code_r0x0c32b532:
              puVar35 = (uint *)0x0;
              puVar16 = (undefined4 *)(iVar12 + -4);
              puVar19 = (uint *)0x0;
              do {
                puVar16 = puVar16 + 1;
                uVar18 = func_0x0c5975d8(*puVar16);
                if (uVar18 < 0x80) {
                  iVar11 = 1;
                }
                else if (uVar18 < 0x4000) {
                  iVar11 = 2;
                }
                else if (uVar18 < 0x200000) {
                  iVar11 = 3;
                }
                else if (uVar18 < 0x10000000) {
                  iVar11 = 4;
                }
                else {
                  iVar11 = 5;
                }
                puVar35 = (uint *)((int)puVar35 + 1);
                puVar19 = (uint *)((int)puVar19 + uVar18 + iVar11);
              } while (puVar33 != puVar35);
              goto code_r0x0c32b268;
            case 0xf:
code_r0x0c32b5c6:
              puVar19 = (uint *)0x0;
              puVar35 = (uint *)0x0;
              do {
                uVar36 = *(uint *)(iVar12 + (int)puVar35 * 8);
                if (uVar36 < 0x80) {
                  iVar11 = 1;
                }
                else if (uVar36 < 0x4000) {
                  iVar11 = 2;
                }
                else if (uVar36 < 0x200000) {
                  iVar11 = 3;
                }
                else if (uVar36 < 0x10000000) {
                  iVar11 = 4;
                }
                else {
                  iVar11 = 5;
                }
                puVar35 = (uint *)((int)puVar35 + 1);
                puVar19 = (uint *)((int)puVar19 + uVar36 + iVar11);
              } while (puVar33 != puVar35);
              break;
            case 0x10:
code_r0x0c32b57c:
              puVar35 = (uint *)0x0;
              puVar16 = (undefined4 *)(iVar12 + -4);
              puVar19 = (uint *)0x0;
              do {
                puVar16 = puVar16 + 1;
                uVar18 = FUN_0c32b120(*puVar16);
                if (uVar18 < 0x80) {
                  iVar11 = 1;
                }
                else if (uVar18 < 0x4000) {
                  iVar11 = 2;
                }
                else if (uVar18 < 0x200000) {
                  iVar11 = 3;
                }
                else if (uVar18 < 0x10000000) {
                  iVar11 = 4;
                }
                else {
                  iVar11 = 5;
                }
                puVar35 = (uint *)((int)puVar35 + 1);
                puVar19 = (uint *)((int)puVar19 + uVar18 + iVar11);
              } while (puVar33 != puVar35);
code_r0x0c32b268:
              unaff_r9 = (uint *)*param_1;
              unaff_r11 = (uint *)unaff_r9[6];
              uVar18 = *(uint *)(iVar23 + 0x1c) & 1;
              break;
            default:
              goto LAB_0c32b284;
            }
            puVar33 = puVar19;
            if (uVar18 == 0) {
              in_r12 = (uint *)((int)in_r12 + (int)puVar33);
LAB_0c32b284:
              unaff_r6 = (uint *)((int)unaff_r6 + (int)in_r12);
            }
            else {
code_r0x0c32b360:
              if (puVar33 < (uint *)0x80) {
                unaff_r6 = (uint *)((int)unaff_r6 + (int)((byte *)((int)puVar33 + (int)in_r12) + 1))
                ;
              }
              else if (puVar33 < (uint *)0x4000) {
code_r0x0c32b674:
                unaff_r6 = (uint *)((int)unaff_r6 + (int)((byte *)((int)puVar33 + (int)in_r12) + 2))
                ;
              }
              else if (puVar33 < (uint *)0x200000) {
                unaff_r6 = (uint *)((int)unaff_r6 + (int)((byte *)((int)puVar33 + (int)in_r12) + 3))
                ;
              }
              else {
                if (puVar33 < (uint *)0x10000000) {
                  pbVar34 = (byte *)((int)puVar33 + (int)in_r12) + 4;
                }
                else {
                  pbVar34 = (byte *)((int)puVar33 + (int)in_r12) + 5;
                }
                unaff_r6 = (uint *)((int)unaff_r6 + (int)pbVar34);
              }
            }
LAB_0c32b286:
            unaff_r5 = (uint *)((int)unaff_r5 + 1);
            if (unaff_r11 <= unaff_r5) goto LAB_0c32b1fc;
          }
        }
        if (-1 < *(int *)(iVar23 + 0x1c) << 0x1d) {
          cVar10 = *(char *)(iVar23 + 9);
          if ((cVar10 == '\x10') || (cVar10 == '\x0e')) {
            if ((*(int *)((int)param_1 + iVar12) != 0) &&
               (*(int *)((int)param_1 + iVar12) != *(int *)(iVar23 + 0x18))) goto LAB_0c32b1e6;
          }
          else if (*(int *)((int)param_1 + iVar11) != 0) {
LAB_0c32b1e6:
            iVar11 = FUN_0c32b6d0(*(undefined4 *)(iVar23 + 4),cVar10,pbVar34);
            unaff_r9 = (uint *)*param_1;
            unaff_r6 = (uint *)((int)unaff_r6 + iVar11);
            unaff_r11 = (uint *)unaff_r9[6];
          }
          goto LAB_0c32b1f6;
        }
LAB_0c32b2b2:
        iVar3 = *(int *)(iVar23 + 4);
        if (*(int *)((int)param_1 + iVar11) != iVar3) goto LAB_0c32b1f6;
        cVar10 = *(char *)(iVar23 + 9);
        if ((cVar10 == '\x10') || (cVar10 == '\x0e')) {
          if ((*(int *)((int)param_1 + iVar12) == 0) ||
             (*(int *)((int)param_1 + iVar12) == *(int *)(iVar23 + 0x18))) goto LAB_0c32b1f6;
          iVar11 = FUN_0c32b6d0(iVar3,cVar10,pbVar34);
          unaff_r9 = (uint *)*param_1;
          unaff_r11 = (uint *)unaff_r9[6];
        }
        else {
          iVar11 = FUN_0c32b6d0(iVar3,cVar10,pbVar34);
          unaff_r9 = (uint *)*param_1;
          unaff_r11 = (uint *)unaff_r9[6];
        }
        unaff_r6 = (uint *)((int)unaff_r6 + iVar11);
        unaff_r5 = (uint *)((int)unaff_r5 + 1);
      } while (unaff_r5 < unaff_r11);
    }
LAB_0c32b1fc:
    if (param_1[1] != 0) {
      puVar19 = (uint *)param_1[2];
      puVar33 = puVar19 + param_1[1] * 4;
      do {
        while (uVar18 = *puVar19, uVar18 < 0x10) {
          puVar35 = puVar19 + 2;
          puVar19 = puVar19 + 4;
          unaff_r6 = (uint *)((int)unaff_r6 + *puVar35 + 1);
          if (puVar19 == puVar33) {
            return unaff_r6;
          }
        }
        if (uVar18 < 0x800) {
          iVar11 = 2;
        }
        else if (uVar18 < 0x40000) {
          iVar11 = 3;
        }
        else if (uVar18 < 0x2000000) {
          iVar11 = 4;
        }
        else {
          iVar11 = 5;
        }
        puVar35 = puVar19 + 2;
        puVar19 = puVar19 + 4;
        unaff_r6 = (uint *)((int)unaff_r6 + iVar11 + *puVar35);
      } while (puVar19 != puVar33);
    }
    return unaff_r6;
  }
  uVar43 = FUN_0ca3dfe4(0x2cc16cb0,0x11,0);
  puVar33 = (uint *)((ulonglong)uVar43 >> 0x20);
  puVar33[0x15] = (uint)uVar43;
  piVar9 = (int *)unaff_r6[0x12];
  if (*piVar9 == 0x2cda6548) {
    puVar35 = (uint *)*piVar9;
    puVar19 = (uint *)0x28aaeef9;
    puStack_44 = puVar33;
    if (*puVar35 != 0x28aaeef9) {
      uVar18 = 0;
      FUN_0ca3dfe4(0x2cbf7ddc,0x5c5);
      puVar33 = puVar35;
      bVar17 = extraout_r1;
      goto LAB_0c32c002;
    }
    unaff_r5 = (uint *)puVar35[6];
    unaff_r11 = unaff_r5;
    if (unaff_r5 == (uint *)0x0) {
LAB_0c32bae0:
      puVar33 = puStack_44;
      if (piVar9[1] != 0) {
        uVar18 = 0;
        do {
          uVar39 = *(uint *)(piVar9[2] + uVar18 * 0x10);
          pbVar34 = (byte *)((int)puVar33 + (int)unaff_r11);
          iVar11 = piVar9[2] + uVar18 * 0x10;
          uVar36 = uVar39 << 3;
          if (uVar39 < 0x20000000) {
            if (uVar36 < 0x80) {
              iVar12 = 1;
              pbVar28 = pbVar34;
            }
            else {
              *pbVar34 = (byte)uVar36 | 0x80;
              if (uVar36 < 0x4000) {
                iVar12 = 2;
                pbVar28 = pbVar34 + 1;
                uVar36 = uVar36 >> 7;
              }
              else {
                pbVar34[1] = (byte)(uVar36 >> 7) | 0x80;
                if (uVar36 < 0x200000) {
                  iVar12 = 3;
                  pbVar28 = pbVar34 + 2;
                  uVar36 = uVar36 >> 0xe;
                }
                else {
                  pbVar34[2] = (byte)(uVar36 >> 0xe) | 0x80;
                  if (uVar36 < 0x10000000) {
                    iVar12 = 4;
                    pbVar28 = pbVar34 + 3;
                    uVar36 = uVar36 >> 0x15;
                  }
                  else {
                    pbVar34[3] = (byte)(uVar36 >> 0x15) | 0x80;
                    iVar12 = 5;
                    pbVar28 = pbVar34 + 4;
                    uVar36 = uVar36 >> 0x1c;
                  }
                }
              }
            }
            *pbVar28 = (byte)uVar36;
            bVar17 = *pbVar34;
          }
          else {
            bVar17 = (byte)uVar36 | 0x80;
            *(byte *)((int)puVar33 + (int)unaff_r11) = bVar17;
            pbVar34[1] = (byte)(uVar36 >> 7) | 0x80;
            pbVar34[2] = (byte)(uVar36 >> 0xe) | 0x80;
            iVar12 = 5;
            pbVar34[3] = (byte)(uVar36 >> 0x15) | 0x80;
            pbVar34[4] = (byte)(uVar36 >> 0x1c) | (byte)((uVar39 >> 0x1d) << 4);
          }
          *pbVar34 = bVar17 | *(byte *)(iVar11 + 4);
          func_0x0c595e30(pbVar34 + iVar12,*(undefined4 *)(iVar11 + 0xc),*(undefined4 *)(iVar11 + 8)
                         );
          uVar18 = uVar18 + 1;
          unaff_r11 = (uint *)((int)unaff_r11 + iVar12 + *(int *)(iVar11 + 8));
        } while (uVar18 < (uint)piVar9[1]);
      }
      return unaff_r11;
    }
    unaff_r11 = (uint *)0x0;
    unaff_r9 = (uint *)0x0;
LAB_0c32b9b0:
    do {
      puVar19 = (uint *)((int)unaff_r9 * 0x2c + puVar35[7]);
      uVar18 = puVar19[4];
      bVar17 = (byte)puVar19[2];
      uVar36 = puVar19[3];
      iVar11 = (int)piVar9 + uVar18;
      unaff_r8 = (uint *)((int)puVar33 + (int)unaff_r11);
      if (bVar17 == 0) {
        iVar11 = FUN_0c32c118(puVar19,iVar11,unaff_r8);
        unaff_r11 = (uint *)((int)unaff_r11 + iVar11);
        puVar35 = (uint *)*piVar9;
        unaff_r5 = (uint *)puVar35[6];
        goto LAB_0c32bad6;
      }
      uVar39 = puVar19[7];
      if (bVar17 == 1) {
        if ((uVar39 & 4) == 0) {
          if ((*(byte *)((int)puVar19 + 9) == 0x10) || (*(byte *)((int)puVar19 + 9) == 0xe)) {
LAB_0c32bbe6:
            if ((*(uint *)((int)piVar9 + uVar18) != 0) &&
               (*(uint *)((int)piVar9 + uVar18) != puVar19[6])) goto LAB_0c32bbb0;
          }
          else if (*(int *)((int)piVar9 + uVar36) != 0) goto LAB_0c32bbb0;
        }
        else {
LAB_0c32bbce:
          unaff_r6 = (uint *)puVar19[1];
          if (*(uint **)((int)piVar9 + uVar36) == unaff_r6) {
            if ((*(byte *)((int)puVar19 + 9) != 0x10) && (*(byte *)((int)puVar19 + 9) != 0xe))
            goto LAB_0c32bbb0;
            goto LAB_0c32bbe6;
          }
        }
LAB_0c32bad6:
        unaff_r9 = (uint *)((int)unaff_r9 + 1);
        if (unaff_r5 <= unaff_r9) goto LAB_0c32bae0;
        goto LAB_0c32b9b0;
      }
      if (bVar17 == 3) {
        if ((uVar39 & 4) != 0) goto LAB_0c32bbce;
        puStack_3c = unaff_r5;
        puStack_38 = puVar35;
        iVar12 = FUN_0c32ac58(*(byte *)((int)puVar19 + 9),iVar11);
        if (iVar12 == 0) {
LAB_0c32bbb0:
          iVar11 = FUN_0c32c118(puVar19,iVar11,unaff_r8);
          unaff_r9 = (uint *)((int)unaff_r9 + 1);
          puVar35 = (uint *)*piVar9;
          unaff_r11 = (uint *)((int)unaff_r11 + iVar11);
          unaff_r5 = (uint *)puVar35[6];
          if (unaff_r5 <= unaff_r9) goto LAB_0c32bae0;
        }
        else {
          unaff_r9 = (uint *)((int)unaff_r9 + 1);
          puVar35 = puStack_38;
          unaff_r5 = puStack_3c;
          if (puStack_3c <= unaff_r9) goto LAB_0c32bae0;
        }
      }
      else {
        unaff_r4 = (uint *)(uVar39 & 1);
        puVar37 = *(uint **)((int)piVar9 + uVar36);
        iVar11 = *(int *)((int)piVar9 + uVar18);
        if (unaff_r4 != (uint *)0x0) {
          if (puVar37 == (uint *)0x0) goto LAB_0c32bad6;
          uVar36 = puVar19[1];
          uVar18 = uVar36 * 8;
          if (uVar36 < 0x20000000) {
            puVar35 = unaff_r8;
            puStack_48 = unaff_r4;
            if (0x7f < uVar18) {
              *(byte *)unaff_r8 = (byte)uVar18 | 0x80;
              if (uVar18 < 0x4000) {
                puStack_48 = (uint *)0x2;
                puVar35 = (uint *)((int)unaff_r8 + 1);
                uVar18 = uVar18 >> 7;
              }
              else {
                *(byte *)((int)unaff_r8 + 1) = (byte)(uVar18 >> 7) | 0x80;
                if (uVar18 < 0x200000) {
                  puStack_48 = (uint *)0x3;
                  puVar35 = (uint *)((int)unaff_r8 + 2);
                  uVar18 = uVar18 >> 0xe;
                }
                else {
                  *(byte *)((int)unaff_r8 + 2) = (byte)(uVar18 >> 0xe) | 0x80;
                  if (uVar18 < 0x10000000) {
                    puStack_48 = (uint *)0x4;
                    puVar35 = (uint *)((int)unaff_r8 + 3);
                    uVar18 = uVar18 >> 0x15;
                  }
                  else {
                    *(byte *)((int)unaff_r8 + 3) = (byte)(uVar18 >> 0x15) | 0x80;
                    puStack_48 = (uint *)0x5;
                    puVar35 = unaff_r8 + 1;
                    uVar18 = uVar18 >> 0x1c;
                  }
                }
              }
            }
            *(byte *)puVar35 = (byte)uVar18;
            bVar17 = (byte)*unaff_r8;
          }
          else {
            unaff_r6 = (uint *)0x5;
            bVar17 = (byte)uVar18 | 0x80;
            puStack_48 = (uint *)0x5;
            *(uint *)((int)unaff_r8 + 1) =
                 (uVar18 >> 7 | 0xffffff80) & 0xff | ((uVar18 >> 0xe | 0xffffff80) & 0xff) << 8 |
                 ((uVar18 >> 0x15 | 0xffffff80) & 0xff) << 0x10 |
                 (uVar18 >> 0x1c | (uVar36 >> 0x1d) << 4) << 0x18;
          }
          *(byte *)unaff_r8 = bVar17 | 2;
          uVar18 = (uint)(byte)(*(byte *)((int)puVar19 + 9) - 2);
          puVar35 = puVar37;
          if (uVar18 < 10) {
            uVar18 = 1 << uVar18;
            if ((uVar18 & 0x288) == 0) {
              if ((uVar18 & 0x121) != 0) {
                puVar35 = (uint *)((int)puVar37 << 2);
              }
            }
            else {
              puVar35 = (uint *)((int)puVar37 << 3);
            }
          }
          puStack_40 = unaff_r4;
          if ((uint *)0x7f < puVar35) {
            if (puVar35 < (uint *)0x4000) {
              puStack_40 = (uint *)0x2;
            }
            else if (puVar35 < (uint *)0x200000) {
              puStack_40 = (uint *)0x3;
            }
            else if (puVar35 < (uint *)0x10000000) {
              puStack_40 = (uint *)0x4;
            }
            else {
              puStack_40 = (uint *)0x5;
            }
          }
          puStack_3c = (uint *)((int)puStack_40 + (int)puStack_48);
          unaff_r5 = (uint *)((int)puStack_3c + (int)unaff_r8);
          puStack_38 = unaff_r5;
          puVar35 = unaff_r5;
          in_r12 = puVar37;
          switch(*(byte *)((int)puVar19 + 9)) {
          case 0:
          case 0xd:
            goto code_r0x0c32bdee;
          case 1:
            puVar19 = (uint *)(iVar11 + -4);
            in_r12 = (uint *)(iVar11 + (int)puVar37 * 4 + -4);
            do {
              puVar19 = puVar19 + 1;
              uVar36 = (int)*puVar19 >> 0x1f ^ *puVar19 << 1;
              puVar37 = unaff_r5;
              puVar35 = unaff_r4;
              if (0x7f < uVar36) {
                *(byte *)unaff_r5 = (byte)uVar36 | 0x80;
                if (uVar36 < 0x4000) {
                  puVar37 = (uint *)((int)unaff_r5 + 1);
                  puVar35 = (uint *)0x2;
                  uVar36 = uVar36 >> 7;
                }
                else {
                  *(byte *)((int)unaff_r5 + 1) = (byte)(uVar36 >> 7) | 0x80;
                  bVar17 = (byte)(uVar36 >> 0xe);
                  uVar18 = uVar36;
                  if (uVar36 < 0x200000) {
                    puVar37 = (uint *)((int)unaff_r5 + 2);
                    puVar35 = (uint *)0x3;
                    uVar36 = uVar36 >> 0xe;
                  }
                  else {
LAB_0c32c002:
                    *(byte *)((int)unaff_r5 + 2) = bVar17 | 0x80;
                    uVar36 = uVar18 >> 0x15;
                    if (uVar18 < 0x10000000) {
                      puVar37 = (uint *)((int)unaff_r5 + 3);
                      puVar35 = (uint *)0x4;
                    }
                    else {
                      *(byte *)((int)unaff_r5 + 3) = (byte)uVar36 | 0x80;
                      puVar37 = unaff_r5 + 1;
                      puVar35 = (uint *)0x5;
                      uVar36 = uVar18 >> 0x1c;
                    }
                  }
                }
              }
              *(byte *)puVar37 = (byte)uVar36;
              puVar35 = (uint *)((int)unaff_r5 + (int)puVar35);
              unaff_r5 = puVar35;
              if (in_r12 == puVar19) goto LAB_0c32bd36;
            } while( true );
          case 2:
          case 7:
          case 10:
            iVar11 = (int)puVar37 << 2;
            break;
          case 3:
          case 8:
            unaff_r6 = (uint *)0x0;
            puVar16 = (undefined4 *)(iVar11 + -8);
            puStack_4c = unaff_r8;
            do {
              iVar11 = FUN_0c32b03c(puVar16[2],puVar16[3]);
              unaff_r6 = (uint *)((int)unaff_r6 + 1);
              puVar35 = (uint *)((int)puVar35 + iVar11);
              unaff_r4 = puVar37;
              unaff_r8 = puStack_4c;
              puVar16 = puVar16 + 2;
              if (puVar37 == unaff_r6) goto LAB_0c32bd36;
            } while( true );
          case 4:
            unaff_r6 = (uint *)0x0;
            puVar19 = (uint *)(iVar11 + -8);
            puStack_4c = unaff_r8;
            do {
              uVar36 = puVar19[2];
              uVar18 = (int)puVar19[3] >> 0x1f;
              iVar11 = FUN_0c32b03c(uVar36 * 2 ^ uVar18,
                                    puVar19[3] * 2 + (uint)CARRY4(uVar36,uVar36) ^ uVar18);
              unaff_r6 = (uint *)((int)unaff_r6 + 1);
              puVar35 = (uint *)((int)puVar35 + iVar11);
              unaff_r4 = puVar37;
              puVar19 = puVar19 + 2;
              unaff_r8 = puStack_4c;
              if (puVar37 == unaff_r6) goto LAB_0c32bd36;
            } while( true );
          case 5:
          case 9:
          case 0xb:
            iVar11 = (int)puVar37 << 3;
            break;
          case 6:
            puVar19 = (uint *)(iVar11 + -4);
            in_r12 = (uint *)(iVar11 + (int)puVar37 * 4 + -4);
            do {
              puVar19 = puVar19 + 1;
              uVar18 = *puVar19;
              puVar37 = puVar35;
              puVar27 = unaff_r4;
              if (0x7f < uVar18) {
                *(byte *)puVar35 = (byte)uVar18 | 0x80;
                if (uVar18 < 0x4000) {
                  puVar37 = (uint *)((int)puVar35 + 1);
                  puVar27 = (uint *)0x2;
                  uVar18 = uVar18 >> 7;
                }
                else {
                  *(byte *)((int)puVar35 + 1) = (byte)(uVar18 >> 7) | 0x80;
                  if (uVar18 < 0x200000) {
                    puVar37 = (uint *)((int)puVar35 + 2);
                    puVar27 = (uint *)0x3;
                    uVar18 = uVar18 >> 0xe;
                  }
                  else {
                    *(byte *)((int)puVar35 + 2) = (byte)(uVar18 >> 0xe) | 0x80;
                    if (uVar18 < 0x10000000) {
                      puVar37 = (uint *)((int)puVar35 + 3);
                      puVar27 = (uint *)0x4;
                      uVar18 = uVar18 >> 0x15;
                    }
                    else {
                      *(byte *)((int)puVar35 + 3) = (byte)(uVar18 >> 0x15) | 0x80;
                      puVar37 = puVar35 + 1;
                      puVar27 = (uint *)0x5;
                      uVar18 = uVar18 >> 0x1c;
                    }
                  }
                }
              }
              *(byte *)puVar37 = (byte)uVar18;
              puVar35 = (uint *)((int)puVar35 + (int)puVar27);
              if (in_r12 == puVar19) goto LAB_0c32bd36;
            } while( true );
          case 0xc:
            piVar20 = (int *)(iVar11 + -4);
            puVar35 = (uint *)((int)unaff_r5 + (int)puVar37);
            puVar19 = unaff_r5;
            do {
              piVar20 = piVar20 + 1;
              iVar11 = *piVar20;
              if (iVar11 != 0) {
                iVar11 = 1;
              }
              puVar37 = (uint *)((int)puVar19 + 1);
              *(byte *)puVar19 = (byte)iVar11;
              puVar19 = puVar37;
              if (puVar37 == puVar35) goto LAB_0c32bd36;
            } while( true );
          default:
            goto LAB_0c32c102;
          }
          func_0x0c595e30(unaff_r5);
          puVar35 = (uint *)(iVar11 + (int)unaff_r5);
          unaff_r4 = unaff_r5;
          in_r12 = puVar37;
          goto LAB_0c32bd36;
        }
        if (0x10 < *(byte *)((int)puVar19 + 9)) {
LAB_0c32c0fe:
          FUN_0c32ac44();
LAB_0c32c102:
          puVar37 = (uint *)0x0;
          uVar40 = 0xc32c10f;
          puVar35 = (uint *)FUN_0ca3dfe4(0x2cbf7ddc,0x599);
          uStack_70 = (uint)*(byte *)((int)unaff_r5 + 0x17);
          *(char *)((int)puVar35 + 0x13) = (char)auStack_50;
          puStack_88 = &uStack_70;
          uVar36 = puVar35[1];
          uVar18 = uVar36 * 8;
          if (uVar36 < 0x20000000) {
            if (uVar18 < 0x80) {
              iVar11 = 1;
              puVar27 = puVar37;
            }
            else {
              *(byte *)puVar37 = (byte)uVar18 | 0x80;
              if (uVar18 < 0x4000) {
                iVar11 = 2;
                uVar18 = uVar18 >> 7;
                puVar27 = (uint *)((int)puVar37 + 1);
              }
              else {
                *(byte *)((int)puVar37 + 1) = (byte)(uVar18 >> 7) | 0x80;
                if (uVar18 < 0x200000) {
                  iVar11 = 3;
                  uVar18 = uVar18 >> 0xe;
                  puVar27 = (uint *)((int)puVar37 + 2);
                }
                else {
                  *(byte *)((int)puVar37 + 2) = (byte)(uVar18 >> 0xe) | 0x80;
                  if (uVar18 < 0x10000000) {
                    iVar11 = 4;
                    uVar18 = uVar18 >> 0x15;
                    puVar27 = (uint *)((int)puVar37 + 3);
                  }
                  else {
                    *(byte *)((int)puVar37 + 3) = (byte)(uVar18 >> 0x15) | 0x80;
                    iVar11 = 5;
                    uVar18 = uVar18 >> 0x1c;
                    puVar27 = puVar37 + 1;
                  }
                }
              }
            }
            *(byte *)puVar27 = (byte)uVar18;
            puVar27 = unaff_r6;
            puVar29 = unaff_r8;
            puVar32 = unaff_r9;
          }
          else {
            puVar32 = (uint *)(uVar18 >> 7);
            puVar29 = (uint *)(uVar18 >> 0xe);
            puVar27 = (uint *)(uVar18 >> 0x15);
            iVar11 = 5;
            *(byte *)(puVar37 + 1) = (byte)(uVar18 >> 0x1c) | (byte)((uVar36 >> 0x1d) << 4);
            *puVar37 = uVar18 & 0xff | ((uint)puVar32 & 0xff) << 8 | ((uint)puVar29 & 0xff) << 0x10
                       | (int)puVar27 << 0x18 | 0x80808080;
          }
          uVar18 = (uint)*(byte *)((int)puVar35 + 9);
          puStack_6c = puVar19;
          puStack_68 = unaff_r6;
          puStack_60 = unaff_r8;
          puStack_5c = unaff_r9;
          puStack_58 = puVar33;
          uStack_54 = uVar40;
          switch(uVar18) {
          case 0:
          case 0xd:
            uVar18 = *puVar35;
            pbVar34 = (byte *)((int)puVar37 + iVar11);
            bVar17 = (byte)(uVar18 >> 0x18);
            if ((int)uVar18 < 0) {
              *(uint *)((int)puVar37 + iVar11) =
                   uVar18 & 0xff | (uVar18 >> 7 & 0xff) << 8 | (uVar18 >> 0xe & 0xff) << 0x10 |
                   (uVar18 >> 0x15) << 0x18 | 0x80808080;
              pbVar34[4] = bVar17 >> 4 | 0xf0;
              pbVar34[5] = 0xff;
              pbVar34[6] = 0xff;
              pbVar34[7] = 0xff;
              pbVar34[8] = 0xff;
              pbVar34[9] = 1;
              return (uint *)(iVar11 + 10);
            }
            if (uVar18 < 0x80) {
              iVar12 = 1;
              *pbVar34 = (byte)uVar18;
            }
            else {
              *pbVar34 = (byte)uVar18 | 0x80;
              bVar1 = (byte)(uVar18 >> 7);
              if (uVar18 < 0x4000) {
                iVar12 = 2;
                pbVar34[1] = bVar1;
              }
              else {
                pbVar34[1] = bVar1 | 0x80;
                bVar1 = (byte)(uVar18 >> 0xe);
                if (uVar18 < 0x200000) {
                  iVar12 = 3;
                  pbVar34[2] = bVar1;
                }
                else {
                  pbVar34[2] = bVar1 | 0x80;
                  bVar1 = (byte)(uVar18 >> 0x15);
                  if (uVar18 < 0x10000000) {
                    iVar12 = 4;
                    pbVar34[3] = bVar1;
                  }
                  else {
                    pbVar34[3] = bVar1 | 0x80;
                    iVar12 = 5;
                    pbVar34[4] = bVar17 >> 4;
                  }
                }
              }
            }
            return (uint *)(iVar12 + iVar11);
          case 1:
            uVar18 = (int)*puVar35 >> 0x1f ^ *puVar35 << 1;
            goto joined_r0x0c32c360;
          case 2:
          case 7:
          case 10:
            puVar33 = (uint *)(iVar11 + 4);
            *(byte *)puVar37 = (byte)*puVar37 | 5;
            *(uint *)((int)puVar37 + iVar11) = *puVar35;
            break;
          case 3:
          case 8:
            puStack_64 = auStack_50;
            iVar12 = FUN_0c32b03c(*puVar35,puVar35[1],(byte *)((int)puVar37 + iVar11));
            puVar33 = (uint *)(iVar12 + iVar11);
            break;
          case 4:
            uVar36 = *puVar35;
            uVar18 = (int)puVar35[1] >> 0x1f;
            puStack_64 = auStack_50;
            iVar12 = FUN_0c32b03c(uVar36 * 2 ^ uVar18,
                                  puVar35[1] * 2 + (uint)CARRY4(uVar36,uVar36) ^ uVar18,
                                  (byte *)((int)puVar37 + iVar11));
            puVar33 = (uint *)(iVar12 + iVar11);
            break;
          case 5:
          case 9:
          case 0xb:
            *(byte *)puVar37 = (byte)*puVar37 | 1;
            uVar18 = puVar35[1];
            *(uint *)((int)puVar37 + iVar11) = *puVar35;
            puVar33 = (uint *)(iVar11 + 8);
            *(uint *)((int)puVar37 + iVar11 + 4) = uVar18;
            break;
          case 6:
            uVar18 = *puVar35;
joined_r0x0c32c360:
            bVar17 = (byte)uVar18;
            if (uVar18 < 0x80) {
              pbVar34 = (byte *)((int)puVar37 + iVar11);
              iVar12 = 0;
            }
            else {
              *(byte *)((int)puVar37 + iVar11) = bVar17 | 0x80;
              bVar17 = (byte)(uVar18 >> 7);
              if (uVar18 < 0x4000) {
                iVar12 = 1;
                pbVar34 = (byte *)((int)puVar37 + iVar11 + 1);
              }
              else {
                *(byte *)((int)puVar37 + iVar11 + 1) = bVar17 | 0x80;
                bVar17 = (byte)(uVar18 >> 0xe);
                if (uVar18 < 0x200000) {
                  iVar12 = 2;
                  pbVar34 = (byte *)((int)puVar37 + iVar11 + 2);
                }
                else {
                  *(byte *)((int)puVar37 + iVar11 + 2) = bVar17 | 0x80;
                  bVar17 = (byte)(uVar18 >> 0x15);
                  if (uVar18 < 0x10000000) {
                    iVar12 = 3;
                    pbVar34 = (byte *)((int)puVar37 + iVar11 + 3);
                  }
                  else {
                    *(byte *)((int)puVar37 + iVar11 + 3) = bVar17 | 0x80;
                    iVar12 = 4;
                    bVar17 = (byte)(uVar18 >> 0x1c);
                    pbVar34 = (byte *)((int)puVar37 + iVar11 + 4);
                  }
                }
              }
            }
            *pbVar34 = bVar17;
            return (uint *)(iVar11 + 1 + iVar12);
          case 0xc:
            uVar18 = *puVar35;
            puVar33 = (uint *)(iVar11 + 1);
            if (uVar18 != 0) {
              uVar18 = 1;
            }
            *(byte *)((int)puVar37 + iVar11) = (byte)uVar18;
            break;
          case 0xe:
            pbVar34 = (byte *)((int)puVar37 + iVar11);
            *(byte *)puVar37 = (byte)*puVar37 | 2;
            uVar18 = *puVar35;
            if (uVar18 == 0) {
              *(byte *)((int)puVar37 + iVar11) = 0;
              puVar33 = (uint *)(iVar11 + 1);
            }
            else {
              puStack_64 = auStack_50;
              uVar36 = func_0x0c5975d8(uVar18);
              if (uVar36 < 0x80) {
                iVar12 = 1;
                pbVar28 = pbVar34;
                uVar39 = uVar36;
              }
              else {
                *pbVar34 = (byte)uVar36 | 0x80;
                if (uVar36 < 0x4000) {
                  iVar12 = 2;
                  pbVar28 = pbVar34 + 1;
                  uVar39 = uVar36 >> 7;
                }
                else {
                  pbVar34[1] = (byte)(uVar36 >> 7) | 0x80;
                  if (uVar36 < 0x200000) {
                    iVar12 = 3;
                    pbVar28 = pbVar34 + 2;
                    uVar39 = uVar36 >> 0xe;
                  }
                  else {
                    pbVar34[2] = (byte)(uVar36 >> 0xe) | 0x80;
                    if (uVar36 < 0x10000000) {
                      iVar12 = 4;
                      pbVar28 = pbVar34 + 3;
                      uVar39 = uVar36 >> 0x15;
                    }
                    else {
                      pbVar34[3] = (byte)(uVar36 >> 0x15) | 0x80;
                      iVar12 = 5;
                      pbVar28 = pbVar34 + 4;
                      uVar39 = uVar36 >> 0x1c;
                    }
                  }
                }
              }
              *pbVar28 = (byte)uVar39;
              func_0x0c595e30(pbVar34 + iVar12,uVar18,uVar36);
              puVar33 = (uint *)(iVar12 + uVar36 + iVar11);
            }
            return puVar33;
          case 0xf:
            pbVar34 = (byte *)((int)puVar37 + iVar11);
            *(byte *)puVar37 = (byte)*puVar37 | 2;
            uVar18 = *puVar35;
            if (uVar18 < 0x80) {
              iVar12 = 1;
              pbVar28 = pbVar34;
              uVar36 = uVar18;
            }
            else {
              *(byte *)((int)puVar37 + iVar11) = (byte)uVar18 | 0x80;
              if (uVar18 < 0x4000) {
                iVar12 = 2;
                pbVar28 = pbVar34 + 1;
                uVar36 = uVar18 >> 7;
              }
              else {
                pbVar34[1] = (byte)(uVar18 >> 7) | 0x80;
                if (uVar18 < 0x200000) {
                  iVar12 = 3;
                  pbVar28 = pbVar34 + 2;
                  uVar36 = uVar18 >> 0xe;
                }
                else {
                  pbVar34[2] = (byte)(uVar18 >> 0xe) | 0x80;
                  if (uVar18 < 0x10000000) {
                    iVar12 = 4;
                    pbVar28 = pbVar34 + 3;
                    uVar36 = uVar18 >> 0x15;
                  }
                  else {
                    pbVar34[3] = (byte)(uVar18 >> 0x15) | 0x80;
                    iVar12 = 5;
                    pbVar28 = pbVar34 + 4;
                    uVar36 = uVar18 >> 0x1c;
                  }
                }
              }
            }
            *pbVar28 = (byte)uVar36;
            puStack_64 = auStack_50;
            func_0x0c595e30(pbVar34 + iVar12,puVar35[1],uVar18);
            puVar33 = (uint *)(iVar11 + uVar18 + iVar12);
            break;
          case 0x10:
            pbVar34 = (byte *)((int)puVar37 + iVar11);
            *(byte *)puVar37 = (byte)*puVar37 | 2;
            if (*puVar35 == 0) {
              iVar12 = 1;
              *(byte *)((int)puVar37 + iVar11) = 0;
            }
            else {
              pbVar28 = pbVar34 + 1;
              puStack_64 = auStack_50;
              uVar18 = FUN_0c32b97c(*puVar35,pbVar28);
              if (uVar18 < 0x80) {
                iVar12 = 0;
                uVar36 = uVar18;
              }
              else {
                bVar17 = (byte)uVar18 | 0x80;
                if (uVar18 < 0x4000) {
                  func_0x0c595c58(pbVar34 + 2,pbVar28,uVar18);
                  *pbVar34 = bVar17;
                  iVar12 = 1;
                  pbVar34 = pbVar28;
                  uVar36 = uVar18 >> 7;
                }
                else {
                  bVar1 = (byte)(uVar18 >> 7);
                  if (uVar18 < 0x200000) {
                    func_0x0c595c58(pbVar34 + 3,pbVar28,uVar18);
                    iVar12 = 2;
                    pbVar34[1] = bVar1 | 0x80;
                    *pbVar34 = bVar17;
                    pbVar34 = pbVar34 + 2;
                    uVar36 = uVar18 >> 0xe;
                  }
                  else {
                    if (uVar18 < 0x10000000) {
                      iVar12 = 4;
                    }
                    else {
                      iVar12 = 5;
                    }
                    func_0x0c595c58(pbVar34 + iVar12,pbVar28,uVar18);
                    pbVar34[1] = bVar1 | 0x80;
                    *pbVar34 = bVar17;
                    pbVar34[2] = (byte)(uVar18 >> 0xe) | 0x80;
                    if (uVar18 < 0x10000000) {
                      iVar12 = 3;
                      pbVar34 = pbVar34 + 3;
                      uVar36 = uVar18 >> 0x15;
                    }
                    else {
                      iVar12 = 4;
                      pbVar34[3] = (byte)(uVar18 >> 0x15) | 0x80;
                      pbVar34 = pbVar34 + 4;
                      uVar36 = uVar18 >> 0x1c;
                    }
                  }
                }
              }
              *pbVar34 = (byte)uVar36;
              iVar12 = uVar18 + 1 + iVar12;
            }
            puVar33 = (uint *)(iVar11 + iVar12);
            break;
          default:
            uVar40 = 0xc32c591;
            puStack_64 = auStack_50;
            uVar43 = FUN_0ca3dfe4(0x2cbf7ddc,0x470,0);
            iVar12 = (int)((ulonglong)uVar43 >> 0x20);
            puVar16 = (undefined4 *)uVar43;
            uStack_94 = (uint)*(byte *)(uVar18 + 0x17);
            if (puVar16 == (undefined4 *)0x0) {
              return (uint *)0x0;
            }
            piVar9 = (int *)*puVar16;
            iStack_90 = iVar11;
            puStack_8c = puVar27;
            puStack_84 = puVar29;
            puStack_80 = puVar32;
            puStack_7c = puVar33;
            puStack_78 = unaff_r11;
            uStack_74 = uVar40;
            if (*piVar9 != 0x28aaeef9) {
              puVar33 = (uint *)0x0;
              iVar23 = FUN_0ca3dfe4(0x2cbf7ddc,0xd07);
              iVar12 = iVar11;
              goto LAB_0c32c6d0;
            }
            puVar27 = (uint *)0x0;
            *puVar16 = 0;
            puVar19 = (uint *)piVar9[6];
            if (iVar12 == 0) {
              iVar12 = 0x200d31f0;
            }
            if (puVar19 == (uint *)0x0) goto LAB_0c32c5fe;
            puVar32 = (uint *)0x2c;
            goto LAB_0c32c5cc;
          }
          return puVar33;
        }
        uVar18 = 1 << (uint)*(byte *)((int)puVar19 + 9);
        if ((uVar18 & 0x174c7) == 0) {
          if ((uVar18 & 0x8b38) == 0) goto LAB_0c32c0fe;
          iVar12 = 8;
        }
        else {
          iVar12 = 4;
        }
        if (puVar37 == (uint *)0x0) goto LAB_0c32bad6;
        puVar35 = (uint *)0x0;
        iVar23 = 0;
        puStack_3c = unaff_r9;
        puStack_38 = puVar19;
        do {
          iVar3 = FUN_0c32c118(puStack_38,iVar11,(byte *)(iVar23 + (int)unaff_r11) + (int)puVar33);
          puVar35 = (uint *)((int)puVar35 + 1);
          iVar23 = iVar23 + iVar3;
          iVar11 = iVar11 + iVar12;
        } while (puVar37 != puVar35);
        unaff_r9 = (uint *)((int)puStack_3c + 1);
        unaff_r5 = (uint *)((uint *)*piVar9)[6];
        unaff_r11 = (uint *)((int)unaff_r11 + iVar23);
        puVar35 = (uint *)*piVar9;
        unaff_r6 = puVar37;
        if (unaff_r5 <= unaff_r9) goto LAB_0c32bae0;
      }
    } while( true );
  }
  puVar35 = (uint *)0x0;
  uVar43 = FUN_0ca3dfe4(0x2cc16cb0,0x17);
  uVar18 = (uint)((ulonglong)uVar43 >> 0x20);
  *(int *)(uVar18 + 0x54) = (int)uVar43;
  puVar33 = puRam2cda6564;
  puVar19 = (uint *)unaff_r6[0x12];
  uVar36 = 0x28aaeef9;
  puStack_1ec = puRam2cda6564;
  if (uRam2cda6548 != 0x28aaeef9) {
    uVar39 = uRam2cda6548;
    FUN_0ca3dfe4(0x2cbf7ddc,0xbf2,0);
    goto LAB_0c32cd74;
  }
  if (puVar19 == (uint *)0x0) {
    puVar19 = (uint *)0x200d31f0;
  }
  uVar38 = uVar18;
  puStack_1fc = (uint *)(*(code *)*puVar19)(puVar19[2],uRam2cda655c);
  if (puStack_1fc == (uint *)0x0) {
    return (uint *)0x0;
  }
  puStack_1d4 = auStack_178;
  uVar36 = (uint)(pcRam2cda6560 + 7) >> 3;
  if (pcRam2cda6560 + 7 < (code *)0x88) {
    puStack_208 = auStack_1e4;
    func_0x0c596e18(puStack_208,0,uVar36);
    puStack_1ec = (uint *)0x0;
    puVar37 = puStack_1ec;
    if (pcRam2cda6574 == (code *)0x0) goto LAB_0c32c8d2;
LAB_0c32c7d4:
    puStack_1ec = puVar37;
    (*pcRam2cda6574)(puStack_1fc);
  }
  else {
    puStack_208 = (undefined1 *)(*(code *)*puVar19)(puVar19[2],uVar36);
    if (puStack_208 == (undefined1 *)0x0) {
      (*(code *)puVar19[1])(puVar19[2],puStack_1fc);
      return (uint *)0x0;
    }
    func_0x0c596e18(puStack_208,0,uVar36);
    puStack_1ec = (uint *)0x1;
    puVar37 = (uint *)0x1;
    if (pcRam2cda6574 != (code *)0x0) goto LAB_0c32c7d4;
LAB_0c32c8d2:
    pcVar24 = pcRam2cda6574;
    func_0x0c596e18(puStack_1fc,pcRam2cda6574,uRam2cda655c);
    *puStack_1fc = 0x2cda6548;
    if (pcRam2cda6560 != (code *)0x0) {
      uVar38 = 0x2c;
      pcVar25 = pcRam2cda6560;
      do {
        while ((puVar37 = (uint *)puRam2cda6564[(int)pcVar24 * 0xb + 6], puStack_1f4 = puVar35,
               puVar37 == (uint *)0x0 || ((byte)puRam2cda6564[(int)pcVar24 * 0xb + 2] == 2))) {
LAB_0c32c918:
          pcVar24 = pcVar24 + 1;
          if (pcVar25 <= pcVar24) goto LAB_0c32c7d8;
        }
        uVar36 = (uint)*(byte *)((int)puRam2cda6564 + (int)pcVar24 * 0x2c + 9);
        puVar27 = (uint *)(puRam2cda6564[(int)pcVar24 * 0xb + 4] + (int)puStack_1fc);
        if (0xc < uVar36) {
          if (uVar36 - 0xd < 4) {
            switch(uVar36) {
            case 0xe:
            case 0x10:
              *puVar27 = (uint)puVar37;
              pcVar25 = pcRam2cda6560;
              break;
            case 0xf:
              goto LAB_0c32cd48;
            default:
              goto LAB_0c32c910;
            }
          }
          goto LAB_0c32c918;
        }
        if ((1 << uVar36 & 0xb38U) == 0) {
LAB_0c32c910:
          *puVar27 = *puVar37;
          pcVar25 = pcRam2cda6560;
          goto LAB_0c32c918;
        }
LAB_0c32cd48:
        uVar36 = puVar37[1];
        *puVar27 = *puVar37;
        puVar27[1] = uVar36;
        pcVar24 = pcVar24 + 1;
        pcVar25 = pcRam2cda6560;
      } while (pcVar24 < pcRam2cda6560);
    }
  }
LAB_0c32c7d8:
  if (uVar18 != 0) {
    unaff_r11 = (uint *)0x0;
    uStack_210 = 0;
    pcStack_20c = (code *)0x0;
    pcStack_1f0 = (code *)0x0;
    ppuStack_204 = (undefined1 **)0x2cda6548;
    puStack_200 = puStack_1ec;
    puStack_1f4 = puVar19;
code_r0x0c32c7f8:
    uVar39 = (uint)(byte)*puVar35;
    if (uVar39 < 8) goto FUN_0c32c85e;
    puStack_1ec = (uint *)(uVar39 & 7);
    uVar36 = (uVar39 << 0x19) >> 0x1c;
    if ((int)(uVar39 << 0x18) < 0) {
      if (uVar18 == 1) goto FUN_0c32c85e;
      uVar39 = (uint)*(byte *)((int)puVar35 + 1);
      unaff_r9 = puVar33;
      if ((char)*(byte *)((int)puVar35 + 1) < '\0') {
        uVar36 = uVar36 | (uVar39 & 0x7f) << 4;
        if (uVar18 < 3) goto FUN_0c32c85e;
        uVar39 = (uint)*(byte *)((int)puVar35 + 2);
        if ((char)*(byte *)((int)puVar35 + 2) < '\0') {
          uVar36 = uVar36 | (uVar39 & 0x7f) << 0xb;
          if (uVar18 < 4) goto FUN_0c32c85e;
          uVar39 = (uint)*(byte *)((int)puVar35 + 3);
          if ((char)*(byte *)((int)puVar35 + 3) < '\0') {
            if ((uVar18 < 5) || ((char)(byte)puVar35[1] < '\0')) goto FUN_0c32c85e;
            uVar36 = uVar36 | (uVar39 & 0x7f) << 0x12;
            uVar38 = 5;
            iVar11 = 0x19;
            uVar39 = (uint)(byte)puVar35[1];
          }
          else {
            uVar38 = 4;
            iVar11 = 0x12;
          }
        }
        else {
          uVar38 = 3;
          iVar11 = 0xb;
        }
      }
      else {
LAB_0c32cd74:
        uVar38 = 2;
        iVar11 = 4;
        puVar33 = unaff_r9;
      }
      uVar36 = uVar36 | uVar39 << iVar11;
    }
    else {
      uVar38 = 1;
    }
    if ((puVar33 == (uint *)0x0) || (puVar33[1] != uVar36)) {
      puVar4 = ppuStack_204[10];
      if (ppuStack_204[9] != (undefined1 *)0x0) {
        puVar2 = ppuStack_204[9];
        iVar11 = 0;
        while (puVar21 = puVar2, (undefined1 *)0x1 < puVar21) {
          iVar23 = iVar11 + ((uint)puVar21 >> 1);
          iVar12 = *(int *)(puVar4 + iVar23 * 8);
          puVar2 = (undefined1 *)((uint)puVar21 >> 1);
          if (iVar12 <= (int)uVar36) {
            if ((int)uVar36 <
                (*(int *)(puVar4 + iVar23 * 8 + 0xc) - *(int *)(puVar4 + iVar23 * 8 + 4)) + iVar12)
            {
              pcVar24 = (code *)((uVar36 - iVar12) + *(int *)(puVar4 + iVar23 * 8 + 4));
              goto LAB_0c32c9c6;
            }
            puVar2 = puVar21 + (iVar11 - (iVar23 + 1));
            iVar11 = iVar23 + 1;
          }
        }
        if (puVar21 != (undefined1 *)0x0) {
          iVar12 = *(int *)(puVar4 + iVar11 * 8);
          if ((iVar12 <= (int)uVar36) &&
             ((int)uVar36 <
              (*(int *)(puVar4 + iVar11 * 8 + 0xc) - *(int *)(puVar4 + iVar11 * 8 + 4)) + iVar12)) {
            pcVar24 = (code *)((uVar36 - iVar12) + *(int *)(puVar4 + iVar11 * 8 + 4));
LAB_0c32c9c6:
            if (-1 < (int)pcVar24) {
              puVar33 = (uint *)(ppuStack_204[7] + (int)pcVar24 * 0x2c);
              pcStack_20c = pcVar24;
              puVar19 = puVar33;
              if (puVar33 != (uint *)0x0) goto LAB_0c32c9dc;
              goto LAB_0c32c9fe;
            }
          }
        }
      }
      uStack_210 = uStack_210 + 1;
      puVar19 = (uint *)0x0;
    }
    else {
LAB_0c32c9dc:
      puVar19 = puVar33;
      if ((byte)puVar33[2] == 0) {
        puStack_208[(uint)pcStack_20c >> 3] =
             (byte)(1 << ((uint)pcStack_20c & 7)) | puStack_208[(uint)pcStack_20c >> 3];
      }
    }
LAB_0c32c9fe:
    pbVar34 = (byte *)((int)puVar35 + uVar38);
    pbVar28 = (byte *)(uVar18 - uVar38);
    switch(puStack_1ec) {
    case (uint *)0x0:
      if (pbVar28 == (byte *)0x0) break;
      if ((char)*pbVar34 < '\0') {
        if (pbVar28 < (byte *)0x2) {
          pbVar30 = (byte *)0x1;
code_r0x0c32d9ac:
          pbVar13 = pbVar28;
          if ((byte *)0x9 < pbVar28) {
            pbVar13 = (byte *)0xa;
          }
          if (pbVar13 == pbVar30) break;
        }
        else if ((char)pbVar34[1] < '\0') {
          if (pbVar28 < (byte *)0x3) {
            pbVar30 = (byte *)0x2;
            goto code_r0x0c32d9ac;
          }
          if ((char)pbVar34[2] < '\0') {
            if (pbVar28 < (byte *)0x4) {
              pbVar30 = (byte *)0x3;
              goto code_r0x0c32d9ac;
            }
            if ((char)pbVar34[3] < '\0') {
              if (pbVar28 < (byte *)0x5) {
                pbVar30 = (byte *)0x4;
                goto code_r0x0c32d9ac;
              }
              if ((char)pbVar34[4] < '\0') {
                if (pbVar28 < (byte *)0x6) {
                  pbVar30 = (byte *)0x5;
                  goto code_r0x0c32d9ac;
                }
                if ((char)pbVar34[5] < '\0') {
                  if (pbVar28 < (byte *)0x7) {
                    pbVar30 = (byte *)0x6;
                    goto code_r0x0c32d9ac;
                  }
                  if ((char)pbVar34[6] < '\0') {
                    if (pbVar28 < (byte *)0x8) {
                      pbVar30 = (byte *)0x7;
                      goto code_r0x0c32d9ac;
                    }
                    if ((char)pbVar34[7] < '\0') {
                      if (pbVar28 < (byte *)0x9) {
                        pbVar30 = (byte *)0x8;
                        goto code_r0x0c32d9ac;
                      }
                      if ((char)pbVar34[8] < '\0') {
                        if (pbVar28 < (byte *)0xa) {
                          pbVar30 = (byte *)0x9;
                          goto code_r0x0c32d9ac;
                        }
                        if ((char)pbVar34[9] < '\0') break;
                        pbVar30 = (byte *)0x9;
                      }
                      else {
                        pbVar30 = (byte *)0x8;
                      }
                    }
                    else {
                      pbVar30 = (byte *)0x7;
                    }
                  }
                  else {
                    pbVar30 = (byte *)0x6;
                  }
                }
                else {
                  pbVar30 = (byte *)0x5;
                }
              }
              else {
                pbVar30 = (byte *)0x4;
              }
            }
            else {
              pbVar30 = (byte *)0x3;
            }
          }
          else {
            pbVar30 = (byte *)0x2;
          }
        }
        else {
          pbVar30 = (byte *)0x1;
        }
      }
      else {
        pbVar30 = (byte *)0x0;
      }
      pbVar30 = pbVar30 + 1;
      puStack_1f8 = puStack_1ec;
code_r0x0c32ca42:
      if ((uint *)(1 << ((uint)(pcStack_1f0 + 4) & 0xff)) == unaff_r11) {
        if (pcStack_1f0 != (code *)0x16) {
          pcVar24 = pcStack_1f0 + 5;
          pcStack_1f0 = pcStack_1f0 + 1;
          puVar35 = (uint *)(*(code *)*puStack_1f4)(puStack_1f4[2],0x14 << ((uint)pcVar24 & 0xff));
          apuStack_1d0[(int)(pcStack_1f0 + -1)] = (undefined1 *)puVar35;
          if (puVar35 != (uint *)0x0) {
            unaff_r11 = (uint *)0x1;
            goto code_r0x0c32ca64;
          }
          goto code_r0x0c32c866;
        }
        (*(code *)puStack_1f4[1])(puStack_1f4[2],puStack_1fc);
        goto code_r0x0c32c872;
      }
      puVar35 = (uint *)(apuStack_1d0[(int)(pcStack_1f0 + -1)] + (int)unaff_r11 * 0x14);
      unaff_r11 = (uint *)((int)unaff_r11 + 1);
code_r0x0c32ca64:
      puVar35[2] = (uint)puVar19;
      puVar35[3] = (uint)pbVar30;
      *(char *)(puVar35 + 1) = (char)puStack_1ec;
      *puVar35 = uVar36;
      *(char *)((int)puVar35 + 5) = (char)puStack_1f8;
      puVar35[4] = (uint)pbVar34;
      if ((puVar19 != (uint *)0x0) && ((byte)puVar19[2] == 2)) {
        pbVar13 = (byte *)(puVar19[3] + (int)puStack_1fc);
        if ((puStack_1ec == (uint *)0x2) &&
           ((uVar18 = (uint)*(byte *)((int)puVar19 + 9), (int)(puVar19[7] << 0x1f) < 0 ||
            (2 < uVar18 - 0xe)))) {
          uVar36 = (int)pbVar30 - (int)puStack_1f8;
          if (uVar18 < 0xb) {
            uVar18 = 1 << uVar18;
            if ((uVar18 & 0x15b) != 0) goto code_r0x0c32cd8a;
            if ((uVar18 & 0x484) == 0) {
              if ((uVar18 & 0x220) != 0) {
code_r0x0c32cd2e:
                if ((uVar36 & 7) == 0) {
                  uVar36 = uVar36 >> 3;
                  goto code_r0x0c32cd38;
                }
              }
              break;
            }
            if ((uVar36 & 3) != 0) break;
            uVar36 = uVar36 >> 2;
          }
          else {
            if (uVar18 == 0xc) goto code_r0x0c32cd38;
            if (uVar18 != 0xd) {
              if (uVar18 == 0xb) goto code_r0x0c32cd2e;
              break;
            }
code_r0x0c32cd8a:
            if (uVar36 != 0) {
              uVar36 = 0;
              pbVar6 = (byte *)((int)puStack_1f8 + (int)pbVar34);
              do {
                pbVar5 = pbVar6 + 1;
                if (-1 < (char)*pbVar6) {
                  uVar36 = uVar36 + 1;
                }
                pbVar6 = pbVar5;
              } while (pbVar5 != pbVar34 + (int)pbVar30);
            }
          }
code_r0x0c32cd38:
          *(uint *)pbVar13 = *(int *)pbVar13 + uVar36;
        }
        else {
          *(int *)pbVar13 = *(int *)pbVar13 + 1;
        }
      }
      puVar35 = (uint *)(pbVar34 + (int)pbVar30);
      uVar18 = (int)pbVar28 - (int)pbVar30;
      if (uVar18 == 0) goto code_r0x0c32ca8e;
      goto code_r0x0c32c7f8;
    case (uint *)0x1:
      if ((byte *)0x7 < pbVar28) {
        pbVar30 = (byte *)0x8;
        puStack_1f8 = (uint *)0x0;
        goto code_r0x0c32ca42;
      }
      break;
    case (uint *)0x2:
      if (pbVar28 != (byte *)0x0) {
        uVar18 = *pbVar34 & 0x7f;
        if ((int)((uint)*pbVar34 << 0x18) < 0) {
          if (pbVar28 < (byte *)0x2) {
            pbVar30 = (byte *)0x1;
code_r0x0c32d9c0:
            pbVar13 = pbVar28;
            if ((byte *)0x4 < pbVar28) {
              pbVar13 = (byte *)0x5;
            }
            if (pbVar13 == pbVar30) break;
            puStack_1f8 = (uint *)(pbVar30 + 1);
          }
          else {
            uVar18 = uVar18 | (pbVar34[1] & 0x7f) << 7;
            if ((int)((uint)pbVar34[1] << 0x18) < 0) {
              if (pbVar28 < (byte *)0x3) {
                pbVar30 = (byte *)0x2;
                goto code_r0x0c32d9c0;
              }
              uVar18 = uVar18 | (pbVar34[2] & 0x7f) << 0xe;
              if ((int)((uint)pbVar34[2] << 0x18) < 0) {
                if (pbVar28 < (byte *)0x4) {
                  pbVar30 = (byte *)0x3;
                  goto code_r0x0c32d9c0;
                }
                uVar18 = uVar18 | (pbVar34[3] & 0x7f) << 0x15;
                if ((int)((uint)pbVar34[3] << 0x18) < 0) {
                  if (pbVar28 < (byte *)0x5) {
                    pbVar30 = (byte *)0x4;
                    goto code_r0x0c32d9c0;
                  }
                  if (((char)pbVar34[4] < '\0') ||
                     (uVar18 = uVar18 | (uint)pbVar34[4] << 0x1c, (int)uVar18 < 0)) break;
                  puStack_1f8 = (uint *)0x5;
                }
                else {
                  puStack_1f8 = (uint *)0x4;
                }
              }
              else {
                puStack_1f8 = (uint *)0x3;
              }
            }
            else {
              puStack_1f8 = (uint *)0x2;
            }
          }
        }
        else {
          puStack_1f8 = (uint *)0x1;
        }
        pbVar30 = (byte *)(uVar18 + (int)puStack_1f8);
        if (pbVar30 <= pbVar28) goto code_r0x0c32ca42;
      }
      break;
    case (uint *)0x5:
      if ((byte *)0x3 < pbVar28) {
        pbVar30 = (byte *)0x4;
        puStack_1f8 = (uint *)0x0;
        goto code_r0x0c32ca42;
      }
    }
FUN_0c32c85e:
code_r0x0c32c866:
    (*(code *)puStack_1f4[1])(puStack_1f4[2],puStack_1fc);
    puVar19 = puStack_1f4;
    if (pcStack_1f0 != (code *)0x0) {
code_r0x0c32c872:
      pcVar24 = (code *)0x1;
      ppuVar31 = &puStack_1d4;
      do {
        ppuVar31 = ppuVar31 + 1;
        if (*ppuVar31 != (undefined1 *)0x0) {
          (*(code *)puStack_1f4[1])(puStack_1f4[2]);
        }
        pcVar24 = pcVar24 + 1;
        puVar19 = puStack_1f4;
      } while (pcVar24 <= pcStack_1f0);
    }
    goto LAB_0c32c88c;
  }
  pcStack_1f0 = pcRam2cda6560;
  puStack_200 = (uint *)0x0;
  if (pcRam2cda6560 == (code *)0x0) goto LAB_0c32ce3e;
  uStack_210 = 0;
  pcStack_1f0 = (code *)0x0;
  pcVar24 = pcRam2cda6560;
  ppuVar31 = (undefined1 **)0x2cda6548;
LAB_0c32caa8:
  pcVar25 = (code *)0x0;
  puVar33 = (uint *)0x2c;
  puVar35 = (uint *)0x174c7;
  do {
    pcVar22 = (code *)0x1;
    puVar4 = ppuVar31[7];
    pcVar26 = (code *)(puVar4 + (int)pcVar25 * 0x2c);
    if (pcVar26 != (code *)0x0) {
      if (pcVar26[8] == (code)0x2) {
        puVar37 = puStack_1fc;
        if (0x10 < (byte)pcVar26[9]) goto LAB_0c32d956;
        uVar18 = 1 << (uint)(byte)pcVar26[9];
        if ((uVar18 & 0x174c7) == 0) {
          if ((uVar18 & 0x8b38) == 0) goto LAB_0c32d956;
          uVar38 = 8;
        }
        else {
          uVar38 = 4;
        }
        iVar11 = *(int *)((int)puStack_1fc + *(int *)(pcVar26 + 0xc));
        if (iVar11 != 0) {
          pbVar34 = (byte *)((int)puStack_1fc + *(int *)(pcVar26 + 0xc));
          pbVar34[0] = 0;
          pbVar34[1] = 0;
          pbVar34[2] = 0;
          pbVar34[3] = 0;
          if (*puStack_1fc == 0) {
            FUN_0ca3dfe4(0x2cbf7ddc,0xcaf);
            puVar27 = puStack_1fc;
            goto code_r0x0c32dae8;
          }
          iVar11 = (*(code *)*puVar19)(puVar19[2],uVar38 * iVar11);
          if (iVar11 == 0) {
            pcVar24 = (code *)ppuVar31[6];
            pcVar25 = pcVar25 + 1;
            if (pcVar25 < pcVar24) {
              do {
                while (ppuVar31[7][(int)pcVar25 * 0x2c + 8] != '\x02') {
                  pcVar25 = pcVar25 + 1;
                  if (pcVar24 <= pcVar25) goto LAB_0c32cdd8;
                }
                iVar11 = (int)pcVar25 * 0x2c;
                pcVar25 = pcVar25 + 1;
                pbVar34 = (byte *)((int)puStack_1fc + *(int *)(ppuVar31[7] + iVar11 + 0xc));
                pbVar34[0] = 0;
                pbVar34[1] = 0;
                pbVar34[2] = 0;
                pbVar34[3] = 0;
                pcVar24 = (code *)ppuVar31[6];
              } while (pcVar25 < pcVar24);
            }
            goto LAB_0c32cdd8;
          }
          *(int *)((int)puStack_1fc + *(int *)(pcVar26 + 0x10)) = iVar11;
          pcVar24 = (code *)ppuVar31[6];
        }
      }
      else if (((pcVar26[8] == (code)0x0) && (*(int *)(pcVar26 + 0x18) == 0)) &&
              (bVar17 = (byte)puStack_208[(uint)pcVar25 >> 3] >> ((uint)pcVar25 & 7),
              (bVar17 & 1) == 0)) {
        pcVar25 = pcVar25 + 1;
        if (pcVar24 <= pcVar25) goto LAB_0c32cdd8;
        goto LAB_0c32cdc6;
      }
    }
    pcVar25 = pcVar25 + 1;
  } while (pcVar25 < pcVar24);
code_r0x0c32ce26:
  if (uStack_210 != 0) {
    uVar18 = (*(code *)*puVar19)(puVar19[2],uStack_210 << 4);
    puStack_1fc[2] = uVar18;
    if (uVar18 == 0) {
LAB_0c32cdd8:
      FUN_0c32c594(puStack_1fc,puVar19);
      puStack_200 = puStack_1ec;
      if (pcStack_1f0 != (code *)0x0) {
        pcVar24 = (code *)0x1;
        ppuVar31 = &puStack_1d4;
        do {
          ppuVar31 = ppuVar31 + 1;
          if (*ppuVar31 != (undefined1 *)0x0) {
            (*(code *)puVar19[1])(puVar19[2]);
          }
          pcVar24 = pcVar24 + 1;
        } while (pcVar24 <= pcStack_1f0);
      }
LAB_0c32c88c:
      if (puStack_200 != (uint *)0x0) {
        (*(code *)puVar19[1])(puVar19[2],puStack_208);
      }
      return (uint *)0x0;
    }
  }
LAB_0c32ce3e:
  ppuStack_218 = &puStack_1d4;
  pcStack_214 = (code *)0x0;
  puVar37 = puStack_1ec;
  puVar35 = puStack_1fc;
  ppuStack_204 = ppuStack_218;
LAB_0c32ce50:
  pcVar25 = (code *)*ppuStack_218;
  if (pcStack_214 == pcStack_1f0) {
    if (puStack_200 == (uint *)0x0) goto LAB_0c32cfaa;
    puStack_1f8 = puStack_200;
  }
  else {
    puStack_1f8 = (uint *)(1 << ((uint)(pcStack_214 + 4) & 0xff));
  }
  puVar33 = (uint *)0x0;
  ppuStack_218 = ppuStack_218 + 1;
LAB_0c32ce6c:
  uVar18 = *(uint *)(pcVar25 + 8);
  if (uVar18 == 0) {
    uVar18 = puVar35[1];
    uVar36 = puVar35[2];
    puVar35[1] = uVar18 + 1;
    *(undefined4 *)(uVar36 + uVar18 * 0x10) = *(undefined4 *)pcVar25;
    iVar12 = uVar36 + uVar18 * 0x10;
    *(code *)(iVar12 + 4) = pcVar25[4];
    *(undefined4 *)(iVar12 + 8) = *(undefined4 *)(pcVar25 + 0xc);
    iVar11 = (*(code *)*puVar19)(puVar19[2]);
    *(int *)(iVar12 + 0xc) = iVar11;
    if (iVar11 != 0) {
      func_0x0c595e30(iVar11,*(undefined4 *)(pcVar25 + 0x10),*(undefined4 *)(iVar12 + 8));
      goto LAB_0c32cf8e;
    }
    goto LAB_0c32cdd8;
  }
  pcVar26 = (code *)(*(int *)(uVar18 + 0x10) + (int)puVar35);
  switch(*(undefined1 *)(uVar18 + 8)) {
  case 0:
    iVar11 = FUN_0c32e0dc(pcVar25,pcVar26,puVar19,1);
    if (iVar11 != 0) goto LAB_0c32cf8e;
    goto LAB_0c32cdd8;
  case 1:
  case 3:
    if (*(int *)(uVar18 + 0x1c) << 0x1d < 0) {
      uVar38 = *(uint *)((int)puVar35 + *(int *)(uVar18 + 0xc));
      ppuVar31 = (undefined1 **)((int)puVar35 + *(int *)(uVar18 + 0xc));
      if (uVar38 != 0) {
        uStack_210 = *puVar35;
        iVar11 = *(int *)(uStack_210 + 0x28);
        if (*(code **)(uStack_210 + 0x24) != (code *)0x0) {
          pcVar15 = (code *)0x0;
          pcVar24 = *(code **)(uStack_210 + 0x24);
          pcStack_20c = pcVar26;
LAB_0c32ced4:
          while (pcVar22 = pcVar24, (code *)0x1 < pcVar22) {
            pcVar26 = pcVar15 + ((uint)pcVar22 >> 1);
            iVar12 = *(int *)(iVar11 + (int)pcVar26 * 8);
            uVar43 = CONCAT44(iVar12,iVar11);
            puStack_1f4 = (uint *)(iVar11 + (int)pcVar26 * 8);
            pcVar24 = (code *)((uint)pcVar22 >> 1);
            pcVar41 = pcVar15;
            if (iVar12 <= (int)uVar38) goto LAB_0c32d95a;
          }
          if (pcVar22 != (code *)0x0) {
            iVar23 = iVar11 + (int)pcVar15 * 8;
            iVar11 = *(int *)(iVar11 + (int)pcVar15 * 8);
            iVar12 = *(int *)(iVar23 + 4);
            if ((iVar11 <= (int)uVar38) &&
               ((int)uVar38 < (*(int *)(iVar23 + 0xc) - iVar12) + iVar11)) {
              iVar12 = (uVar38 - iVar11) + iVar12;
              do {
                if (iVar12 < 0) break;
                pcVar22 = (code *)(iVar12 * 0x2c + *(int *)(uStack_210 + 0x1c));
                uVar18 = (uint)(byte)pcVar22[9];
                pcVar26 = pcStack_20c;
                puVar37 = puVar33;
                if (uVar18 < 0x11) {
                  if ((1 << uVar18 & 0x174c7U) == 0) {
                    if ((1 << uVar18 & 0x8b38U) == 0) goto LAB_0c32d956;
                    puVar37 = (uint *)0x8;
                  }
                  else {
                    puVar37 = (uint *)0x4;
                  }
                  if (uVar18 == 0xf) {
                    if ((*(int *)(pcStack_20c + 4) != 0) &&
                       ((*(int *)(pcVar22 + 0x18) == 0 ||
                        (*(int *)(pcStack_20c + 4) != *(int *)(*(int *)(pcVar22 + 0x18) + 4))))) {
LAB_0c32cf52:
                      (*(code *)puVar19[1])(puVar19[2]);
                    }
                  }
                  else if (uVar18 == 0x10) {
                    iVar11 = *(int *)pcStack_20c;
                    if ((iVar11 != 0) && (*(int *)(pcVar22 + 0x18) != iVar11)) {
                      FUN_0c32c594(iVar11,puVar19);
                    }
                  }
                  else if (((uVar18 == 0xe) && (*(int *)pcStack_20c != 0)) &&
                          (*(int *)(pcVar22 + 0x18) != *(int *)pcStack_20c)) goto LAB_0c32cf52;
                  func_0x0c596e18(pcStack_20c,0,puVar37);
                  goto code_r0x0c32cf62;
                }
LAB_0c32d956:
                pcVar41 = (code *)0xc32d95b;
                uVar43 = FUN_0c32ac44();
                puVar33 = puVar37;
LAB_0c32d95a:
                iVar12 = (int)((ulonglong)uVar43 >> 0x20);
                iVar11 = (int)uVar43;
                pcVar15 = pcVar26 + 1;
                if ((int)((puStack_1f4[3] - puStack_1f4[1]) + iVar12) <= (int)uVar38)
                goto code_r0x0c32d96c;
                iVar12 = (uVar38 - iVar12) + puStack_1f4[1];
              } while( true );
            }
          }
        }
        goto LAB_0c32cdd8;
      }
code_r0x0c32cf62:
      iVar11 = FUN_0c32e0dc(pcVar25,pcVar26,puVar19,1);
      if (iVar11 == 0) goto LAB_0c32cdd8;
      *ppuVar31 = *(undefined1 **)pcVar25;
    }
    else {
      iVar11 = FUN_0c32e0dc(pcVar25,pcVar26,puVar19,1);
      if (iVar11 == 0) goto LAB_0c32cdd8;
      if (*(int *)(*(int *)(pcVar25 + 8) + 0xc) != 0) {
        pbVar34 = (byte *)((int)puVar35 + *(int *)(*(int *)(pcVar25 + 8) + 0xc));
        pbVar34[0] = 1;
        pbVar34[1] = 0;
        pbVar34[2] = 0;
        pbVar34[3] = 0;
      }
    }
    goto LAB_0c32cf8e;
  case 2:
    uVar38 = (uint)*(byte *)(uVar18 + 9);
    if (pcVar25[4] != (code)0x2) {
      pcVar22 = *(code **)(uVar18 + 0xc);
      ppuVar31 = (undefined1 **)((int)puVar35 + (int)pcVar22);
      if (0x10 < uVar38) goto LAB_0c32d956;
code_r0x0c32d8e6:
      uVar38 = 1 << uVar38;
      if ((uVar38 & 0x174c7) == 0) {
        pcVar22 = (code *)0x8b38;
        if ((uVar38 & 0x8b38) == 0) goto LAB_0c32d956;
        iVar11 = 8;
      }
      else {
        iVar11 = 4;
      }
      iVar11 = FUN_0c32e0dc(pcVar25,(int)*ppuVar31 * iVar11 + *(int *)pcVar26,puVar19,0);
      if (iVar11 != 0) {
        *ppuVar31 = *ppuVar31 + 1;
        goto LAB_0c32cf8e;
      }
      goto LAB_0c32cdd8;
    }
    pcVar22 = *(code **)(uVar18 + 0xc);
    ppuVar31 = (undefined1 **)((int)puVar35 + (int)pcVar22);
    if ((-1 < *(int *)(uVar18 + 0x1c) << 0x1f) && (uVar38 - 0xe < 3)) goto code_r0x0c32d8e6;
    if (0x10 < uVar38) goto LAB_0c32d956;
    pcVar22 = (code *)(1 << uVar38);
    if (((uint)pcVar22 & 0x174c7) == 0) {
      if (((uint)pcVar22 & 0x8b38) == 0) goto LAB_0c32d956;
      iVar11 = 8;
    }
    else {
      iVar11 = 4;
    }
    uVar18 = (uint)(byte)pcVar25[5];
    puVar4 = *ppuVar31;
    iVar12 = (int)puVar4 * iVar11 + *(int *)pcVar26;
    pbVar34 = (byte *)(*(int *)(pcVar25 + 0x10) + uVar18);
    puVar29 = (uint *)(*(int *)(pcVar25 + 0xc) - uVar18);
    switch(uVar38) {
    case 0:
    case 0xd:
      if (puVar29 != (uint *)0x0) {
        puVar27 = puVar29;
        if ((uint *)0x9 < puVar29) {
          puVar27 = (uint *)0xa;
        }
        puVar32 = (uint *)(iVar12 + -4);
        uVar18 = (uint)*pbVar34;
        puVar7 = (uint *)0x0;
        if (-1 < (char)*pbVar34) goto code_r0x0c32d31c;
code_r0x0c32d212:
        if (puVar29 < (uint *)0x2) {
          puVar14 = (uint *)0x1;
          goto code_r0x0c32d2a4;
        }
        if (-1 < (char)pbVar34[1]) {
          if (puVar27 == (uint *)0x1) goto LAB_0c32cdd8;
          pbVar28 = (byte *)0x2;
          uVar18 = uVar18 & 0x7f | (pbVar34[1] & 0x7f) << 7;
          goto code_r0x0c32d2f4;
        }
        if (puVar29 < (uint *)0x3) {
          puVar14 = (uint *)0x2;
code_r0x0c32d2a4:
          if (puVar27 == puVar14) goto LAB_0c32cdd8;
          uVar18 = (pbVar34[1] & 0x7f) << 7 | uVar18 & 0x7f;
          pbVar28 = (byte *)((int)puVar14 + 1);
          if (puVar14 == (uint *)0x1) goto code_r0x0c32d2f4;
        }
        else {
          if ((char)pbVar34[2] < '\0') {
            if (puVar29 < (uint *)0x4) {
              puVar14 = (uint *)0x3;
            }
            else {
              if (-1 < (char)pbVar34[3]) {
                if (puVar27 != (uint *)0x3) {
                  pbVar28 = (byte *)0x4;
                  goto code_r0x0c32df3e;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar29 < (uint *)0x5) {
                puVar14 = (uint *)0x4;
              }
              else {
                if (-1 < (char)pbVar34[4]) {
                  if (puVar27 != (uint *)0x4) {
                    pbVar28 = (byte *)0x5;
                    goto code_r0x0c32df3e;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar29 < (uint *)0x6) {
                  puVar14 = (uint *)0x5;
                }
                else {
                  if (-1 < (char)pbVar34[5]) {
                    if (puVar27 != (uint *)0x5) {
                      pbVar28 = (byte *)0x6;
                      goto code_r0x0c32df3e;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if (puVar29 < (uint *)0x7) {
                    puVar14 = (uint *)0x6;
                  }
                  else {
                    if (-1 < (char)pbVar34[6]) {
                      if (puVar27 != (uint *)0x6) {
                        pbVar28 = (byte *)0x7;
                        goto code_r0x0c32df3e;
                      }
                      goto LAB_0c32cdd8;
                    }
                    if (puVar29 < (uint *)0x8) {
                      puVar14 = (uint *)0x7;
                    }
                    else {
                      if (-1 < (char)pbVar34[7]) {
                        if (puVar27 != (uint *)0x7) {
                          pbVar28 = (byte *)0x8;
                          goto code_r0x0c32df3e;
                        }
                        goto LAB_0c32cdd8;
                      }
                      if (puVar29 < (uint *)0x9) {
                        puVar14 = (uint *)0x8;
                      }
                      else {
                        if (-1 < (char)pbVar34[8]) {
                          if (puVar27 != (uint *)0x8) {
                            pbVar28 = (byte *)0x9;
                            goto code_r0x0c32df3e;
                          }
                          goto LAB_0c32cdd8;
                        }
                        if ((uint *)0x9 < puVar29) {
                          if ((char)pbVar34[9] < '\0') {
                            puVar14 = (uint *)0xa;
                            goto code_r0x0c32d2a4;
                          }
                          if (puVar27 != (uint *)0x9) {
                            pbVar28 = (byte *)0xa;
                            goto code_r0x0c32df3e;
                          }
                          goto LAB_0c32cdd8;
                        }
                        puVar14 = (uint *)0x9;
                      }
                    }
                  }
                }
              }
            }
            goto code_r0x0c32d2a4;
          }
          if (puVar27 == (uint *)0x2) goto LAB_0c32cdd8;
          pbVar28 = (byte *)0x3;
code_r0x0c32df3e:
          uVar18 = (pbVar34[1] & 0x7f) << 7 | uVar18 & 0x7f;
        }
        uVar18 = uVar18 | (pbVar34[2] & 0x7f) << 0xe;
        if (pbVar28 != (byte *)0x3) {
          uVar36 = (pbVar34[3] & 0x7f) << 0x15;
          uVar18 = uVar18 | uVar36;
          if (pbVar28 != (byte *)0x4) {
            uVar36 = (uint)pbVar34[4];
          }
          if (pbVar28 != (byte *)0x4) {
            uVar18 = uVar18 | uVar36 << 0x1c;
          }
        }
code_r0x0c32d2f4:
        while( true ) {
          puVar29 = (uint *)((int)puVar29 - (int)pbVar28);
          puVar32 = puVar32 + 1;
          *puVar32 = uVar18;
          puVar7 = (uint *)((int)puVar7 + 1);
          pbVar34 = pbVar34 + (int)pbVar28;
          if (puVar29 == (uint *)0x0) goto code_r0x0c32db80;
          puVar27 = puVar29;
          if ((uint *)0x9 < puVar29) {
            puVar27 = (uint *)0xa;
          }
          uVar18 = (uint)*pbVar34;
          if ((char)*pbVar34 < '\0') break;
code_r0x0c32d31c:
          pbVar28 = (byte *)0x1;
        }
        goto code_r0x0c32d212;
      }
      break;
    case 1:
      if (puVar29 != (uint *)0x0) {
        puVar27 = puVar29;
        if ((uint *)0x9 < puVar29) {
          puVar27 = (uint *)0xa;
        }
        puVar32 = (uint *)(iVar12 + -4);
        uVar18 = (uint)*pbVar34;
        puVar7 = (uint *)0x0;
        if (-1 < (char)*pbVar34) goto code_r0x0c32d8a2;
code_r0x0c32d792:
        if (puVar29 < (uint *)0x2) {
          puVar14 = (uint *)0x1;
          goto code_r0x0c32d824;
        }
        if (-1 < (char)pbVar34[1]) {
          if (puVar27 == (uint *)0x1) goto LAB_0c32cdd8;
          pbVar28 = (byte *)0x2;
          uVar18 = uVar18 & 0x7f | (pbVar34[1] & 0x7f) << 7;
          goto code_r0x0c32d872;
        }
        if (puVar29 < (uint *)0x3) {
          puVar14 = (uint *)0x2;
code_r0x0c32d824:
          if (puVar27 == puVar14) goto LAB_0c32cdd8;
          uVar18 = (pbVar34[1] & 0x7f) << 7 | uVar18 & 0x7f;
          pbVar28 = (byte *)((int)puVar14 + 1);
          if (puVar14 == (uint *)0x1) goto code_r0x0c32d872;
        }
        else {
          if ((char)pbVar34[2] < '\0') {
            if (puVar29 < (uint *)0x4) {
              puVar14 = (uint *)0x3;
            }
            else {
              if (-1 < (char)pbVar34[3]) {
                if (puVar27 != (uint *)0x3) {
                  pbVar28 = (byte *)0x4;
                  goto code_r0x0c32dbe6;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar29 < (uint *)0x5) {
                puVar14 = (uint *)0x4;
              }
              else {
                if (-1 < (char)pbVar34[4]) {
                  if (puVar27 != (uint *)0x4) {
                    pbVar28 = (byte *)0x5;
                    goto code_r0x0c32dbe6;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar29 < (uint *)0x6) {
                  puVar14 = (uint *)0x5;
                }
                else {
                  if (-1 < (char)pbVar34[5]) {
                    if (puVar27 != (uint *)0x5) {
                      pbVar28 = (byte *)0x6;
                      goto code_r0x0c32dbe6;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if (puVar29 < (uint *)0x7) {
                    puVar14 = (uint *)0x6;
                  }
                  else {
                    if (-1 < (char)pbVar34[6]) {
                      if (puVar27 != (uint *)0x6) {
                        pbVar28 = (byte *)0x7;
                        goto code_r0x0c32dbe6;
                      }
                      goto LAB_0c32cdd8;
                    }
                    if (puVar29 < (uint *)0x8) {
                      puVar14 = (uint *)0x7;
                    }
                    else {
                      if (-1 < (char)pbVar34[7]) {
                        if (puVar27 != (uint *)0x7) {
                          pbVar28 = (byte *)0x8;
                          goto code_r0x0c32dbe6;
                        }
                        goto LAB_0c32cdd8;
                      }
                      if (puVar29 < (uint *)0x9) {
                        puVar14 = (uint *)0x8;
                      }
                      else {
                        if (-1 < (char)pbVar34[8]) {
                          if (puVar27 != (uint *)0x8) {
                            pbVar28 = (byte *)0x9;
                            goto code_r0x0c32dbe6;
                          }
                          goto LAB_0c32cdd8;
                        }
                        if ((uint *)0x9 < puVar29) {
                          if ((char)pbVar34[9] < '\0') {
                            puVar14 = (uint *)0xa;
                            goto code_r0x0c32d824;
                          }
                          if (puVar27 != (uint *)0x9) {
                            pbVar28 = (byte *)0xa;
                            goto code_r0x0c32dbe6;
                          }
                          goto LAB_0c32cdd8;
                        }
                        puVar14 = (uint *)0x9;
                      }
                    }
                  }
                }
              }
            }
            goto code_r0x0c32d824;
          }
          if (puVar27 == (uint *)0x2) goto LAB_0c32cdd8;
          pbVar28 = (byte *)0x3;
code_r0x0c32dbe6:
          uVar18 = (pbVar34[1] & 0x7f) << 7 | uVar18 & 0x7f;
        }
        uVar18 = uVar18 | (pbVar34[2] & 0x7f) << 0xe;
        if (pbVar28 != (byte *)0x3) {
          uVar36 = (pbVar34[3] & 0x7f) << 0x15;
          uVar18 = uVar18 | uVar36;
          if (pbVar28 != (byte *)0x4) {
            uVar36 = (uint)pbVar34[4];
          }
          if (pbVar28 != (byte *)0x4) {
            uVar18 = uVar18 | uVar36 << 0x1c;
          }
        }
code_r0x0c32d872:
        while( true ) {
          puVar29 = (uint *)((int)puVar29 - (int)pbVar28);
          puVar7 = (uint *)((int)puVar7 + 1);
          pbVar34 = pbVar34 + (int)pbVar28;
          puVar32 = puVar32 + 1;
          *puVar32 = (int)(uVar18 << 0x1f) >> 0x1f ^ uVar18 >> 1;
          if (puVar29 == (uint *)0x0) goto code_r0x0c32db80;
          puVar27 = puVar29;
          if ((uint *)0x9 < puVar29) {
            puVar27 = (uint *)0xa;
          }
          uVar18 = (uint)*pbVar34;
          if ((char)*pbVar34 < '\0') break;
code_r0x0c32d8a2:
          pbVar28 = (byte *)0x1;
        }
        goto code_r0x0c32d792;
      }
      break;
    case 2:
    case 7:
    case 10:
      uVar18 = (uint)puVar29 >> 2;
      goto code_r0x0c32d066;
    case 3:
    case 8:
      if (puVar29 != (uint *)0x0) {
        puVar37 = puVar29;
        if ((uint *)0x9 < puVar29) {
          puVar37 = (uint *)0xa;
        }
        puVar27 = (uint *)0x0;
        uVar18 = (uint)*pbVar34;
        puVar32 = (uint *)(iVar12 + -8);
        if (-1 < (char)*pbVar34) goto code_r0x0c32d1e8;
code_r0x0c32d0a2:
        if (puVar29 < (uint *)0x2) {
          puVar7 = (uint *)0x1;
code_r0x0c32dd9e:
          if (puVar7 != puVar37) {
            uVar18 = (pbVar34[1] & 0x7f) << 7 | uVar18 & 0x7f;
            pbVar28 = (byte *)((int)puVar7 + 1);
            if (puVar7 == (uint *)0x1) goto code_r0x0c32dddc;
code_r0x0c32ddbe:
            uVar18 = uVar18 | (pbVar34[2] & 0x7f) << 0xe;
            if (pbVar28 == (byte *)0x3) goto code_r0x0c32dddc;
            pbVar28 = (byte *)0x4;
            uVar18 = uVar18 | (pbVar34[3] & 0x7f) << 0x15;
            goto code_r0x0c32dddc;
          }
          goto LAB_0c32cdd8;
        }
        if (-1 < (char)pbVar34[1]) {
          if (puVar37 != (uint *)0x1) {
            uVar18 = (pbVar34[1] & 0x7f) << 7 | uVar18 & 0x7f;
            pbVar28 = (byte *)0x2;
            goto code_r0x0c32dddc;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar29 < (uint *)0x3) {
          puVar7 = (uint *)0x2;
          goto code_r0x0c32dd9e;
        }
        if (-1 < (char)pbVar34[2]) {
          if (puVar37 != (uint *)0x2) {
            pbVar28 = (byte *)0x3;
code_r0x0c32ddf0:
            uVar18 = uVar18 & 0x7f | (pbVar34[1] & 0x7f) << 7;
            goto code_r0x0c32ddbe;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar29 < (uint *)0x4) {
          puVar7 = (uint *)0x3;
          goto code_r0x0c32dd9e;
        }
        if (-1 < (char)pbVar34[3]) {
          if (puVar37 != (uint *)0x3) {
            pbVar28 = (byte *)0x4;
            goto code_r0x0c32ddf0;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar29 < (uint *)0x5) {
          puVar7 = (uint *)0x4;
        }
        else {
          if (-1 < (char)pbVar34[4]) {
            if (puVar37 == (uint *)0x4) goto LAB_0c32cdd8;
            pbVar28 = (byte *)0x5;
            goto code_r0x0c32d140;
          }
          if (puVar29 < (uint *)0x6) {
            puVar7 = (uint *)0x5;
          }
          else {
            if (-1 < (char)pbVar34[5]) {
              if (puVar37 != (uint *)0x5) {
                pbVar28 = (byte *)0x6;
                goto code_r0x0c32d140;
              }
              goto LAB_0c32cdd8;
            }
            if (puVar29 < (uint *)0x7) {
              puVar7 = (uint *)0x6;
            }
            else {
              if (-1 < (char)pbVar34[6]) {
                if (puVar37 != (uint *)0x6) {
                  pbVar28 = (byte *)0x7;
                  goto code_r0x0c32d140;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar29 < (uint *)0x8) {
                puVar7 = (uint *)0x7;
              }
              else {
                if (-1 < (char)pbVar34[7]) {
                  if (puVar37 != (uint *)0x7) {
                    pbVar28 = (byte *)0x8;
                    goto code_r0x0c32d140;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar29 < (uint *)0x9) {
                  puVar7 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)pbVar34[8]) {
                    if (puVar37 != (uint *)0x8) {
                      pbVar28 = (byte *)0x9;
                      goto code_r0x0c32d140;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if ((uint *)0x9 < puVar29) {
                    if ((char)pbVar34[9] < '\0') {
                      puVar7 = (uint *)0xa;
                      goto code_r0x0c32d134;
                    }
                    if (puVar37 != (uint *)0x9) {
                      pbVar28 = (byte *)0xa;
                      goto code_r0x0c32d140;
                    }
                    goto LAB_0c32cdd8;
                  }
                  puVar7 = (uint *)0x9;
                }
              }
            }
          }
        }
code_r0x0c32d134:
        if (puVar7 == puVar37) goto LAB_0c32cdd8;
        pbVar28 = (byte *)((int)puVar7 + 1);
code_r0x0c32d140:
        uVar18 = uVar18 & 0x7f | (pbVar34[1] & 0x7f) << 7 | (pbVar34[2] & 0x7f) << 0xe |
                 (pbVar34[3] & 0x7f) << 0x15 | (uint)pbVar34[4] << 0x1c;
        uVar36 = ((uint)pbVar34[4] << 0x19) >> 0x1d;
        puVar37 = puVar32;
        if (((pbVar28 != (byte *)0x5) &&
            (uVar36 = uVar36 | (pbVar34[5] & 0x7f) << 3, pbVar28 != (byte *)0x6)) &&
           ((uVar36 = uVar36 | (pbVar34[6] & 0x7f) << 10, pbVar28 != (byte *)0x7 &&
            (uVar36 = uVar36 | (pbVar34[7] & 0x7f) << 0x11, pbVar28 != (byte *)0x8)))) {
          uVar39 = pbVar34[8] & 0x7f;
          uVar36 = uVar36 | uVar39 << 0x18;
          if (pbVar28 != (byte *)0x9) {
            uVar39 = (uint)pbVar34[9];
          }
          if (pbVar28 != (byte *)0x9) {
            uVar36 = uVar36 | uVar39 << 0x1f;
          }
        }
        while( true ) {
          puVar32 = puVar37 + 2;
          *puVar32 = uVar18;
          puVar29 = (uint *)((int)puVar29 - (int)pbVar28);
          puVar37[3] = uVar36;
          puVar27 = (uint *)((int)puVar27 + 1);
          pbVar34 = pbVar34 + (int)pbVar28;
          puVar37 = puVar27;
          if (puVar29 == (uint *)0x0) goto code_r0x0c32dae8;
          puVar37 = puVar29;
          if ((uint *)0x9 < puVar29) {
            puVar37 = (uint *)0xa;
          }
          uVar18 = (uint)*pbVar34;
          if ((char)*pbVar34 < '\0') break;
code_r0x0c32d1e8:
          pbVar28 = (byte *)0x1;
code_r0x0c32dddc:
          uVar36 = 0;
          puVar37 = puVar32;
        }
        goto code_r0x0c32d0a2;
      }
      break;
    case 4:
      if (puVar29 != (uint *)0x0) {
        puVar27 = puVar29;
        if ((uint *)0x9 < puVar29) {
          puVar27 = (uint *)0xa;
        }
        puStack_1f4 = (uint *)0x0;
        puVar37 = (uint *)(iVar12 + -8);
        uVar18 = (uint)*pbVar34;
        puVar32 = puVar29;
        if (-1 < (char)*pbVar34) goto code_r0x0c32d4ae;
code_r0x0c32d34e:
        if (puVar32 < (uint *)0x2) {
          puVar29 = (uint *)0x1;
code_r0x0c32deda:
          if (puVar27 != puVar29) {
            uVar18 = (pbVar34[1] & 0x7f) << 7 | uVar18 & 0x7f;
            pbVar28 = (byte *)((int)puVar29 + 1);
            if (puVar29 == (uint *)0x1) goto code_r0x0c32ded2;
code_r0x0c32deb4:
            uVar18 = uVar18 | (pbVar34[2] & 0x7f) << 0xe;
            if (pbVar28 == (byte *)0x3) goto code_r0x0c32ded2;
            pbVar28 = (byte *)0x4;
            uVar18 = uVar18 | (pbVar34[3] & 0x7f) << 0x15;
            goto code_r0x0c32ded2;
          }
          goto LAB_0c32cdd8;
        }
        if (-1 < (char)pbVar34[1]) {
          if (puVar27 != (uint *)0x1) {
            uVar18 = (pbVar34[1] & 0x7f) << 7 | uVar18 & 0x7f;
            pbVar28 = (byte *)0x2;
            goto code_r0x0c32ded2;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar32 < (uint *)0x3) {
          puVar29 = (uint *)0x2;
          goto code_r0x0c32deda;
        }
        if (-1 < (char)pbVar34[2]) {
          if (puVar27 != (uint *)0x2) {
            pbVar28 = (byte *)0x3;
code_r0x0c32deaa:
            uVar18 = (pbVar34[1] & 0x7f) << 7 | uVar18 & 0x7f;
            goto code_r0x0c32deb4;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar32 < (uint *)0x4) {
          puVar29 = (uint *)0x3;
          goto code_r0x0c32deda;
        }
        if (-1 < (char)pbVar34[3]) {
          if (puVar27 != (uint *)0x3) {
            pbVar28 = (byte *)0x4;
            goto code_r0x0c32deaa;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar32 < (uint *)0x5) {
          puVar29 = (uint *)0x4;
        }
        else {
          if (-1 < (char)pbVar34[4]) {
            if (puVar27 == (uint *)0x4) goto LAB_0c32cdd8;
            pbVar28 = (byte *)0x5;
            goto code_r0x0c32d3ec;
          }
          if (puVar32 < (uint *)0x6) {
            puVar29 = (uint *)0x5;
          }
          else {
            if (-1 < (char)pbVar34[5]) {
              if (puVar27 != (uint *)0x5) {
                pbVar28 = (byte *)0x6;
                goto code_r0x0c32d3ec;
              }
              goto LAB_0c32cdd8;
            }
            if (puVar32 < (uint *)0x7) {
              puVar29 = (uint *)0x6;
            }
            else {
              if (-1 < (char)pbVar34[6]) {
                if (puVar27 != (uint *)0x6) {
                  pbVar28 = (byte *)0x7;
                  goto code_r0x0c32d3ec;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar32 < (uint *)0x8) {
                puVar29 = (uint *)0x7;
              }
              else {
                if (-1 < (char)pbVar34[7]) {
                  if (puVar27 != (uint *)0x7) {
                    pbVar28 = (byte *)0x8;
                    goto code_r0x0c32d3ec;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar32 < (uint *)0x9) {
                  puVar29 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)pbVar34[8]) {
                    if (puVar27 != (uint *)0x8) {
                      pbVar28 = (byte *)0x9;
                      goto code_r0x0c32d3ec;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if ((uint *)0x9 < puVar32) {
                    if ((char)pbVar34[9] < '\0') {
                      puVar29 = (uint *)0xa;
                      goto code_r0x0c32d3e0;
                    }
                    if (puVar27 != (uint *)0x9) {
                      pbVar28 = (byte *)0xa;
                      goto code_r0x0c32d3ec;
                    }
                    goto LAB_0c32cdd8;
                  }
                  puVar29 = (uint *)0x9;
                }
              }
            }
          }
        }
code_r0x0c32d3e0:
        if (puVar27 == puVar29) goto LAB_0c32cdd8;
        pbVar28 = (byte *)((int)puVar29 + 1);
code_r0x0c32d3ec:
        uVar18 = uVar18 & 0x7f | (pbVar34[1] & 0x7f) << 7 | (pbVar34[2] & 0x7f) << 0xe |
                 (pbVar34[3] & 0x7f) << 0x15 | (uint)pbVar34[4] << 0x1c;
        uVar36 = ((uint)pbVar34[4] << 0x19) >> 0x1d;
        puVar27 = puVar37;
        if ((((pbVar28 != (byte *)0x5) &&
             (uVar36 = uVar36 | (pbVar34[5] & 0x7f) << 3, pbVar28 != (byte *)0x6)) &&
            (uVar36 = uVar36 | (pbVar34[6] & 0x7f) << 10, pbVar28 != (byte *)0x7)) &&
           (uVar36 = uVar36 | (pbVar34[7] & 0x7f) << 0x11, pbVar28 != (byte *)0x8)) {
          uVar39 = pbVar34[8] & 0x7f;
          uVar36 = uVar36 | uVar39 << 0x18;
          if (pbVar28 != (byte *)0x9) {
            uVar39 = (uint)pbVar34[9];
          }
          if (pbVar28 != (byte *)0x9) {
            uVar36 = uVar36 | uVar39 << 0x1f;
          }
        }
        while( true ) {
          puVar29 = (uint *)((int)puStack_1f4 + 1);
          puVar37 = puVar27 + 2;
          *puVar37 = (int)(uVar18 << 0x1f) >> 0x1f ^ (uVar18 >> 1 | uVar36 << 0x1f);
          puVar32 = (uint *)((int)puVar32 - (int)pbVar28);
          pbVar34 = pbVar34 + (int)pbVar28;
          puVar27[3] = (int)(uVar18 << 0x1f) >> 0x1f ^ uVar36 >> 1;
          puStack_1f4 = puVar29;
          if (puVar32 == (uint *)0x0) {
            puVar4 = *ppuVar31;
            pcStack_20c = pcVar25;
            goto code_r0x0c32daec;
          }
          puVar27 = puVar32;
          if ((uint *)0x9 < puVar32) {
            puVar27 = (uint *)0xa;
          }
          uVar18 = (uint)*pbVar34;
          if ((char)*pbVar34 < '\0') break;
code_r0x0c32d4ae:
          pbVar28 = (byte *)0x1;
code_r0x0c32ded2:
          uVar36 = 0;
          puVar27 = puVar37;
        }
        goto code_r0x0c32d34e;
      }
      break;
    case 5:
    case 9:
    case 0xb:
      uVar18 = (uint)puVar29 >> 3;
code_r0x0c32d066:
      func_0x0c595e30(iVar12,pbVar34,uVar18 * iVar11);
      *ppuVar31 = *ppuVar31 + uVar18;
      goto LAB_0c32cf8e;
    case 6:
      if (puVar29 != (uint *)0x0) {
        puVar32 = (uint *)(iVar12 + -4);
        puVar7 = puVar29;
        if ((uint *)0x9 < puVar29) {
          puVar7 = (uint *)0xa;
        }
        uVar18 = (uint)*pbVar34;
        puVar27 = (uint *)0x0;
        puVar14 = puVar27;
        if (-1 < (char)*pbVar34) goto code_r0x0c32d766;
code_r0x0c32d65c:
        if (puVar29 < (uint *)0x2) {
          puVar8 = (uint *)0x1;
          goto code_r0x0c32d6ee;
        }
        if (-1 < (char)pbVar34[1]) {
          if (puVar7 == (uint *)0x1) goto LAB_0c32cdd8;
          pbVar28 = (byte *)0x2;
          puVar27 = (uint *)((int)puVar14 + 1);
          uVar18 = uVar18 & 0x7f | (pbVar34[1] & 0x7f) << 7;
          goto code_r0x0c32d742;
        }
        if (puVar29 < (uint *)0x3) {
          puVar8 = (uint *)0x2;
code_r0x0c32d6ee:
          if (puVar7 == puVar8) goto LAB_0c32cdd8;
          uVar18 = (pbVar34[1] & 0x7f) << 7 | uVar18 & 0x7f;
          puVar27 = (uint *)((int)puVar14 + 1);
          pbVar28 = (byte *)((int)puVar8 + 1);
          if (puVar8 == (uint *)0x1) goto code_r0x0c32d742;
        }
        else {
          if ((char)pbVar34[2] < '\0') {
            if (puVar29 < (uint *)0x4) {
              puVar8 = (uint *)0x3;
            }
            else {
              if (-1 < (char)pbVar34[3]) {
                if (puVar7 != (uint *)0x3) {
                  pbVar28 = (byte *)0x4;
                  goto code_r0x0c32dc9e;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar29 < (uint *)0x5) {
                puVar8 = (uint *)0x4;
              }
              else {
                if (-1 < (char)pbVar34[4]) {
                  if (puVar7 != (uint *)0x4) {
                    pbVar28 = (byte *)0x5;
                    goto code_r0x0c32dc9e;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar29 < (uint *)0x6) {
                  puVar8 = (uint *)0x5;
                }
                else {
                  if (-1 < (char)pbVar34[5]) {
                    if (puVar7 != (uint *)0x5) {
                      pbVar28 = (byte *)0x6;
                      goto code_r0x0c32dc9e;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if (puVar29 < (uint *)0x7) {
                    puVar8 = (uint *)0x6;
                  }
                  else {
                    if (-1 < (char)pbVar34[6]) {
                      if (puVar7 != (uint *)0x6) {
                        pbVar28 = (byte *)0x7;
                        goto code_r0x0c32dc9e;
                      }
                      goto LAB_0c32cdd8;
                    }
                    if (puVar29 < (uint *)0x8) {
                      puVar8 = (uint *)0x7;
                    }
                    else {
                      if (-1 < (char)pbVar34[7]) {
                        if (puVar7 != (uint *)0x7) {
                          pbVar28 = (byte *)0x8;
                          goto code_r0x0c32dc9e;
                        }
                        goto LAB_0c32cdd8;
                      }
                      if (puVar29 < (uint *)0x9) {
                        puVar8 = (uint *)0x8;
                      }
                      else {
                        if (-1 < (char)pbVar34[8]) {
                          if (puVar7 != (uint *)0x8) {
                            pbVar28 = (byte *)0x9;
                            goto code_r0x0c32dc9e;
                          }
                          goto LAB_0c32cdd8;
                        }
                        if ((uint *)0x9 < puVar29) {
                          if ((char)pbVar34[9] < '\0') {
                            puVar8 = (uint *)0xa;
                            goto code_r0x0c32d6ee;
                          }
                          if (puVar7 != (uint *)0x9) {
                            pbVar28 = (byte *)0xa;
                            goto code_r0x0c32dc9e;
                          }
                          goto LAB_0c32cdd8;
                        }
                        puVar8 = (uint *)0x9;
                      }
                    }
                  }
                }
              }
            }
            goto code_r0x0c32d6ee;
          }
          if (puVar7 == (uint *)0x2) goto LAB_0c32cdd8;
          pbVar28 = (byte *)0x3;
code_r0x0c32dc9e:
          uVar18 = (pbVar34[1] & 0x7f) << 7 | uVar18 & 0x7f;
        }
        puVar27 = (uint *)((int)puVar14 + 1);
        uVar18 = uVar18 | (pbVar34[2] & 0x7f) << 0xe;
        if (pbVar28 != (byte *)0x3) {
          uVar36 = (pbVar34[3] & 0x7f) << 0x15;
          uVar18 = uVar18 | uVar36;
          if (pbVar28 != (byte *)0x4) {
            uVar36 = (uint)pbVar34[4];
          }
          if (pbVar28 != (byte *)0x4) {
            uVar18 = uVar18 | uVar36 << 0x1c;
          }
        }
code_r0x0c32d742:
        while( true ) {
          puVar29 = (uint *)((int)puVar29 - (int)pbVar28);
          puVar32 = puVar32 + 1;
          *puVar32 = uVar18;
          pbVar34 = pbVar34 + (int)pbVar28;
          if (puVar29 == (uint *)0x0) goto code_r0x0c32dae8;
          puVar7 = puVar29;
          if ((uint *)0x9 < puVar29) {
            puVar7 = (uint *)0xa;
          }
          uVar18 = (uint)*pbVar34;
          puVar14 = puVar27;
          if ((char)*pbVar34 < '\0') break;
code_r0x0c32d766:
          pbVar28 = (byte *)0x1;
          puVar27 = (uint *)((int)puVar27 + 1);
        }
        goto code_r0x0c32d65c;
      }
      break;
    case 0xc:
      if (puVar29 != (uint *)0x0) {
        puVar32 = puVar29;
        if ((uint *)0x9 < puVar29) {
          puVar32 = (uint *)0xa;
        }
        puVar7 = (uint *)(iVar12 + -4);
        uVar18 = (uint)*pbVar34;
        puVar27 = (uint *)0x0;
        if (-1 < (char)*pbVar34) goto code_r0x0c32d62a;
        while( true ) {
          if ((puVar29 < (uint *)0x2) || (-1 < (char)pbVar34[1])) {
            puVar14 = (uint *)0x1;
          }
          else if ((puVar29 < (uint *)0x3) || (-1 < (char)pbVar34[2])) {
            puVar14 = (uint *)0x2;
          }
          else if ((puVar29 < (uint *)0x4) || (-1 < (char)pbVar34[3])) {
            puVar14 = (uint *)0x3;
          }
          else if ((puVar29 < (uint *)0x5) || (-1 < (char)pbVar34[4])) {
            puVar14 = (uint *)0x4;
          }
          else if ((puVar29 < (uint *)0x6) || (-1 < (char)pbVar34[5])) {
            puVar14 = (uint *)0x5;
          }
          else if ((puVar29 < (uint *)0x7) || (-1 < (char)pbVar34[6])) {
            puVar14 = (uint *)0x6;
          }
          else if ((puVar29 < (uint *)0x8) || (-1 < (char)pbVar34[7])) {
            puVar14 = (uint *)0x7;
          }
          else if ((puVar29 < (uint *)0x9) || (-1 < (char)pbVar34[8])) {
            puVar14 = (uint *)0x8;
          }
          else if (puVar29 < (uint *)0xa) {
            puVar14 = (uint *)0x9;
          }
          else if ((char)pbVar34[9] < '\0') {
            puVar14 = (uint *)0xa;
          }
          else {
            puVar14 = (uint *)0x9;
          }
          if (puVar14 == puVar32) break;
          pbVar28 = (byte *)((int)puVar14 + 1);
          puVar27 = (uint *)((int)puVar27 + 1);
          if (((uVar18 & 0x7f) == 0) && (uVar18 = pbVar34[1] & 0x7f, (pbVar34[1] & 0x7f) == 0)) {
            if (pbVar28 != (byte *)0x2) {
              uVar18 = pbVar34[2] & 0x7f;
              if ((pbVar34[2] & 0x7f) != 0) goto code_r0x0c32db2c;
              if (pbVar28 != (byte *)0x3) {
                uVar18 = pbVar34[3] & 0x7f;
                if ((pbVar34[3] & 0x7f) != 0) goto code_r0x0c32db2c;
                if (pbVar28 != (byte *)0x4) {
                  if ((pbVar34[4] & 0x7f) != 0) goto code_r0x0c32db2c;
                  if (pbVar28 == (byte *)0x5) {
code_r0x0c32dbd2:
                    uVar18 = 0;
                  }
                  else {
                    uVar18 = pbVar34[5] & 0x7f;
                    if ((pbVar34[5] & 0x7f) != 0) goto code_r0x0c32db2c;
                    if (pbVar28 != (byte *)0x6) {
                      uVar18 = pbVar34[6] & 0x7f;
                      if ((pbVar34[6] & 0x7f) != 0) goto code_r0x0c32db2c;
                      if (pbVar28 != (byte *)0x7) {
                        uVar18 = pbVar34[7] & 0x7f;
                        if ((pbVar34[7] & 0x7f) != 0) goto code_r0x0c32db2c;
                        if (pbVar28 != (byte *)0x8) {
                          uVar18 = pbVar34[8] & 0x7f;
                          if ((pbVar34[8] & 0x7f) != 0) goto code_r0x0c32db2c;
                          if (pbVar28 != (byte *)0x9) {
                            if ((pbVar34[9] & 0x7f) != 0) goto code_r0x0c32db2c;
                            if (pbVar28 != (byte *)0xb) {
                              pbVar28 = (byte *)0xa;
                              goto code_r0x0c32dbd2;
                            }
                            uVar18 = pbVar34[10] & 0x7f;
                            if ((pbVar34[10] & 0x7f) != 0) {
                              uVar18 = 1;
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
          else {
code_r0x0c32db2c:
            uVar18 = 1;
          }
          while( true ) {
            puVar29 = (uint *)((int)puVar29 - (int)pbVar28);
            puVar7 = puVar7 + 1;
            *puVar7 = uVar18;
            pbVar34 = pbVar34 + (int)pbVar28;
            if (puVar29 == (uint *)0x0) goto code_r0x0c32dae8;
            puVar32 = puVar29;
            if ((uint *)0x9 < puVar29) {
              puVar32 = (uint *)0xa;
            }
            uVar18 = (uint)*pbVar34;
            if ((char)*pbVar34 < '\0') break;
code_r0x0c32d62a:
            if (uVar18 != 0) {
              uVar18 = 1;
            }
            pbVar28 = (byte *)0x1;
            puVar27 = (uint *)((int)puVar27 + 1);
          }
        }
        goto LAB_0c32cdd8;
      }
      break;
    default:
      goto code_r0x0c32e0ca;
    }
    break;
  default:
    FUN_0ca3dfe4(0x2cbf7ddc,0xb75,0);
code_r0x0c32e0ca:
    puVar16 = (undefined4 *)0x0;
    uVar43 = FUN_0ca3dfe4(0x2cbf7ddc,0xb2e);
    puVar33 = (uint *)((ulonglong)uVar43 >> 0x20);
    iVar11 = (int)uVar43;
    iVar12 = *(int *)(iVar11 + 8);
    uVar36 = *(uint *)(iVar11 + 0xc);
    puVar19 = *(uint **)(iVar11 + 0x10);
    cVar10 = *(char *)(iVar11 + 4);
    switch(*(undefined1 *)(iVar12 + 9)) {
    case 0:
    case 6:
    case 0xd:
      if (cVar10 == '\0') {
        uVar18 = (byte)*puVar19 & 0x7f;
        if (((1 < uVar36) &&
            (uVar18 = uVar18 | (*(byte *)((int)puVar19 + 1) & 0x7f) << 7, uVar36 != 2)) &&
           (uVar18 = uVar18 | (*(byte *)((int)puVar19 + 2) & 0x7f) << 0xe, uVar36 != 3)) {
          pbVar34 = (byte *)((int)puVar19 + 3);
          if (uVar36 != 4) {
            puVar19 = (uint *)(uint)(byte)puVar19[1];
          }
          uVar18 = uVar18 | (*pbVar34 & 0x7f) << 0x15;
          if (uVar36 != 4) {
            uVar18 = uVar18 | (int)puVar19 << 0x1c;
          }
        }
        *puVar33 = uVar18;
        return (uint *)0x1;
      }
      break;
    case 1:
      if (cVar10 == '\0') {
        uVar18 = (byte)*puVar19 & 0x7f;
        if (((1 < uVar36) &&
            (uVar18 = uVar18 | (*(byte *)((int)puVar19 + 1) & 0x7f) << 7, uVar36 != 2)) &&
           (uVar18 = uVar18 | (*(byte *)((int)puVar19 + 2) & 0x7f) << 0xe, uVar36 != 3)) {
          pbVar34 = (byte *)((int)puVar19 + 3);
          if (uVar36 != 4) {
            puVar19 = (uint *)(uint)(byte)puVar19[1];
          }
          uVar18 = uVar18 | (*pbVar34 & 0x7f) << 0x15;
          if (uVar36 != 4) {
            uVar18 = uVar18 | (int)puVar19 << 0x1c;
          }
        }
        *puVar33 = (int)(uVar18 << 0x1f) >> 0x1f ^ uVar18 >> 1;
        return (uint *)0x1;
      }
      break;
    case 2:
    case 7:
    case 10:
      if (cVar10 == '\x05') {
        *puVar33 = *puVar19;
        return (uint *)0x1;
      }
      break;
    case 3:
    case 8:
      if (cVar10 == '\0') {
        uVar43 = FUN_0c32acc8(uVar36,puVar19);
        *(undefined8 *)puVar33 = uVar43;
        return (uint *)0x1;
      }
      break;
    case 4:
      if (cVar10 == '\0') {
        uVar42 = FUN_0c32acc8(uVar36,puVar19);
        uVar18 = ((int)uVar42 << 0x1f) >> 0x1f;
        *puVar33 = uVar18 ^ (uint)(uVar42 >> 1);
        puVar33[1] = uVar18 ^ (uint)((uVar42 >> 1) >> 0x20);
        return (uint *)0x1;
      }
      break;
    case 5:
    case 9:
    case 0xb:
      if (cVar10 == '\x01') {
        uVar18 = puVar19[1];
        *puVar33 = *puVar19;
        puVar33[1] = uVar18;
        return (uint *)0x1;
      }
      break;
    case 0xc:
      if (uVar36 != 0) {
        pbVar34 = (byte *)((int)puVar19 + -1);
        goto code_r0x0c32e1d6;
      }
      uVar18 = 0;
      goto code_r0x0c32e1e2;
    case 0xe:
      bVar17 = *(byte *)(iVar11 + 5);
      if (cVar10 == '\x02') {
        if (((uVar18 != 0) && (*puVar33 != 0)) && (*puVar33 != *(uint *)(iVar12 + 0x18))) {
          (*(code *)puVar16[1])(puVar16[2]);
        }
        iVar11 = uVar36 - bVar17;
        uVar18 = (*(code *)*puVar16)(puVar16[2],iVar11 + 1);
        *puVar33 = uVar18;
        if (uVar18 != 0) {
          func_0x0c595e30(uVar18,(byte *)((int)puVar19 + (uint)bVar17),iVar11);
          *(undefined1 *)(*puVar33 + iVar11) = 0;
          return (uint *)0x1;
        }
      }
      break;
    case 0xf:
      uVar39 = (uint)*(byte *)(iVar11 + 5);
      if (cVar10 == '\x02') {
        if (((uVar18 != 0) && (puVar33[1] != 0)) &&
           ((*(int *)(iVar12 + 0x18) == 0 || (puVar33[1] != *(uint *)(*(int *)(iVar12 + 0x18) + 4)))
           )) {
          (*(code *)puVar16[1])(puVar16[2]);
        }
        uVar18 = uVar36 - uVar39;
        if (uVar39 < uVar36) {
          uVar36 = (*(code *)*puVar16)(puVar16[2],uVar18);
          puVar33[1] = uVar36;
          if (uVar36 == 0) {
            return (uint *)0x0;
          }
          func_0x0c595e30(uVar36,(byte *)((int)puVar19 + uVar39),uVar18);
        }
        else {
          puVar33[1] = 0;
        }
        *puVar33 = uVar18;
        return (uint *)0x1;
      }
      break;
    case 0x10:
      uVar39 = (uint)*(byte *)(iVar11 + 5);
      if (cVar10 == '\x02') {
        uVar38 = *(uint *)(iVar12 + 0x18);
        if (uVar36 < uVar39) {
          if (uVar18 != 0) {
            uVar18 = *puVar33;
            if (uVar18 == 0) {
              return (uint *)0x0;
            }
            if (uVar38 != uVar18) {
              FUN_0c32c594(uVar18,puVar16);
            }
          }
          *puVar33 = 0;
        }
        else {
          puVar19 = (uint *)FUN_0c32c76c(*(undefined4 *)(iVar12 + 0x14),puVar16,uVar36 - uVar39,
                                         (byte *)((int)puVar19 + uVar39));
          if (((uVar18 == 0) || (uVar18 = *puVar33, uVar18 == 0)) || (uVar18 == uVar38)) {
            puVar35 = puVar19;
            if (puVar19 != (uint *)0x0) {
              puVar35 = (uint *)0x1;
            }
            *puVar33 = (uint)puVar19;
            return puVar35;
          }
          if (puVar19 != (uint *)0x0) {
            puVar35 = (uint *)FUN_0c32ad6c(uVar18,puVar19,puVar16);
            FUN_0c32c594(*puVar33,puVar16);
            if (puVar35 != (uint *)0x0) {
              puVar35 = (uint *)0x1;
            }
            *puVar33 = (uint)puVar19;
            return puVar35;
          }
          FUN_0c32c594(uVar18,puVar16);
          *puVar33 = 0;
        }
      }
    }
    return (uint *)0x0;
  }
  goto code_r0x0c32daec;
code_r0x0c32bdee:
  puVar19 = (uint *)(iVar11 + -4);
  in_r12 = (uint *)(iVar11 + (int)puVar37 * 4 + -4);
  puStack_4c = unaff_r9;
  do {
    puVar19 = puVar19 + 1;
    puVar37 = (uint *)*puVar19;
    if ((int)puVar37 < 0) {
      pbVar34 = (byte *)((int)unaff_r5 + 5);
      pbVar34[0] = 0xff;
      pbVar34[1] = 0xff;
      pbVar34[2] = 0xff;
      pbVar34[3] = 0xff;
      *(byte *)((int)unaff_r5 + 9) = 1;
      unaff_r6 = (uint *)((uint)puVar37 >> 0x15);
      *unaff_r5 = (uint)puVar37 & 0xff | ((uint)puVar37 >> 7 & 0xff) << 8 |
                  ((uint)puVar37 >> 0xe & 0xff) << 0x10 | (int)unaff_r6 << 0x18 | 0x80808080;
      *(byte *)(unaff_r5 + 1) = (byte)((uint)puVar37 >> 0x1c) | 0xf0;
      puVar35 = (uint *)0xa;
      goto LAB_0c32be28;
    }
    puVar27 = unaff_r5;
    puVar35 = unaff_r4;
    if ((uint *)0x7f < puVar37) {
      *(byte *)unaff_r5 = (byte)puVar37 | 0x80;
      if (puVar37 < (uint *)0x4000) {
        puVar27 = (uint *)((int)unaff_r5 + 1);
        puVar35 = (uint *)0x2;
        puVar37 = (uint *)((uint)puVar37 >> 7);
      }
      else {
        *(byte *)((int)unaff_r5 + 1) = (byte)(uint *)((uint)puVar37 >> 7) | 0x80;
        if (puVar37 < (uint *)0x200000) {
          puVar27 = (uint *)((int)unaff_r5 + 2);
          puVar35 = (uint *)0x3;
          puVar37 = (uint *)((uint)puVar37 >> 0xe);
        }
        else {
          *(byte *)((int)unaff_r5 + 2) = (byte)(uint *)((uint)puVar37 >> 0xe) | 0x80;
          if (puVar37 < (uint *)0x10000000) {
            puVar27 = (uint *)((int)unaff_r5 + 3);
            puVar35 = (uint *)0x4;
            puVar37 = (uint *)((uint)puVar37 >> 0x15);
          }
          else {
            *(byte *)((int)unaff_r5 + 3) = (byte)(uint *)((uint)puVar37 >> 0x15) | 0x80;
            puVar27 = unaff_r5 + 1;
            puVar35 = (uint *)0x5;
            puVar37 = (uint *)((uint)puVar37 >> 0x1c);
          }
        }
      }
    }
    while( true ) {
      *(byte *)puVar27 = (byte)puVar37;
LAB_0c32be28:
      puVar35 = (uint *)((int)unaff_r5 + (int)puVar35);
      unaff_r5 = puVar35;
      unaff_r9 = puStack_4c;
      if (puVar19 != in_r12) break;
LAB_0c32bd36:
      unaff_r5 = (uint *)((int)puVar35 - (int)puStack_38);
      bVar17 = (byte)unaff_r5;
      puVar37 = puStack_40;
      if ((uint *)0x7f < unaff_r5) {
        if (unaff_r5 < (uint *)0x4000) {
          if (puStack_40 != (uint *)0x2) {
            if (puStack_40 != (uint *)0x1) goto LAB_0c32bf50;
            puStack_3c = (uint *)((int)puStack_3c + 1);
            func_0x0c595c58((byte *)((int)unaff_r8 + (int)puStack_3c),puStack_38,unaff_r5);
          }
          *(byte *)((int)unaff_r8 + (int)puStack_48) = bVar17 | 0x80;
          pbVar34 = (byte *)((int)unaff_r8 + (int)puStack_48) + 1;
          bVar17 = (byte)((uint)unaff_r5 >> 7);
          goto LAB_0c32bda2;
        }
        if (unaff_r5 < (uint *)0x200000) {
          if (puStack_40 == (uint *)0x3) goto LAB_0c32bf9c;
          puVar19 = (uint *)0x3;
LAB_0c32bd64:
          puVar37 = (uint *)((int)puStack_40 + 1);
          if (puVar19 != (uint *)((int)puStack_40 + 1)) goto LAB_0c32bf50;
          puStack_3c = (uint *)((int)puStack_3c + 1);
          func_0x0c595c58((byte *)((int)unaff_r8 + (int)puStack_3c),puStack_38,unaff_r5);
          *(byte *)((int)unaff_r8 + (int)puStack_48) = bVar17 | 0x80;
          pbVar34 = (byte *)((int)unaff_r8 + (int)puStack_48);
        }
        else {
          if (unaff_r5 < (uint *)0x10000000) {
            if (puStack_40 == (uint *)0x4) goto LAB_0c32bf9c;
            puVar19 = (uint *)0x4;
            goto LAB_0c32bd64;
          }
          if (puStack_40 != (uint *)0x5) {
            puVar19 = (uint *)0x5;
            goto LAB_0c32bd64;
          }
LAB_0c32bf9c:
          pbVar34 = (byte *)((int)puStack_48 + (int)unaff_r8);
          *pbVar34 = bVar17 | 0x80;
        }
        pbVar34[1] = (byte)((uint)unaff_r5 >> 7) | 0x80;
        bVar17 = (byte)((uint)unaff_r5 >> 0xe);
        if (unaff_r5 < (uint *)0x200000) {
          pbVar34 = pbVar34 + 2;
        }
        else {
          pbVar34[2] = bVar17 | 0x80;
          bVar17 = (byte)((uint)unaff_r5 >> 0x15);
          if (unaff_r5 < (uint *)0x10000000) {
            pbVar34 = pbVar34 + 3;
          }
          else {
            pbVar34[3] = bVar17 | 0x80;
            pbVar34 = pbVar34 + 4;
            bVar17 = (byte)((uint)unaff_r5 >> 0x1c);
          }
        }
LAB_0c32bda2:
        *pbVar34 = bVar17;
        unaff_r11 = (uint *)((int)puStack_3c + (int)((int)unaff_r5 + (int)unaff_r11));
        unaff_r9 = (uint *)((int)unaff_r9 + 1);
        puVar35 = (uint *)*piVar9;
        unaff_r5 = (uint *)puVar35[6];
        if (unaff_r9 < unaff_r5) goto LAB_0c32b9b0;
        goto LAB_0c32bae0;
      }
      if (puStack_40 == (uint *)0x1) {
        pbVar34 = (byte *)((int)puStack_48 + (int)unaff_r8);
        goto LAB_0c32bda2;
      }
LAB_0c32bf50:
      puVar19 = (uint *)FUN_0ca3dfe4(0x2cbf7ddc,0x59f,0);
      puVar27 = unaff_r5;
      puVar35 = unaff_r4;
    }
  } while( true );
LAB_0c32c5cc:
  iVar11 = (int)puVar32 * (int)puVar27 + piVar9[7];
  if ((-1 < *(int *)(iVar11 + 0x1c) << 0x1d) ||
     (*(int *)(iVar11 + 4) == *(int *)((int)puVar16 + *(int *)(iVar11 + 0xc)))) {
    if (*(char *)(iVar11 + 8) == '\x02') {
      puVar33 = *(uint **)((int)puVar16 + *(int *)(iVar11 + 0x10));
      if (puVar33 == (uint *)0x0) goto LAB_0c32c5f8;
      cVar10 = *(char *)(iVar11 + 9);
      iVar23 = *(int *)((int)puVar16 + *(int *)(iVar11 + 0xc));
      if (cVar10 == '\x0e') {
LAB_0c32c6d0:
        puVar19 = puVar33;
        if (iVar23 != 0) {
          puVar35 = puVar33 + -1;
          iVar11 = 0;
          puStack_a0 = puVar16;
          puStack_9c = puVar33;
          do {
            puVar35 = puVar35 + 1;
            if (*puVar35 != 0) {
              (**(code **)(iVar12 + 4))(*(undefined4 *)(iVar12 + 8));
            }
            iVar11 = iVar11 + 1;
            puVar19 = puStack_9c;
            puVar16 = puStack_a0;
          } while (iVar23 != iVar11);
        }
      }
      else {
        puVar19 = puVar33;
        if (cVar10 == '\x0f') {
          if (iVar23 != 0) {
            iVar11 = 0;
            puStack_a0 = puVar16;
            puStack_9c = puVar33;
            do {
              if (puVar33[iVar11 * 2 + 1] != 0) {
                (**(code **)(iVar12 + 4))(*(undefined4 *)(iVar12 + 8));
              }
              iVar11 = iVar11 + 1;
              puVar19 = puStack_9c;
              puVar16 = puStack_a0;
            } while (iVar23 != iVar11);
          }
        }
        else if ((cVar10 == '\x10') && (iVar23 != 0)) {
          puVar33 = puVar33 + -1;
          iVar11 = 0;
          puStack_a0 = puVar16;
          puStack_9c = puVar27;
          do {
            puVar33 = puVar33 + 1;
            iVar11 = iVar11 + 1;
            FUN_0c32c594(*puVar33,iVar12);
            puVar16 = puStack_a0;
            puVar27 = puStack_9c;
          } while (iVar23 != iVar11);
        }
      }
      (**(code **)(iVar12 + 4))(*(undefined4 *)(iVar12 + 8),puVar19);
      puVar19 = (uint *)piVar9[6];
      puVar27 = (uint *)((int)puVar27 + 1);
      if (puVar19 <= puVar27) goto LAB_0c32c5fe;
      goto LAB_0c32c5cc;
    }
    cVar10 = *(char *)(iVar11 + 9);
    if (cVar10 != '\x0e') {
      if (cVar10 == '\x0f') {
        iVar23 = *(int *)((int)puVar16 + *(int *)(iVar11 + 0x10) + 4);
        if ((iVar23 != 0) &&
           ((*(int *)(iVar11 + 0x18) == 0 || (*(int *)(*(int *)(iVar11 + 0x18) + 4) != iVar23))))
        goto LAB_0c32c67c;
      }
      else if (((cVar10 == '\x10') &&
               (iVar23 = *(int *)((int)puVar16 + *(int *)(iVar11 + 0x10)), iVar23 != 0)) &&
              (*(int *)(iVar11 + 0x18) != iVar23)) {
        FUN_0c32c594(iVar23,iVar12);
        puVar19 = (uint *)piVar9[6];
      }
      goto LAB_0c32c5f8;
    }
    iVar23 = *(int *)((int)puVar16 + *(int *)(iVar11 + 0x10));
    if ((iVar23 != 0) && (*(int *)(iVar11 + 0x18) != iVar23)) {
LAB_0c32c67c:
      (**(code **)(iVar12 + 4))(*(undefined4 *)(iVar12 + 8));
      puVar19 = (uint *)piVar9[6];
      puVar27 = (uint *)((int)puVar27 + 1);
      if (puVar19 <= puVar27) goto LAB_0c32c5fe;
      goto LAB_0c32c5cc;
    }
  }
LAB_0c32c5f8:
  puVar27 = (uint *)((int)puVar27 + 1);
  if (puVar19 <= puVar27) goto LAB_0c32c5fe;
  goto LAB_0c32c5cc;
code_r0x0c32ca8e:
  pcVar24 = (code *)ppuStack_204[6];
  ppuVar31 = ppuStack_204;
  puVar19 = puStack_1f4;
  puStack_1ec = puStack_200;
  puStack_200 = unaff_r11;
  if (pcVar24 != (code *)0x0) goto LAB_0c32caa8;
  goto code_r0x0c32ce26;
  while (pcVar25 = pcVar25 + 1, pcVar25 < pcVar24) {
LAB_0c32cdc6:
    if (puVar4[(int)pcVar25 * 0x2c + 8] == '\x02') {
      iVar11 = (int)pcVar25 * 0x2c;
      pcVar25 = pcVar25 + 1;
      *(uint *)((int)puStack_1fc + *(int *)(puVar4 + iVar11 + 0xc)) = bVar17 & 1;
      pcVar24 = (code *)ppuVar31[6];
      if (pcVar24 <= pcVar25) break;
      puVar4 = ppuVar31[7];
      goto LAB_0c32cdc6;
    }
  }
  goto LAB_0c32cdd8;
code_r0x0c32dae8:
  puVar4 = *ppuVar31;
  puVar29 = puVar27;
  goto code_r0x0c32daec;
code_r0x0c32db80:
  puVar4 = *ppuVar31;
  puVar29 = puVar7;
code_r0x0c32daec:
  *ppuVar31 = (byte *)((int)puVar29 + (int)puVar4);
LAB_0c32cf8e:
  puVar33 = (uint *)((int)puVar33 + 1);
  pcVar25 = pcVar25 + 0x14;
  if (puStack_1f8 <= puVar33) goto code_r0x0c32cf9c;
  goto LAB_0c32ce6c;
code_r0x0c32d96c:
  pcVar24 = pcVar41 + ((int)pcVar22 - (int)pcVar15);
  goto LAB_0c32ced4;
code_r0x0c32cf9c:
  pcStack_214 = pcStack_214 + 1;
  if (pcStack_1f0 < pcStack_214) {
LAB_0c32cfaa:
    pcVar24 = (code *)0x1;
    if (pcStack_1f0 != (code *)0x0) {
      do {
        ppuStack_204 = ppuStack_204 + 1;
        if (*ppuStack_204 != (undefined1 *)0x0) {
          (*(code *)puVar19[1])(puVar19[2]);
        }
        pcVar24 = pcVar24 + 1;
      } while (pcVar24 <= pcStack_1f0);
    }
    if (puStack_1ec != (uint *)0x0) {
      (*(code *)puVar19[1])(puVar19[2],puStack_208);
      return puStack_1fc;
    }
    return puStack_1fc;
  }
  goto LAB_0c32ce50;
LAB_0c32c5fe:
  uVar18 = puVar16[1];
  iVar11 = puVar16[2];
  uVar36 = 0;
  if (uVar18 != 0) {
    do {
      while (*(int *)(iVar11 + uVar36 * 0x10 + 0xc) == 0) {
        uVar36 = uVar36 + 1;
        if (uVar18 <= uVar36) goto LAB_0c32c61e;
      }
      (**(code **)(iVar12 + 4))(*(undefined4 *)(iVar12 + 8));
      uVar18 = puVar16[1];
      uVar36 = uVar36 + 1;
      iVar11 = puVar16[2];
    } while (uVar36 < uVar18);
  }
LAB_0c32c61e:
  if (iVar11 != 0) {
    (**(code **)(iVar12 + 4))(*(undefined4 *)(iVar12 + 8),iVar11);
  }
                    /* WARNING: Could not recover jumptable at 0x0c32c636. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar33 = (uint *)(**(code **)(iVar12 + 4))(*(undefined4 *)(iVar12 + 8),puVar16);
  return puVar33;
  while ((byte *)((uVar36 - 1) + (int)puVar19) != pbVar34) {
code_r0x0c32e1d6:
    pbVar34 = pbVar34 + 1;
    uVar18 = *pbVar34 & 0x7f;
    if ((*pbVar34 & 0x7f) != 0) {
      uVar18 = 1;
      break;
    }
  }
code_r0x0c32e1e2:
  *puVar33 = uVar18;
  return (uint *)0x1;
}


