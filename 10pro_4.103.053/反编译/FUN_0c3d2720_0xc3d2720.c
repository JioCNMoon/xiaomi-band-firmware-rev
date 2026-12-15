// FUN_0c3d2720 @ 0xc3d2720  (thumb)

uint * FUN_0c3d2720(void)

{
  char cVar1;
  byte bVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  uint *puVar10;
  uint *puVar11;
  int *piVar12;
  byte extraout_r1;
  byte *pbVar13;
  int iVar14;
  byte *pbVar15;
  uint *puVar16;
  code *pcVar17;
  undefined4 *puVar18;
  byte bVar19;
  uint *puVar20;
  int *piVar21;
  undefined1 *puVar22;
  code *pcVar23;
  int iVar24;
  code *pcVar25;
  code *pcVar26;
  uint *unaff_r4;
  int iVar27;
  code *pcVar28;
  uint *unaff_r5;
  uint *puVar29;
  byte *pbVar30;
  uint *unaff_r6;
  uint *puVar31;
  byte *pbVar32;
  undefined1 **ppuVar33;
  uint *unaff_r8;
  uint *puVar34;
  uint *unaff_r9;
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
  byte *pbVar9;
  
  uVar43 = FUN_0ca3dfe4(0x2cc16cb0,0x11,0);
  puVar6 = (uint *)((ulonglong)uVar43 >> 0x20);
  puVar6[0x15] = (uint)uVar43;
  piVar12 = (int *)unaff_r6[0x12];
  if (*piVar12 == 0x2cda6548) {
    puVar35 = (uint *)*piVar12;
    puVar20 = (uint *)0x28aaeef9;
    puStack_44 = puVar6;
    if (*puVar35 != 0x28aaeef9) {
      uVar4 = 0;
      FUN_0ca3dfe4(0x2cbf7ddc,0x5c5);
      puVar6 = puVar35;
      bVar19 = extraout_r1;
      goto LAB_0c32c002;
    }
    unaff_r5 = (uint *)puVar35[6];
    unaff_r11 = unaff_r5;
    if (unaff_r5 == (uint *)0x0) {
LAB_0c32bae0:
      puVar6 = puStack_44;
      if (piVar12[1] != 0) {
        uVar4 = 0;
        do {
          uVar39 = *(uint *)(piVar12[2] + uVar4 * 0x10);
          pbVar13 = (byte *)((int)puVar6 + (int)unaff_r11);
          iVar24 = piVar12[2] + uVar4 * 0x10;
          uVar36 = uVar39 << 3;
          if (uVar39 < 0x20000000) {
            if (uVar36 < 0x80) {
              iVar27 = 1;
              pbVar30 = pbVar13;
            }
            else {
              *pbVar13 = (byte)uVar36 | 0x80;
              if (uVar36 < 0x4000) {
                iVar27 = 2;
                pbVar30 = pbVar13 + 1;
                uVar36 = uVar36 >> 7;
              }
              else {
                pbVar13[1] = (byte)(uVar36 >> 7) | 0x80;
                if (uVar36 < 0x200000) {
                  iVar27 = 3;
                  pbVar30 = pbVar13 + 2;
                  uVar36 = uVar36 >> 0xe;
                }
                else {
                  pbVar13[2] = (byte)(uVar36 >> 0xe) | 0x80;
                  if (uVar36 < 0x10000000) {
                    iVar27 = 4;
                    pbVar30 = pbVar13 + 3;
                    uVar36 = uVar36 >> 0x15;
                  }
                  else {
                    pbVar13[3] = (byte)(uVar36 >> 0x15) | 0x80;
                    iVar27 = 5;
                    pbVar30 = pbVar13 + 4;
                    uVar36 = uVar36 >> 0x1c;
                  }
                }
              }
            }
            *pbVar30 = (byte)uVar36;
            bVar19 = *pbVar13;
          }
          else {
            bVar19 = (byte)uVar36 | 0x80;
            *(byte *)((int)puVar6 + (int)unaff_r11) = bVar19;
            pbVar13[1] = (byte)(uVar36 >> 7) | 0x80;
            pbVar13[2] = (byte)(uVar36 >> 0xe) | 0x80;
            iVar27 = 5;
            pbVar13[3] = (byte)(uVar36 >> 0x15) | 0x80;
            pbVar13[4] = (byte)(uVar36 >> 0x1c) | (byte)((uVar39 >> 0x1d) << 4);
          }
          *pbVar13 = bVar19 | *(byte *)(iVar24 + 4);
          func_0x0c595e30(pbVar13 + iVar27,*(undefined4 *)(iVar24 + 0xc),*(undefined4 *)(iVar24 + 8)
                         );
          uVar4 = uVar4 + 1;
          unaff_r11 = (uint *)((int)unaff_r11 + iVar27 + *(int *)(iVar24 + 8));
        } while (uVar4 < (uint)piVar12[1]);
      }
      return unaff_r11;
    }
    unaff_r11 = (uint *)0x0;
    unaff_r9 = (uint *)0x0;
LAB_0c32b9b0:
    do {
      puVar20 = (uint *)((int)unaff_r9 * 0x2c + puVar35[7]);
      uVar4 = puVar20[4];
      bVar19 = (byte)puVar20[2];
      uVar36 = puVar20[3];
      iVar24 = (int)piVar12 + uVar4;
      unaff_r8 = (uint *)((int)puVar6 + (int)unaff_r11);
      if (bVar19 == 0) {
        iVar24 = FUN_0c32c118(puVar20,iVar24,unaff_r8);
        unaff_r11 = (uint *)((int)unaff_r11 + iVar24);
        puVar35 = (uint *)*piVar12;
        unaff_r5 = (uint *)puVar35[6];
        goto LAB_0c32bad6;
      }
      uVar39 = puVar20[7];
      if (bVar19 == 1) {
        if ((uVar39 & 4) == 0) {
          if ((*(byte *)((int)puVar20 + 9) == 0x10) || (*(byte *)((int)puVar20 + 9) == 0xe)) {
LAB_0c32bbe6:
            if ((*(uint *)((int)piVar12 + uVar4) != 0) &&
               (*(uint *)((int)piVar12 + uVar4) != puVar20[6])) goto LAB_0c32bbb0;
          }
          else if (*(int *)((int)piVar12 + uVar36) != 0) goto LAB_0c32bbb0;
        }
        else {
LAB_0c32bbce:
          unaff_r6 = (uint *)puVar20[1];
          if (*(uint **)((int)piVar12 + uVar36) == unaff_r6) {
            if ((*(byte *)((int)puVar20 + 9) != 0x10) && (*(byte *)((int)puVar20 + 9) != 0xe))
            goto LAB_0c32bbb0;
            goto LAB_0c32bbe6;
          }
        }
LAB_0c32bad6:
        unaff_r9 = (uint *)((int)unaff_r9 + 1);
        if (unaff_r5 <= unaff_r9) goto LAB_0c32bae0;
        goto LAB_0c32b9b0;
      }
      if (bVar19 == 3) {
        if ((uVar39 & 4) != 0) goto LAB_0c32bbce;
        puStack_3c = unaff_r5;
        puStack_38 = puVar35;
        iVar27 = FUN_0c32ac58(*(byte *)((int)puVar20 + 9),iVar24);
        if (iVar27 == 0) {
LAB_0c32bbb0:
          iVar24 = FUN_0c32c118(puVar20,iVar24,unaff_r8);
          unaff_r9 = (uint *)((int)unaff_r9 + 1);
          puVar35 = (uint *)*piVar12;
          unaff_r11 = (uint *)((int)unaff_r11 + iVar24);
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
        puVar37 = *(uint **)((int)piVar12 + uVar36);
        iVar24 = *(int *)((int)piVar12 + uVar4);
        if (unaff_r4 != (uint *)0x0) {
          if (puVar37 == (uint *)0x0) goto LAB_0c32bad6;
          uVar36 = puVar20[1];
          uVar4 = uVar36 * 8;
          if (uVar36 < 0x20000000) {
            puVar35 = unaff_r8;
            puStack_48 = unaff_r4;
            if (0x7f < uVar4) {
              *(byte *)unaff_r8 = (byte)uVar4 | 0x80;
              if (uVar4 < 0x4000) {
                puStack_48 = (uint *)0x2;
                puVar35 = (uint *)((int)unaff_r8 + 1);
                uVar4 = uVar4 >> 7;
              }
              else {
                *(byte *)((int)unaff_r8 + 1) = (byte)(uVar4 >> 7) | 0x80;
                if (uVar4 < 0x200000) {
                  puStack_48 = (uint *)0x3;
                  puVar35 = (uint *)((int)unaff_r8 + 2);
                  uVar4 = uVar4 >> 0xe;
                }
                else {
                  *(byte *)((int)unaff_r8 + 2) = (byte)(uVar4 >> 0xe) | 0x80;
                  if (uVar4 < 0x10000000) {
                    puStack_48 = (uint *)0x4;
                    puVar35 = (uint *)((int)unaff_r8 + 3);
                    uVar4 = uVar4 >> 0x15;
                  }
                  else {
                    *(byte *)((int)unaff_r8 + 3) = (byte)(uVar4 >> 0x15) | 0x80;
                    puStack_48 = (uint *)0x5;
                    puVar35 = unaff_r8 + 1;
                    uVar4 = uVar4 >> 0x1c;
                  }
                }
              }
            }
            *(byte *)puVar35 = (byte)uVar4;
            bVar19 = (byte)*unaff_r8;
          }
          else {
            unaff_r6 = (uint *)0x5;
            bVar19 = (byte)uVar4 | 0x80;
            puStack_48 = (uint *)0x5;
            *(uint *)((int)unaff_r8 + 1) =
                 (uVar4 >> 7 | 0xffffff80) & 0xff | ((uVar4 >> 0xe | 0xffffff80) & 0xff) << 8 |
                 ((uVar4 >> 0x15 | 0xffffff80) & 0xff) << 0x10 |
                 (uVar4 >> 0x1c | (uVar36 >> 0x1d) << 4) << 0x18;
          }
          *(byte *)unaff_r8 = bVar19 | 2;
          uVar4 = (uint)(byte)(*(byte *)((int)puVar20 + 9) - 2);
          puVar35 = puVar37;
          if (uVar4 < 10) {
            uVar4 = 1 << uVar4;
            if ((uVar4 & 0x288) == 0) {
              if ((uVar4 & 0x121) != 0) {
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
          switch(*(byte *)((int)puVar20 + 9)) {
          case 0:
          case 0xd:
            goto code_r0x0c32bdee;
          case 1:
            puVar20 = (uint *)(iVar24 + -4);
            in_r12 = (uint *)(iVar24 + (int)puVar37 * 4 + -4);
            do {
              puVar20 = puVar20 + 1;
              uVar36 = (int)*puVar20 >> 0x1f ^ *puVar20 << 1;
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
                  bVar19 = (byte)(uVar36 >> 0xe);
                  uVar4 = uVar36;
                  if (uVar36 < 0x200000) {
                    puVar37 = (uint *)((int)unaff_r5 + 2);
                    puVar35 = (uint *)0x3;
                    uVar36 = uVar36 >> 0xe;
                  }
                  else {
LAB_0c32c002:
                    *(byte *)((int)unaff_r5 + 2) = bVar19 | 0x80;
                    uVar36 = uVar4 >> 0x15;
                    if (uVar4 < 0x10000000) {
                      puVar37 = (uint *)((int)unaff_r5 + 3);
                      puVar35 = (uint *)0x4;
                    }
                    else {
                      *(byte *)((int)unaff_r5 + 3) = (byte)uVar36 | 0x80;
                      puVar37 = unaff_r5 + 1;
                      puVar35 = (uint *)0x5;
                      uVar36 = uVar4 >> 0x1c;
                    }
                  }
                }
              }
              *(byte *)puVar37 = (byte)uVar36;
              puVar35 = (uint *)((int)unaff_r5 + (int)puVar35);
              unaff_r5 = puVar35;
              if (in_r12 == puVar20) goto LAB_0c32bd36;
            } while( true );
          case 2:
          case 7:
          case 10:
            iVar24 = (int)puVar37 << 2;
            break;
          case 3:
          case 8:
            unaff_r6 = (uint *)0x0;
            puVar18 = (undefined4 *)(iVar24 + -8);
            puStack_4c = unaff_r8;
            do {
              iVar24 = FUN_0c32b03c(puVar18[2],puVar18[3]);
              unaff_r6 = (uint *)((int)unaff_r6 + 1);
              puVar35 = (uint *)((int)puVar35 + iVar24);
              unaff_r4 = puVar37;
              unaff_r8 = puStack_4c;
              puVar18 = puVar18 + 2;
              if (puVar37 == unaff_r6) goto LAB_0c32bd36;
            } while( true );
          case 4:
            unaff_r6 = (uint *)0x0;
            puVar20 = (uint *)(iVar24 + -8);
            puStack_4c = unaff_r8;
            do {
              uVar36 = puVar20[2];
              uVar4 = (int)puVar20[3] >> 0x1f;
              iVar24 = FUN_0c32b03c(uVar36 * 2 ^ uVar4,
                                    puVar20[3] * 2 + (uint)CARRY4(uVar36,uVar36) ^ uVar4);
              unaff_r6 = (uint *)((int)unaff_r6 + 1);
              puVar35 = (uint *)((int)puVar35 + iVar24);
              unaff_r4 = puVar37;
              puVar20 = puVar20 + 2;
              unaff_r8 = puStack_4c;
              if (puVar37 == unaff_r6) goto LAB_0c32bd36;
            } while( true );
          case 5:
          case 9:
          case 0xb:
            iVar24 = (int)puVar37 << 3;
            break;
          case 6:
            puVar20 = (uint *)(iVar24 + -4);
            in_r12 = (uint *)(iVar24 + (int)puVar37 * 4 + -4);
            do {
              puVar20 = puVar20 + 1;
              uVar4 = *puVar20;
              puVar37 = puVar35;
              puVar29 = unaff_r4;
              if (0x7f < uVar4) {
                *(byte *)puVar35 = (byte)uVar4 | 0x80;
                if (uVar4 < 0x4000) {
                  puVar37 = (uint *)((int)puVar35 + 1);
                  puVar29 = (uint *)0x2;
                  uVar4 = uVar4 >> 7;
                }
                else {
                  *(byte *)((int)puVar35 + 1) = (byte)(uVar4 >> 7) | 0x80;
                  if (uVar4 < 0x200000) {
                    puVar37 = (uint *)((int)puVar35 + 2);
                    puVar29 = (uint *)0x3;
                    uVar4 = uVar4 >> 0xe;
                  }
                  else {
                    *(byte *)((int)puVar35 + 2) = (byte)(uVar4 >> 0xe) | 0x80;
                    if (uVar4 < 0x10000000) {
                      puVar37 = (uint *)((int)puVar35 + 3);
                      puVar29 = (uint *)0x4;
                      uVar4 = uVar4 >> 0x15;
                    }
                    else {
                      *(byte *)((int)puVar35 + 3) = (byte)(uVar4 >> 0x15) | 0x80;
                      puVar37 = puVar35 + 1;
                      puVar29 = (uint *)0x5;
                      uVar4 = uVar4 >> 0x1c;
                    }
                  }
                }
              }
              *(byte *)puVar37 = (byte)uVar4;
              puVar35 = (uint *)((int)puVar35 + (int)puVar29);
              if (in_r12 == puVar20) goto LAB_0c32bd36;
            } while( true );
          case 0xc:
            piVar21 = (int *)(iVar24 + -4);
            puVar35 = (uint *)((int)unaff_r5 + (int)puVar37);
            puVar20 = unaff_r5;
            do {
              piVar21 = piVar21 + 1;
              iVar24 = *piVar21;
              if (iVar24 != 0) {
                iVar24 = 1;
              }
              puVar37 = (uint *)((int)puVar20 + 1);
              *(byte *)puVar20 = (byte)iVar24;
              puVar20 = puVar37;
              if (puVar37 == puVar35) goto LAB_0c32bd36;
            } while( true );
          default:
            goto LAB_0c32c102;
          }
          func_0x0c595e30(unaff_r5);
          puVar35 = (uint *)(iVar24 + (int)unaff_r5);
          unaff_r4 = unaff_r5;
          in_r12 = puVar37;
          goto LAB_0c32bd36;
        }
        if (0x10 < *(byte *)((int)puVar20 + 9)) {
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
          uVar4 = uVar36 * 8;
          if (uVar36 < 0x20000000) {
            if (uVar4 < 0x80) {
              iVar24 = 1;
              puVar29 = puVar37;
            }
            else {
              *(byte *)puVar37 = (byte)uVar4 | 0x80;
              if (uVar4 < 0x4000) {
                iVar24 = 2;
                uVar4 = uVar4 >> 7;
                puVar29 = (uint *)((int)puVar37 + 1);
              }
              else {
                *(byte *)((int)puVar37 + 1) = (byte)(uVar4 >> 7) | 0x80;
                if (uVar4 < 0x200000) {
                  iVar24 = 3;
                  uVar4 = uVar4 >> 0xe;
                  puVar29 = (uint *)((int)puVar37 + 2);
                }
                else {
                  *(byte *)((int)puVar37 + 2) = (byte)(uVar4 >> 0xe) | 0x80;
                  if (uVar4 < 0x10000000) {
                    iVar24 = 4;
                    uVar4 = uVar4 >> 0x15;
                    puVar29 = (uint *)((int)puVar37 + 3);
                  }
                  else {
                    *(byte *)((int)puVar37 + 3) = (byte)(uVar4 >> 0x15) | 0x80;
                    iVar24 = 5;
                    uVar4 = uVar4 >> 0x1c;
                    puVar29 = puVar37 + 1;
                  }
                }
              }
            }
            *(byte *)puVar29 = (byte)uVar4;
            puVar29 = unaff_r6;
            puVar31 = unaff_r8;
            puVar34 = unaff_r9;
          }
          else {
            puVar34 = (uint *)(uVar4 >> 7);
            puVar31 = (uint *)(uVar4 >> 0xe);
            puVar29 = (uint *)(uVar4 >> 0x15);
            iVar24 = 5;
            *(byte *)(puVar37 + 1) = (byte)(uVar4 >> 0x1c) | (byte)((uVar36 >> 0x1d) << 4);
            *puVar37 = uVar4 & 0xff | ((uint)puVar34 & 0xff) << 8 | ((uint)puVar31 & 0xff) << 0x10 |
                       (int)puVar29 << 0x18 | 0x80808080;
          }
          uVar4 = (uint)*(byte *)((int)puVar35 + 9);
          puStack_6c = puVar20;
          puStack_68 = unaff_r6;
          puStack_60 = unaff_r8;
          puStack_5c = unaff_r9;
          puStack_58 = puVar6;
          uStack_54 = uVar40;
          switch(uVar4) {
          case 0:
          case 0xd:
            uVar4 = *puVar35;
            pbVar13 = (byte *)((int)puVar37 + iVar24);
            bVar19 = (byte)(uVar4 >> 0x18);
            if ((int)uVar4 < 0) {
              *(uint *)((int)puVar37 + iVar24) =
                   uVar4 & 0xff | (uVar4 >> 7 & 0xff) << 8 | (uVar4 >> 0xe & 0xff) << 0x10 |
                   (uVar4 >> 0x15) << 0x18 | 0x80808080;
              pbVar13[4] = bVar19 >> 4 | 0xf0;
              pbVar13[5] = 0xff;
              pbVar13[6] = 0xff;
              pbVar13[7] = 0xff;
              pbVar13[8] = 0xff;
              pbVar13[9] = 1;
              return (uint *)(iVar24 + 10);
            }
            if (uVar4 < 0x80) {
              iVar27 = 1;
              *pbVar13 = (byte)uVar4;
            }
            else {
              *pbVar13 = (byte)uVar4 | 0x80;
              bVar2 = (byte)(uVar4 >> 7);
              if (uVar4 < 0x4000) {
                iVar27 = 2;
                pbVar13[1] = bVar2;
              }
              else {
                pbVar13[1] = bVar2 | 0x80;
                bVar2 = (byte)(uVar4 >> 0xe);
                if (uVar4 < 0x200000) {
                  iVar27 = 3;
                  pbVar13[2] = bVar2;
                }
                else {
                  pbVar13[2] = bVar2 | 0x80;
                  bVar2 = (byte)(uVar4 >> 0x15);
                  if (uVar4 < 0x10000000) {
                    iVar27 = 4;
                    pbVar13[3] = bVar2;
                  }
                  else {
                    pbVar13[3] = bVar2 | 0x80;
                    iVar27 = 5;
                    pbVar13[4] = bVar19 >> 4;
                  }
                }
              }
            }
            return (uint *)(iVar27 + iVar24);
          case 1:
            uVar4 = (int)*puVar35 >> 0x1f ^ *puVar35 << 1;
            goto joined_r0x0c32c360;
          case 2:
          case 7:
          case 10:
            puVar6 = (uint *)(iVar24 + 4);
            *(byte *)puVar37 = (byte)*puVar37 | 5;
            *(uint *)((int)puVar37 + iVar24) = *puVar35;
            break;
          case 3:
          case 8:
            puStack_64 = auStack_50;
            iVar27 = FUN_0c32b03c(*puVar35,puVar35[1],(byte *)((int)puVar37 + iVar24));
            puVar6 = (uint *)(iVar27 + iVar24);
            break;
          case 4:
            uVar36 = *puVar35;
            uVar4 = (int)puVar35[1] >> 0x1f;
            puStack_64 = auStack_50;
            iVar27 = FUN_0c32b03c(uVar36 * 2 ^ uVar4,
                                  puVar35[1] * 2 + (uint)CARRY4(uVar36,uVar36) ^ uVar4,
                                  (byte *)((int)puVar37 + iVar24));
            puVar6 = (uint *)(iVar27 + iVar24);
            break;
          case 5:
          case 9:
          case 0xb:
            *(byte *)puVar37 = (byte)*puVar37 | 1;
            uVar4 = puVar35[1];
            *(uint *)((int)puVar37 + iVar24) = *puVar35;
            puVar6 = (uint *)(iVar24 + 8);
            *(uint *)((int)puVar37 + iVar24 + 4) = uVar4;
            break;
          case 6:
            uVar4 = *puVar35;
joined_r0x0c32c360:
            bVar19 = (byte)uVar4;
            if (uVar4 < 0x80) {
              pbVar13 = (byte *)((int)puVar37 + iVar24);
              iVar27 = 0;
            }
            else {
              *(byte *)((int)puVar37 + iVar24) = bVar19 | 0x80;
              bVar19 = (byte)(uVar4 >> 7);
              if (uVar4 < 0x4000) {
                iVar27 = 1;
                pbVar13 = (byte *)((int)puVar37 + iVar24 + 1);
              }
              else {
                *(byte *)((int)puVar37 + iVar24 + 1) = bVar19 | 0x80;
                bVar19 = (byte)(uVar4 >> 0xe);
                if (uVar4 < 0x200000) {
                  iVar27 = 2;
                  pbVar13 = (byte *)((int)puVar37 + iVar24 + 2);
                }
                else {
                  *(byte *)((int)puVar37 + iVar24 + 2) = bVar19 | 0x80;
                  bVar19 = (byte)(uVar4 >> 0x15);
                  if (uVar4 < 0x10000000) {
                    iVar27 = 3;
                    pbVar13 = (byte *)((int)puVar37 + iVar24 + 3);
                  }
                  else {
                    *(byte *)((int)puVar37 + iVar24 + 3) = bVar19 | 0x80;
                    iVar27 = 4;
                    bVar19 = (byte)(uVar4 >> 0x1c);
                    pbVar13 = (byte *)((int)puVar37 + iVar24 + 4);
                  }
                }
              }
            }
            *pbVar13 = bVar19;
            return (uint *)(iVar24 + 1 + iVar27);
          case 0xc:
            uVar4 = *puVar35;
            puVar6 = (uint *)(iVar24 + 1);
            if (uVar4 != 0) {
              uVar4 = 1;
            }
            *(byte *)((int)puVar37 + iVar24) = (byte)uVar4;
            break;
          case 0xe:
            pbVar13 = (byte *)((int)puVar37 + iVar24);
            *(byte *)puVar37 = (byte)*puVar37 | 2;
            uVar4 = *puVar35;
            if (uVar4 == 0) {
              *(byte *)((int)puVar37 + iVar24) = 0;
              puVar6 = (uint *)(iVar24 + 1);
            }
            else {
              puStack_64 = auStack_50;
              uVar36 = func_0x0c5975d8(uVar4);
              if (uVar36 < 0x80) {
                iVar27 = 1;
                pbVar30 = pbVar13;
                uVar39 = uVar36;
              }
              else {
                *pbVar13 = (byte)uVar36 | 0x80;
                if (uVar36 < 0x4000) {
                  iVar27 = 2;
                  pbVar30 = pbVar13 + 1;
                  uVar39 = uVar36 >> 7;
                }
                else {
                  pbVar13[1] = (byte)(uVar36 >> 7) | 0x80;
                  if (uVar36 < 0x200000) {
                    iVar27 = 3;
                    pbVar30 = pbVar13 + 2;
                    uVar39 = uVar36 >> 0xe;
                  }
                  else {
                    pbVar13[2] = (byte)(uVar36 >> 0xe) | 0x80;
                    if (uVar36 < 0x10000000) {
                      iVar27 = 4;
                      pbVar30 = pbVar13 + 3;
                      uVar39 = uVar36 >> 0x15;
                    }
                    else {
                      pbVar13[3] = (byte)(uVar36 >> 0x15) | 0x80;
                      iVar27 = 5;
                      pbVar30 = pbVar13 + 4;
                      uVar39 = uVar36 >> 0x1c;
                    }
                  }
                }
              }
              *pbVar30 = (byte)uVar39;
              func_0x0c595e30(pbVar13 + iVar27,uVar4,uVar36);
              puVar6 = (uint *)(iVar27 + uVar36 + iVar24);
            }
            return puVar6;
          case 0xf:
            pbVar13 = (byte *)((int)puVar37 + iVar24);
            *(byte *)puVar37 = (byte)*puVar37 | 2;
            uVar4 = *puVar35;
            if (uVar4 < 0x80) {
              iVar27 = 1;
              pbVar30 = pbVar13;
              uVar36 = uVar4;
            }
            else {
              *(byte *)((int)puVar37 + iVar24) = (byte)uVar4 | 0x80;
              if (uVar4 < 0x4000) {
                iVar27 = 2;
                pbVar30 = pbVar13 + 1;
                uVar36 = uVar4 >> 7;
              }
              else {
                pbVar13[1] = (byte)(uVar4 >> 7) | 0x80;
                if (uVar4 < 0x200000) {
                  iVar27 = 3;
                  pbVar30 = pbVar13 + 2;
                  uVar36 = uVar4 >> 0xe;
                }
                else {
                  pbVar13[2] = (byte)(uVar4 >> 0xe) | 0x80;
                  if (uVar4 < 0x10000000) {
                    iVar27 = 4;
                    pbVar30 = pbVar13 + 3;
                    uVar36 = uVar4 >> 0x15;
                  }
                  else {
                    pbVar13[3] = (byte)(uVar4 >> 0x15) | 0x80;
                    iVar27 = 5;
                    pbVar30 = pbVar13 + 4;
                    uVar36 = uVar4 >> 0x1c;
                  }
                }
              }
            }
            *pbVar30 = (byte)uVar36;
            puStack_64 = auStack_50;
            func_0x0c595e30(pbVar13 + iVar27,puVar35[1],uVar4);
            puVar6 = (uint *)(iVar24 + uVar4 + iVar27);
            break;
          case 0x10:
            pbVar13 = (byte *)((int)puVar37 + iVar24);
            *(byte *)puVar37 = (byte)*puVar37 | 2;
            if (*puVar35 == 0) {
              iVar27 = 1;
              *(byte *)((int)puVar37 + iVar24) = 0;
            }
            else {
              pbVar30 = pbVar13 + 1;
              puStack_64 = auStack_50;
              uVar4 = FUN_0c32b97c(*puVar35,pbVar30);
              if (uVar4 < 0x80) {
                iVar27 = 0;
                uVar36 = uVar4;
              }
              else {
                bVar19 = (byte)uVar4 | 0x80;
                if (uVar4 < 0x4000) {
                  func_0x0c595c58(pbVar13 + 2,pbVar30,uVar4);
                  *pbVar13 = bVar19;
                  iVar27 = 1;
                  pbVar13 = pbVar30;
                  uVar36 = uVar4 >> 7;
                }
                else {
                  bVar2 = (byte)(uVar4 >> 7);
                  if (uVar4 < 0x200000) {
                    func_0x0c595c58(pbVar13 + 3,pbVar30,uVar4);
                    iVar27 = 2;
                    pbVar13[1] = bVar2 | 0x80;
                    *pbVar13 = bVar19;
                    pbVar13 = pbVar13 + 2;
                    uVar36 = uVar4 >> 0xe;
                  }
                  else {
                    if (uVar4 < 0x10000000) {
                      iVar27 = 4;
                    }
                    else {
                      iVar27 = 5;
                    }
                    func_0x0c595c58(pbVar13 + iVar27,pbVar30,uVar4);
                    pbVar13[1] = bVar2 | 0x80;
                    *pbVar13 = bVar19;
                    pbVar13[2] = (byte)(uVar4 >> 0xe) | 0x80;
                    if (uVar4 < 0x10000000) {
                      iVar27 = 3;
                      pbVar13 = pbVar13 + 3;
                      uVar36 = uVar4 >> 0x15;
                    }
                    else {
                      iVar27 = 4;
                      pbVar13[3] = (byte)(uVar4 >> 0x15) | 0x80;
                      pbVar13 = pbVar13 + 4;
                      uVar36 = uVar4 >> 0x1c;
                    }
                  }
                }
              }
              *pbVar13 = (byte)uVar36;
              iVar27 = uVar4 + 1 + iVar27;
            }
            puVar6 = (uint *)(iVar24 + iVar27);
            break;
          default:
            uVar40 = 0xc32c591;
            puStack_64 = auStack_50;
            uVar43 = FUN_0ca3dfe4(0x2cbf7ddc,0x470,0);
            iVar27 = (int)((ulonglong)uVar43 >> 0x20);
            puVar18 = (undefined4 *)uVar43;
            uStack_94 = (uint)*(byte *)(uVar4 + 0x17);
            if (puVar18 == (undefined4 *)0x0) {
              return (uint *)0x0;
            }
            piVar12 = (int *)*puVar18;
            iStack_90 = iVar24;
            puStack_8c = puVar29;
            puStack_84 = puVar31;
            puStack_80 = puVar34;
            puStack_7c = puVar6;
            puStack_78 = unaff_r11;
            uStack_74 = uVar40;
            if (*piVar12 != 0x28aaeef9) {
              puVar6 = (uint *)0x0;
              iVar14 = FUN_0ca3dfe4(0x2cbf7ddc,0xd07);
              iVar27 = iVar24;
              goto LAB_0c32c6d0;
            }
            puVar29 = (uint *)0x0;
            *puVar18 = 0;
            puVar20 = (uint *)piVar12[6];
            if (iVar27 == 0) {
              iVar27 = 0x200d31f0;
            }
            if (puVar20 == (uint *)0x0) goto LAB_0c32c5fe;
            puVar34 = (uint *)0x2c;
            goto LAB_0c32c5cc;
          }
          return puVar6;
        }
        uVar4 = 1 << (uint)*(byte *)((int)puVar20 + 9);
        if ((uVar4 & 0x174c7) == 0) {
          if ((uVar4 & 0x8b38) == 0) goto LAB_0c32c0fe;
          iVar27 = 8;
        }
        else {
          iVar27 = 4;
        }
        if (puVar37 == (uint *)0x0) goto LAB_0c32bad6;
        puVar35 = (uint *)0x0;
        iVar14 = 0;
        puStack_3c = unaff_r9;
        puStack_38 = puVar20;
        do {
          iVar5 = FUN_0c32c118(puStack_38,iVar24,(byte *)(iVar14 + (int)unaff_r11) + (int)puVar6);
          puVar35 = (uint *)((int)puVar35 + 1);
          iVar14 = iVar14 + iVar5;
          iVar24 = iVar24 + iVar27;
        } while (puVar37 != puVar35);
        unaff_r9 = (uint *)((int)puStack_3c + 1);
        unaff_r5 = (uint *)((uint *)*piVar12)[6];
        unaff_r11 = (uint *)((int)unaff_r11 + iVar14);
        puVar35 = (uint *)*piVar12;
        unaff_r6 = puVar37;
        if (unaff_r5 <= unaff_r9) goto LAB_0c32bae0;
      }
    } while( true );
  }
  puVar35 = (uint *)0x0;
  uVar43 = FUN_0ca3dfe4(0x2cc16cb0,0x17);
  uVar4 = (uint)((ulonglong)uVar43 >> 0x20);
  *(int *)(uVar4 + 0x54) = (int)uVar43;
  puVar6 = puRam2cda6564;
  puVar20 = (uint *)unaff_r6[0x12];
  uVar36 = 0x28aaeef9;
  puStack_1ec = puRam2cda6564;
  if (uRam2cda6548 != 0x28aaeef9) {
    uVar39 = uRam2cda6548;
    FUN_0ca3dfe4(0x2cbf7ddc,0xbf2,0);
    goto LAB_0c32cd74;
  }
  if (puVar20 == (uint *)0x0) {
    puVar20 = (uint *)0x200d31f0;
  }
  uVar38 = uVar4;
  puStack_1fc = (uint *)(*(code *)*puVar20)(puVar20[2],uRam2cda655c);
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
    puStack_208 = (undefined1 *)(*(code *)*puVar20)(puVar20[2],uVar36);
    if (puStack_208 == (undefined1 *)0x0) {
      (*(code *)puVar20[1])(puVar20[2],puStack_1fc);
      return (uint *)0x0;
    }
    func_0x0c596e18(puStack_208,0,uVar36);
    puStack_1ec = (uint *)0x1;
    puVar37 = (uint *)0x1;
    if (pcRam2cda6574 != (code *)0x0) goto LAB_0c32c7d4;
LAB_0c32c8d2:
    pcVar25 = pcRam2cda6574;
    func_0x0c596e18(puStack_1fc,pcRam2cda6574,uRam2cda655c);
    *puStack_1fc = 0x2cda6548;
    if (pcRam2cda6560 != (code *)0x0) {
      uVar38 = 0x2c;
      pcVar26 = pcRam2cda6560;
      do {
        while ((puVar37 = (uint *)puRam2cda6564[(int)pcVar25 * 0xb + 6], puStack_1f4 = puVar35,
               puVar37 == (uint *)0x0 || ((byte)puRam2cda6564[(int)pcVar25 * 0xb + 2] == 2))) {
LAB_0c32c918:
          pcVar25 = pcVar25 + 1;
          if (pcVar26 <= pcVar25) goto LAB_0c32c7d8;
        }
        uVar36 = (uint)*(byte *)((int)puRam2cda6564 + (int)pcVar25 * 0x2c + 9);
        puVar29 = (uint *)(puRam2cda6564[(int)pcVar25 * 0xb + 4] + (int)puStack_1fc);
        if (0xc < uVar36) {
          if (uVar36 - 0xd < 4) {
            switch(uVar36) {
            case 0xe:
            case 0x10:
              *puVar29 = (uint)puVar37;
              pcVar26 = pcRam2cda6560;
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
          *puVar29 = *puVar37;
          pcVar26 = pcRam2cda6560;
          goto LAB_0c32c918;
        }
LAB_0c32cd48:
        uVar36 = puVar37[1];
        *puVar29 = *puVar37;
        puVar29[1] = uVar36;
        pcVar25 = pcVar25 + 1;
        pcVar26 = pcRam2cda6560;
      } while (pcVar25 < pcRam2cda6560);
    }
  }
LAB_0c32c7d8:
  if (uVar4 != 0) {
    unaff_r11 = (uint *)0x0;
    uStack_210 = 0;
    pcStack_20c = (code *)0x0;
    pcStack_1f0 = (code *)0x0;
    ppuStack_204 = (undefined1 **)0x2cda6548;
    puStack_200 = puStack_1ec;
    puStack_1f4 = puVar20;
code_r0x0c32c7f8:
    uVar39 = (uint)(byte)*puVar35;
    if (uVar39 < 8) goto FUN_0c32c85e;
    puStack_1ec = (uint *)(uVar39 & 7);
    uVar36 = (uVar39 << 0x19) >> 0x1c;
    if ((int)(uVar39 << 0x18) < 0) {
      if (uVar4 == 1) goto FUN_0c32c85e;
      uVar39 = (uint)*(byte *)((int)puVar35 + 1);
      unaff_r9 = puVar6;
      if ((char)*(byte *)((int)puVar35 + 1) < '\0') {
        uVar36 = uVar36 | (uVar39 & 0x7f) << 4;
        if (uVar4 < 3) goto FUN_0c32c85e;
        uVar39 = (uint)*(byte *)((int)puVar35 + 2);
        if ((char)*(byte *)((int)puVar35 + 2) < '\0') {
          uVar36 = uVar36 | (uVar39 & 0x7f) << 0xb;
          if (uVar4 < 4) goto FUN_0c32c85e;
          uVar39 = (uint)*(byte *)((int)puVar35 + 3);
          if ((char)*(byte *)((int)puVar35 + 3) < '\0') {
            if ((uVar4 < 5) || ((char)(byte)puVar35[1] < '\0')) goto FUN_0c32c85e;
            uVar36 = uVar36 | (uVar39 & 0x7f) << 0x12;
            uVar38 = 5;
            iVar24 = 0x19;
            uVar39 = (uint)(byte)puVar35[1];
          }
          else {
            uVar38 = 4;
            iVar24 = 0x12;
          }
        }
        else {
          uVar38 = 3;
          iVar24 = 0xb;
        }
      }
      else {
LAB_0c32cd74:
        uVar38 = 2;
        iVar24 = 4;
        puVar6 = unaff_r9;
      }
      uVar36 = uVar36 | uVar39 << iVar24;
    }
    else {
      uVar38 = 1;
    }
    if ((puVar6 == (uint *)0x0) || (puVar6[1] != uVar36)) {
      puVar7 = ppuStack_204[10];
      if (ppuStack_204[9] != (undefined1 *)0x0) {
        puVar3 = ppuStack_204[9];
        iVar24 = 0;
        while (puVar22 = puVar3, (undefined1 *)0x1 < puVar22) {
          iVar14 = iVar24 + ((uint)puVar22 >> 1);
          iVar27 = *(int *)(puVar7 + iVar14 * 8);
          puVar3 = (undefined1 *)((uint)puVar22 >> 1);
          if (iVar27 <= (int)uVar36) {
            if ((int)uVar36 <
                (*(int *)(puVar7 + iVar14 * 8 + 0xc) - *(int *)(puVar7 + iVar14 * 8 + 4)) + iVar27)
            {
              pcVar25 = (code *)((uVar36 - iVar27) + *(int *)(puVar7 + iVar14 * 8 + 4));
              goto LAB_0c32c9c6;
            }
            puVar3 = puVar22 + (iVar24 - (iVar14 + 1));
            iVar24 = iVar14 + 1;
          }
        }
        if (puVar22 != (undefined1 *)0x0) {
          iVar27 = *(int *)(puVar7 + iVar24 * 8);
          if ((iVar27 <= (int)uVar36) &&
             ((int)uVar36 <
              (*(int *)(puVar7 + iVar24 * 8 + 0xc) - *(int *)(puVar7 + iVar24 * 8 + 4)) + iVar27)) {
            pcVar25 = (code *)((uVar36 - iVar27) + *(int *)(puVar7 + iVar24 * 8 + 4));
LAB_0c32c9c6:
            if (-1 < (int)pcVar25) {
              puVar6 = (uint *)(ppuStack_204[7] + (int)pcVar25 * 0x2c);
              pcStack_20c = pcVar25;
              puVar20 = puVar6;
              if (puVar6 != (uint *)0x0) goto LAB_0c32c9dc;
              goto LAB_0c32c9fe;
            }
          }
        }
      }
      uStack_210 = uStack_210 + 1;
      puVar20 = (uint *)0x0;
    }
    else {
LAB_0c32c9dc:
      puVar20 = puVar6;
      if ((byte)puVar6[2] == 0) {
        puStack_208[(uint)pcStack_20c >> 3] =
             (byte)(1 << ((uint)pcStack_20c & 7)) | puStack_208[(uint)pcStack_20c >> 3];
      }
    }
LAB_0c32c9fe:
    pbVar13 = (byte *)((int)puVar35 + uVar38);
    pbVar30 = (byte *)(uVar4 - uVar38);
    switch(puStack_1ec) {
    case (uint *)0x0:
      if (pbVar30 == (byte *)0x0) break;
      if ((char)*pbVar13 < '\0') {
        if (pbVar30 < (byte *)0x2) {
          pbVar32 = (byte *)0x1;
code_r0x0c32d9ac:
          pbVar15 = pbVar30;
          if ((byte *)0x9 < pbVar30) {
            pbVar15 = (byte *)0xa;
          }
          if (pbVar15 == pbVar32) break;
        }
        else if ((char)pbVar13[1] < '\0') {
          if (pbVar30 < (byte *)0x3) {
            pbVar32 = (byte *)0x2;
            goto code_r0x0c32d9ac;
          }
          if ((char)pbVar13[2] < '\0') {
            if (pbVar30 < (byte *)0x4) {
              pbVar32 = (byte *)0x3;
              goto code_r0x0c32d9ac;
            }
            if ((char)pbVar13[3] < '\0') {
              if (pbVar30 < (byte *)0x5) {
                pbVar32 = (byte *)0x4;
                goto code_r0x0c32d9ac;
              }
              if ((char)pbVar13[4] < '\0') {
                if (pbVar30 < (byte *)0x6) {
                  pbVar32 = (byte *)0x5;
                  goto code_r0x0c32d9ac;
                }
                if ((char)pbVar13[5] < '\0') {
                  if (pbVar30 < (byte *)0x7) {
                    pbVar32 = (byte *)0x6;
                    goto code_r0x0c32d9ac;
                  }
                  if ((char)pbVar13[6] < '\0') {
                    if (pbVar30 < (byte *)0x8) {
                      pbVar32 = (byte *)0x7;
                      goto code_r0x0c32d9ac;
                    }
                    if ((char)pbVar13[7] < '\0') {
                      if (pbVar30 < (byte *)0x9) {
                        pbVar32 = (byte *)0x8;
                        goto code_r0x0c32d9ac;
                      }
                      if ((char)pbVar13[8] < '\0') {
                        if (pbVar30 < (byte *)0xa) {
                          pbVar32 = (byte *)0x9;
                          goto code_r0x0c32d9ac;
                        }
                        if ((char)pbVar13[9] < '\0') break;
                        pbVar32 = (byte *)0x9;
                      }
                      else {
                        pbVar32 = (byte *)0x8;
                      }
                    }
                    else {
                      pbVar32 = (byte *)0x7;
                    }
                  }
                  else {
                    pbVar32 = (byte *)0x6;
                  }
                }
                else {
                  pbVar32 = (byte *)0x5;
                }
              }
              else {
                pbVar32 = (byte *)0x4;
              }
            }
            else {
              pbVar32 = (byte *)0x3;
            }
          }
          else {
            pbVar32 = (byte *)0x2;
          }
        }
        else {
          pbVar32 = (byte *)0x1;
        }
      }
      else {
        pbVar32 = (byte *)0x0;
      }
      pbVar32 = pbVar32 + 1;
      puStack_1f8 = puStack_1ec;
code_r0x0c32ca42:
      if ((uint *)(1 << ((uint)(pcStack_1f0 + 4) & 0xff)) == unaff_r11) {
        if (pcStack_1f0 != (code *)0x16) {
          pcVar25 = pcStack_1f0 + 5;
          pcStack_1f0 = pcStack_1f0 + 1;
          puVar35 = (uint *)(*(code *)*puStack_1f4)(puStack_1f4[2],0x14 << ((uint)pcVar25 & 0xff));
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
      puVar35[2] = (uint)puVar20;
      puVar35[3] = (uint)pbVar32;
      *(char *)(puVar35 + 1) = (char)puStack_1ec;
      *puVar35 = uVar36;
      *(char *)((int)puVar35 + 5) = (char)puStack_1f8;
      puVar35[4] = (uint)pbVar13;
      if ((puVar20 != (uint *)0x0) && ((byte)puVar20[2] == 2)) {
        pbVar15 = (byte *)(puVar20[3] + (int)puStack_1fc);
        if ((puStack_1ec == (uint *)0x2) &&
           ((uVar4 = (uint)*(byte *)((int)puVar20 + 9), (int)(puVar20[7] << 0x1f) < 0 ||
            (2 < uVar4 - 0xe)))) {
          uVar36 = (int)pbVar32 - (int)puStack_1f8;
          if (uVar4 < 0xb) {
            uVar4 = 1 << uVar4;
            if ((uVar4 & 0x15b) != 0) goto code_r0x0c32cd8a;
            if ((uVar4 & 0x484) == 0) {
              if ((uVar4 & 0x220) != 0) {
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
            if (uVar4 == 0xc) goto code_r0x0c32cd38;
            if (uVar4 != 0xd) {
              if (uVar4 == 0xb) goto code_r0x0c32cd2e;
              break;
            }
code_r0x0c32cd8a:
            if (uVar36 != 0) {
              uVar36 = 0;
              pbVar9 = (byte *)((int)puStack_1f8 + (int)pbVar13);
              do {
                pbVar8 = pbVar9 + 1;
                if (-1 < (char)*pbVar9) {
                  uVar36 = uVar36 + 1;
                }
                pbVar9 = pbVar8;
              } while (pbVar8 != pbVar13 + (int)pbVar32);
            }
          }
code_r0x0c32cd38:
          *(uint *)pbVar15 = *(int *)pbVar15 + uVar36;
        }
        else {
          *(int *)pbVar15 = *(int *)pbVar15 + 1;
        }
      }
      puVar35 = (uint *)(pbVar13 + (int)pbVar32);
      uVar4 = (int)pbVar30 - (int)pbVar32;
      if (uVar4 == 0) goto code_r0x0c32ca8e;
      goto code_r0x0c32c7f8;
    case (uint *)0x1:
      if ((byte *)0x7 < pbVar30) {
        pbVar32 = (byte *)0x8;
        puStack_1f8 = (uint *)0x0;
        goto code_r0x0c32ca42;
      }
      break;
    case (uint *)0x2:
      if (pbVar30 != (byte *)0x0) {
        uVar4 = *pbVar13 & 0x7f;
        if ((int)((uint)*pbVar13 << 0x18) < 0) {
          if (pbVar30 < (byte *)0x2) {
            pbVar32 = (byte *)0x1;
code_r0x0c32d9c0:
            pbVar15 = pbVar30;
            if ((byte *)0x4 < pbVar30) {
              pbVar15 = (byte *)0x5;
            }
            if (pbVar15 == pbVar32) break;
            puStack_1f8 = (uint *)(pbVar32 + 1);
          }
          else {
            uVar4 = uVar4 | (pbVar13[1] & 0x7f) << 7;
            if ((int)((uint)pbVar13[1] << 0x18) < 0) {
              if (pbVar30 < (byte *)0x3) {
                pbVar32 = (byte *)0x2;
                goto code_r0x0c32d9c0;
              }
              uVar4 = uVar4 | (pbVar13[2] & 0x7f) << 0xe;
              if ((int)((uint)pbVar13[2] << 0x18) < 0) {
                if (pbVar30 < (byte *)0x4) {
                  pbVar32 = (byte *)0x3;
                  goto code_r0x0c32d9c0;
                }
                uVar4 = uVar4 | (pbVar13[3] & 0x7f) << 0x15;
                if ((int)((uint)pbVar13[3] << 0x18) < 0) {
                  if (pbVar30 < (byte *)0x5) {
                    pbVar32 = (byte *)0x4;
                    goto code_r0x0c32d9c0;
                  }
                  if (((char)pbVar13[4] < '\0') ||
                     (uVar4 = uVar4 | (uint)pbVar13[4] << 0x1c, (int)uVar4 < 0)) break;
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
        pbVar32 = (byte *)(uVar4 + (int)puStack_1f8);
        if (pbVar32 <= pbVar30) goto code_r0x0c32ca42;
      }
      break;
    case (uint *)0x5:
      if ((byte *)0x3 < pbVar30) {
        pbVar32 = (byte *)0x4;
        puStack_1f8 = (uint *)0x0;
        goto code_r0x0c32ca42;
      }
    }
FUN_0c32c85e:
code_r0x0c32c866:
    (*(code *)puStack_1f4[1])(puStack_1f4[2],puStack_1fc);
    puVar20 = puStack_1f4;
    if (pcStack_1f0 != (code *)0x0) {
code_r0x0c32c872:
      pcVar25 = (code *)0x1;
      ppuVar33 = &puStack_1d4;
      do {
        ppuVar33 = ppuVar33 + 1;
        if (*ppuVar33 != (undefined1 *)0x0) {
          (*(code *)puStack_1f4[1])(puStack_1f4[2]);
        }
        pcVar25 = pcVar25 + 1;
        puVar20 = puStack_1f4;
      } while (pcVar25 <= pcStack_1f0);
    }
    goto LAB_0c32c88c;
  }
  pcStack_1f0 = pcRam2cda6560;
  puStack_200 = (uint *)0x0;
  if (pcRam2cda6560 == (code *)0x0) goto LAB_0c32ce3e;
  uStack_210 = 0;
  pcStack_1f0 = (code *)0x0;
  pcVar25 = pcRam2cda6560;
  ppuVar33 = (undefined1 **)0x2cda6548;
LAB_0c32caa8:
  pcVar26 = (code *)0x0;
  puVar6 = (uint *)0x2c;
  puVar35 = (uint *)0x174c7;
  do {
    pcVar23 = (code *)0x1;
    puVar7 = ppuVar33[7];
    pcVar28 = (code *)(puVar7 + (int)pcVar26 * 0x2c);
    if (pcVar28 != (code *)0x0) {
      if (pcVar28[8] == (code)0x2) {
        puVar37 = puStack_1fc;
        if (0x10 < (byte)pcVar28[9]) goto LAB_0c32d956;
        uVar4 = 1 << (uint)(byte)pcVar28[9];
        if ((uVar4 & 0x174c7) == 0) {
          if ((uVar4 & 0x8b38) == 0) goto LAB_0c32d956;
          uVar38 = 8;
        }
        else {
          uVar38 = 4;
        }
        iVar24 = *(int *)((int)puStack_1fc + *(int *)(pcVar28 + 0xc));
        if (iVar24 != 0) {
          pbVar13 = (byte *)((int)puStack_1fc + *(int *)(pcVar28 + 0xc));
          pbVar13[0] = 0;
          pbVar13[1] = 0;
          pbVar13[2] = 0;
          pbVar13[3] = 0;
          if (*puStack_1fc == 0) {
            FUN_0ca3dfe4(0x2cbf7ddc,0xcaf);
            puVar29 = puStack_1fc;
            goto code_r0x0c32dae8;
          }
          iVar24 = (*(code *)*puVar20)(puVar20[2],uVar38 * iVar24);
          if (iVar24 == 0) {
            pcVar25 = (code *)ppuVar33[6];
            pcVar26 = pcVar26 + 1;
            if (pcVar26 < pcVar25) {
              do {
                while (ppuVar33[7][(int)pcVar26 * 0x2c + 8] != '\x02') {
                  pcVar26 = pcVar26 + 1;
                  if (pcVar25 <= pcVar26) goto LAB_0c32cdd8;
                }
                iVar24 = (int)pcVar26 * 0x2c;
                pcVar26 = pcVar26 + 1;
                pbVar13 = (byte *)((int)puStack_1fc + *(int *)(ppuVar33[7] + iVar24 + 0xc));
                pbVar13[0] = 0;
                pbVar13[1] = 0;
                pbVar13[2] = 0;
                pbVar13[3] = 0;
                pcVar25 = (code *)ppuVar33[6];
              } while (pcVar26 < pcVar25);
            }
            goto LAB_0c32cdd8;
          }
          *(int *)((int)puStack_1fc + *(int *)(pcVar28 + 0x10)) = iVar24;
          pcVar25 = (code *)ppuVar33[6];
        }
      }
      else if (((pcVar28[8] == (code)0x0) && (*(int *)(pcVar28 + 0x18) == 0)) &&
              (bVar19 = (byte)puStack_208[(uint)pcVar26 >> 3] >> ((uint)pcVar26 & 7),
              (bVar19 & 1) == 0)) {
        pcVar26 = pcVar26 + 1;
        if (pcVar25 <= pcVar26) goto LAB_0c32cdd8;
        goto LAB_0c32cdc6;
      }
    }
    pcVar26 = pcVar26 + 1;
  } while (pcVar26 < pcVar25);
code_r0x0c32ce26:
  if (uStack_210 != 0) {
    uVar4 = (*(code *)*puVar20)(puVar20[2],uStack_210 << 4);
    puStack_1fc[2] = uVar4;
    if (uVar4 == 0) {
LAB_0c32cdd8:
      FUN_0c32c594(puStack_1fc,puVar20);
      puStack_200 = puStack_1ec;
      if (pcStack_1f0 != (code *)0x0) {
        pcVar25 = (code *)0x1;
        ppuVar33 = &puStack_1d4;
        do {
          ppuVar33 = ppuVar33 + 1;
          if (*ppuVar33 != (undefined1 *)0x0) {
            (*(code *)puVar20[1])(puVar20[2]);
          }
          pcVar25 = pcVar25 + 1;
        } while (pcVar25 <= pcStack_1f0);
      }
LAB_0c32c88c:
      if (puStack_200 != (uint *)0x0) {
        (*(code *)puVar20[1])(puVar20[2],puStack_208);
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
  pcVar26 = (code *)*ppuStack_218;
  if (pcStack_214 == pcStack_1f0) {
    if (puStack_200 == (uint *)0x0) goto LAB_0c32cfaa;
    puStack_1f8 = puStack_200;
  }
  else {
    puStack_1f8 = (uint *)(1 << ((uint)(pcStack_214 + 4) & 0xff));
  }
  puVar6 = (uint *)0x0;
  ppuStack_218 = ppuStack_218 + 1;
LAB_0c32ce6c:
  uVar4 = *(uint *)(pcVar26 + 8);
  if (uVar4 == 0) {
    uVar4 = puVar35[1];
    uVar36 = puVar35[2];
    puVar35[1] = uVar4 + 1;
    *(undefined4 *)(uVar36 + uVar4 * 0x10) = *(undefined4 *)pcVar26;
    iVar27 = uVar36 + uVar4 * 0x10;
    *(code *)(iVar27 + 4) = pcVar26[4];
    *(undefined4 *)(iVar27 + 8) = *(undefined4 *)(pcVar26 + 0xc);
    iVar24 = (*(code *)*puVar20)(puVar20[2]);
    *(int *)(iVar27 + 0xc) = iVar24;
    if (iVar24 != 0) {
      func_0x0c595e30(iVar24,*(undefined4 *)(pcVar26 + 0x10),*(undefined4 *)(iVar27 + 8));
      goto LAB_0c32cf8e;
    }
    goto LAB_0c32cdd8;
  }
  pcVar28 = (code *)(*(int *)(uVar4 + 0x10) + (int)puVar35);
  switch(*(undefined1 *)(uVar4 + 8)) {
  case 0:
    iVar24 = FUN_0c32e0dc(pcVar26,pcVar28,puVar20,1);
    if (iVar24 != 0) goto LAB_0c32cf8e;
    goto LAB_0c32cdd8;
  case 1:
  case 3:
    if (*(int *)(uVar4 + 0x1c) << 0x1d < 0) {
      uVar38 = *(uint *)((int)puVar35 + *(int *)(uVar4 + 0xc));
      ppuVar33 = (undefined1 **)((int)puVar35 + *(int *)(uVar4 + 0xc));
      if (uVar38 != 0) {
        uStack_210 = *puVar35;
        iVar24 = *(int *)(uStack_210 + 0x28);
        if (*(code **)(uStack_210 + 0x24) != (code *)0x0) {
          pcVar17 = (code *)0x0;
          pcVar25 = *(code **)(uStack_210 + 0x24);
          pcStack_20c = pcVar28;
LAB_0c32ced4:
          while (pcVar23 = pcVar25, (code *)0x1 < pcVar23) {
            pcVar28 = pcVar17 + ((uint)pcVar23 >> 1);
            iVar27 = *(int *)(iVar24 + (int)pcVar28 * 8);
            uVar43 = CONCAT44(iVar27,iVar24);
            puStack_1f4 = (uint *)(iVar24 + (int)pcVar28 * 8);
            pcVar25 = (code *)((uint)pcVar23 >> 1);
            pcVar41 = pcVar17;
            if (iVar27 <= (int)uVar38) goto LAB_0c32d95a;
          }
          if (pcVar23 != (code *)0x0) {
            iVar14 = iVar24 + (int)pcVar17 * 8;
            iVar24 = *(int *)(iVar24 + (int)pcVar17 * 8);
            iVar27 = *(int *)(iVar14 + 4);
            if ((iVar24 <= (int)uVar38) &&
               ((int)uVar38 < (*(int *)(iVar14 + 0xc) - iVar27) + iVar24)) {
              iVar27 = (uVar38 - iVar24) + iVar27;
              do {
                if (iVar27 < 0) break;
                pcVar23 = (code *)(iVar27 * 0x2c + *(int *)(uStack_210 + 0x1c));
                uVar4 = (uint)(byte)pcVar23[9];
                pcVar28 = pcStack_20c;
                puVar37 = puVar6;
                if (uVar4 < 0x11) {
                  if ((1 << uVar4 & 0x174c7U) == 0) {
                    if ((1 << uVar4 & 0x8b38U) == 0) goto LAB_0c32d956;
                    puVar37 = (uint *)0x8;
                  }
                  else {
                    puVar37 = (uint *)0x4;
                  }
                  if (uVar4 == 0xf) {
                    if ((*(int *)(pcStack_20c + 4) != 0) &&
                       ((*(int *)(pcVar23 + 0x18) == 0 ||
                        (*(int *)(pcStack_20c + 4) != *(int *)(*(int *)(pcVar23 + 0x18) + 4))))) {
LAB_0c32cf52:
                      (*(code *)puVar20[1])(puVar20[2]);
                    }
                  }
                  else if (uVar4 == 0x10) {
                    iVar24 = *(int *)pcStack_20c;
                    if ((iVar24 != 0) && (*(int *)(pcVar23 + 0x18) != iVar24)) {
                      FUN_0c32c594(iVar24,puVar20);
                    }
                  }
                  else if (((uVar4 == 0xe) && (*(int *)pcStack_20c != 0)) &&
                          (*(int *)(pcVar23 + 0x18) != *(int *)pcStack_20c)) goto LAB_0c32cf52;
                  func_0x0c596e18(pcStack_20c,0,puVar37);
                  goto code_r0x0c32cf62;
                }
LAB_0c32d956:
                pcVar41 = (code *)0xc32d95b;
                uVar43 = FUN_0c32ac44();
                puVar6 = puVar37;
LAB_0c32d95a:
                iVar27 = (int)((ulonglong)uVar43 >> 0x20);
                iVar24 = (int)uVar43;
                pcVar17 = pcVar28 + 1;
                if ((int)((puStack_1f4[3] - puStack_1f4[1]) + iVar27) <= (int)uVar38)
                goto code_r0x0c32d96c;
                iVar27 = (uVar38 - iVar27) + puStack_1f4[1];
              } while( true );
            }
          }
        }
        goto LAB_0c32cdd8;
      }
code_r0x0c32cf62:
      iVar24 = FUN_0c32e0dc(pcVar26,pcVar28,puVar20,1);
      if (iVar24 == 0) goto LAB_0c32cdd8;
      *ppuVar33 = *(undefined1 **)pcVar26;
    }
    else {
      iVar24 = FUN_0c32e0dc(pcVar26,pcVar28,puVar20,1);
      if (iVar24 == 0) goto LAB_0c32cdd8;
      if (*(int *)(*(int *)(pcVar26 + 8) + 0xc) != 0) {
        pbVar13 = (byte *)((int)puVar35 + *(int *)(*(int *)(pcVar26 + 8) + 0xc));
        pbVar13[0] = 1;
        pbVar13[1] = 0;
        pbVar13[2] = 0;
        pbVar13[3] = 0;
      }
    }
    goto LAB_0c32cf8e;
  case 2:
    uVar38 = (uint)*(byte *)(uVar4 + 9);
    if (pcVar26[4] != (code)0x2) {
      pcVar23 = *(code **)(uVar4 + 0xc);
      ppuVar33 = (undefined1 **)((int)puVar35 + (int)pcVar23);
      if (0x10 < uVar38) goto LAB_0c32d956;
code_r0x0c32d8e6:
      uVar38 = 1 << uVar38;
      if ((uVar38 & 0x174c7) == 0) {
        pcVar23 = (code *)0x8b38;
        if ((uVar38 & 0x8b38) == 0) goto LAB_0c32d956;
        iVar24 = 8;
      }
      else {
        iVar24 = 4;
      }
      iVar24 = FUN_0c32e0dc(pcVar26,(int)*ppuVar33 * iVar24 + *(int *)pcVar28,puVar20,0);
      if (iVar24 != 0) {
        *ppuVar33 = *ppuVar33 + 1;
        goto LAB_0c32cf8e;
      }
      goto LAB_0c32cdd8;
    }
    pcVar23 = *(code **)(uVar4 + 0xc);
    ppuVar33 = (undefined1 **)((int)puVar35 + (int)pcVar23);
    if ((-1 < *(int *)(uVar4 + 0x1c) << 0x1f) && (uVar38 - 0xe < 3)) goto code_r0x0c32d8e6;
    if (0x10 < uVar38) goto LAB_0c32d956;
    pcVar23 = (code *)(1 << uVar38);
    if (((uint)pcVar23 & 0x174c7) == 0) {
      if (((uint)pcVar23 & 0x8b38) == 0) goto LAB_0c32d956;
      iVar24 = 8;
    }
    else {
      iVar24 = 4;
    }
    uVar4 = (uint)(byte)pcVar26[5];
    puVar7 = *ppuVar33;
    iVar27 = (int)puVar7 * iVar24 + *(int *)pcVar28;
    pbVar13 = (byte *)(*(int *)(pcVar26 + 0x10) + uVar4);
    puVar31 = (uint *)(*(int *)(pcVar26 + 0xc) - uVar4);
    switch(uVar38) {
    case 0:
    case 0xd:
      if (puVar31 != (uint *)0x0) {
        puVar29 = puVar31;
        if ((uint *)0x9 < puVar31) {
          puVar29 = (uint *)0xa;
        }
        puVar34 = (uint *)(iVar27 + -4);
        uVar4 = (uint)*pbVar13;
        puVar10 = (uint *)0x0;
        if (-1 < (char)*pbVar13) goto code_r0x0c32d31c;
code_r0x0c32d212:
        if (puVar31 < (uint *)0x2) {
          puVar16 = (uint *)0x1;
          goto code_r0x0c32d2a4;
        }
        if (-1 < (char)pbVar13[1]) {
          if (puVar29 == (uint *)0x1) goto LAB_0c32cdd8;
          pbVar30 = (byte *)0x2;
          uVar4 = uVar4 & 0x7f | (pbVar13[1] & 0x7f) << 7;
          goto code_r0x0c32d2f4;
        }
        if (puVar31 < (uint *)0x3) {
          puVar16 = (uint *)0x2;
code_r0x0c32d2a4:
          if (puVar29 == puVar16) goto LAB_0c32cdd8;
          uVar4 = (pbVar13[1] & 0x7f) << 7 | uVar4 & 0x7f;
          pbVar30 = (byte *)((int)puVar16 + 1);
          if (puVar16 == (uint *)0x1) goto code_r0x0c32d2f4;
        }
        else {
          if ((char)pbVar13[2] < '\0') {
            if (puVar31 < (uint *)0x4) {
              puVar16 = (uint *)0x3;
            }
            else {
              if (-1 < (char)pbVar13[3]) {
                if (puVar29 != (uint *)0x3) {
                  pbVar30 = (byte *)0x4;
                  goto code_r0x0c32df3e;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar31 < (uint *)0x5) {
                puVar16 = (uint *)0x4;
              }
              else {
                if (-1 < (char)pbVar13[4]) {
                  if (puVar29 != (uint *)0x4) {
                    pbVar30 = (byte *)0x5;
                    goto code_r0x0c32df3e;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar31 < (uint *)0x6) {
                  puVar16 = (uint *)0x5;
                }
                else {
                  if (-1 < (char)pbVar13[5]) {
                    if (puVar29 != (uint *)0x5) {
                      pbVar30 = (byte *)0x6;
                      goto code_r0x0c32df3e;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if (puVar31 < (uint *)0x7) {
                    puVar16 = (uint *)0x6;
                  }
                  else {
                    if (-1 < (char)pbVar13[6]) {
                      if (puVar29 != (uint *)0x6) {
                        pbVar30 = (byte *)0x7;
                        goto code_r0x0c32df3e;
                      }
                      goto LAB_0c32cdd8;
                    }
                    if (puVar31 < (uint *)0x8) {
                      puVar16 = (uint *)0x7;
                    }
                    else {
                      if (-1 < (char)pbVar13[7]) {
                        if (puVar29 != (uint *)0x7) {
                          pbVar30 = (byte *)0x8;
                          goto code_r0x0c32df3e;
                        }
                        goto LAB_0c32cdd8;
                      }
                      if (puVar31 < (uint *)0x9) {
                        puVar16 = (uint *)0x8;
                      }
                      else {
                        if (-1 < (char)pbVar13[8]) {
                          if (puVar29 != (uint *)0x8) {
                            pbVar30 = (byte *)0x9;
                            goto code_r0x0c32df3e;
                          }
                          goto LAB_0c32cdd8;
                        }
                        if ((uint *)0x9 < puVar31) {
                          if ((char)pbVar13[9] < '\0') {
                            puVar16 = (uint *)0xa;
                            goto code_r0x0c32d2a4;
                          }
                          if (puVar29 != (uint *)0x9) {
                            pbVar30 = (byte *)0xa;
                            goto code_r0x0c32df3e;
                          }
                          goto LAB_0c32cdd8;
                        }
                        puVar16 = (uint *)0x9;
                      }
                    }
                  }
                }
              }
            }
            goto code_r0x0c32d2a4;
          }
          if (puVar29 == (uint *)0x2) goto LAB_0c32cdd8;
          pbVar30 = (byte *)0x3;
code_r0x0c32df3e:
          uVar4 = (pbVar13[1] & 0x7f) << 7 | uVar4 & 0x7f;
        }
        uVar4 = uVar4 | (pbVar13[2] & 0x7f) << 0xe;
        if (pbVar30 != (byte *)0x3) {
          uVar36 = (pbVar13[3] & 0x7f) << 0x15;
          uVar4 = uVar4 | uVar36;
          if (pbVar30 != (byte *)0x4) {
            uVar36 = (uint)pbVar13[4];
          }
          if (pbVar30 != (byte *)0x4) {
            uVar4 = uVar4 | uVar36 << 0x1c;
          }
        }
code_r0x0c32d2f4:
        while( true ) {
          puVar31 = (uint *)((int)puVar31 - (int)pbVar30);
          puVar34 = puVar34 + 1;
          *puVar34 = uVar4;
          puVar10 = (uint *)((int)puVar10 + 1);
          pbVar13 = pbVar13 + (int)pbVar30;
          if (puVar31 == (uint *)0x0) goto code_r0x0c32db80;
          puVar29 = puVar31;
          if ((uint *)0x9 < puVar31) {
            puVar29 = (uint *)0xa;
          }
          uVar4 = (uint)*pbVar13;
          if ((char)*pbVar13 < '\0') break;
code_r0x0c32d31c:
          pbVar30 = (byte *)0x1;
        }
        goto code_r0x0c32d212;
      }
      break;
    case 1:
      if (puVar31 != (uint *)0x0) {
        puVar29 = puVar31;
        if ((uint *)0x9 < puVar31) {
          puVar29 = (uint *)0xa;
        }
        puVar34 = (uint *)(iVar27 + -4);
        uVar4 = (uint)*pbVar13;
        puVar10 = (uint *)0x0;
        if (-1 < (char)*pbVar13) goto code_r0x0c32d8a2;
code_r0x0c32d792:
        if (puVar31 < (uint *)0x2) {
          puVar16 = (uint *)0x1;
          goto code_r0x0c32d824;
        }
        if (-1 < (char)pbVar13[1]) {
          if (puVar29 == (uint *)0x1) goto LAB_0c32cdd8;
          pbVar30 = (byte *)0x2;
          uVar4 = uVar4 & 0x7f | (pbVar13[1] & 0x7f) << 7;
          goto code_r0x0c32d872;
        }
        if (puVar31 < (uint *)0x3) {
          puVar16 = (uint *)0x2;
code_r0x0c32d824:
          if (puVar29 == puVar16) goto LAB_0c32cdd8;
          uVar4 = (pbVar13[1] & 0x7f) << 7 | uVar4 & 0x7f;
          pbVar30 = (byte *)((int)puVar16 + 1);
          if (puVar16 == (uint *)0x1) goto code_r0x0c32d872;
        }
        else {
          if ((char)pbVar13[2] < '\0') {
            if (puVar31 < (uint *)0x4) {
              puVar16 = (uint *)0x3;
            }
            else {
              if (-1 < (char)pbVar13[3]) {
                if (puVar29 != (uint *)0x3) {
                  pbVar30 = (byte *)0x4;
                  goto code_r0x0c32dbe6;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar31 < (uint *)0x5) {
                puVar16 = (uint *)0x4;
              }
              else {
                if (-1 < (char)pbVar13[4]) {
                  if (puVar29 != (uint *)0x4) {
                    pbVar30 = (byte *)0x5;
                    goto code_r0x0c32dbe6;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar31 < (uint *)0x6) {
                  puVar16 = (uint *)0x5;
                }
                else {
                  if (-1 < (char)pbVar13[5]) {
                    if (puVar29 != (uint *)0x5) {
                      pbVar30 = (byte *)0x6;
                      goto code_r0x0c32dbe6;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if (puVar31 < (uint *)0x7) {
                    puVar16 = (uint *)0x6;
                  }
                  else {
                    if (-1 < (char)pbVar13[6]) {
                      if (puVar29 != (uint *)0x6) {
                        pbVar30 = (byte *)0x7;
                        goto code_r0x0c32dbe6;
                      }
                      goto LAB_0c32cdd8;
                    }
                    if (puVar31 < (uint *)0x8) {
                      puVar16 = (uint *)0x7;
                    }
                    else {
                      if (-1 < (char)pbVar13[7]) {
                        if (puVar29 != (uint *)0x7) {
                          pbVar30 = (byte *)0x8;
                          goto code_r0x0c32dbe6;
                        }
                        goto LAB_0c32cdd8;
                      }
                      if (puVar31 < (uint *)0x9) {
                        puVar16 = (uint *)0x8;
                      }
                      else {
                        if (-1 < (char)pbVar13[8]) {
                          if (puVar29 != (uint *)0x8) {
                            pbVar30 = (byte *)0x9;
                            goto code_r0x0c32dbe6;
                          }
                          goto LAB_0c32cdd8;
                        }
                        if ((uint *)0x9 < puVar31) {
                          if ((char)pbVar13[9] < '\0') {
                            puVar16 = (uint *)0xa;
                            goto code_r0x0c32d824;
                          }
                          if (puVar29 != (uint *)0x9) {
                            pbVar30 = (byte *)0xa;
                            goto code_r0x0c32dbe6;
                          }
                          goto LAB_0c32cdd8;
                        }
                        puVar16 = (uint *)0x9;
                      }
                    }
                  }
                }
              }
            }
            goto code_r0x0c32d824;
          }
          if (puVar29 == (uint *)0x2) goto LAB_0c32cdd8;
          pbVar30 = (byte *)0x3;
code_r0x0c32dbe6:
          uVar4 = (pbVar13[1] & 0x7f) << 7 | uVar4 & 0x7f;
        }
        uVar4 = uVar4 | (pbVar13[2] & 0x7f) << 0xe;
        if (pbVar30 != (byte *)0x3) {
          uVar36 = (pbVar13[3] & 0x7f) << 0x15;
          uVar4 = uVar4 | uVar36;
          if (pbVar30 != (byte *)0x4) {
            uVar36 = (uint)pbVar13[4];
          }
          if (pbVar30 != (byte *)0x4) {
            uVar4 = uVar4 | uVar36 << 0x1c;
          }
        }
code_r0x0c32d872:
        while( true ) {
          puVar31 = (uint *)((int)puVar31 - (int)pbVar30);
          puVar10 = (uint *)((int)puVar10 + 1);
          pbVar13 = pbVar13 + (int)pbVar30;
          puVar34 = puVar34 + 1;
          *puVar34 = (int)(uVar4 << 0x1f) >> 0x1f ^ uVar4 >> 1;
          if (puVar31 == (uint *)0x0) goto code_r0x0c32db80;
          puVar29 = puVar31;
          if ((uint *)0x9 < puVar31) {
            puVar29 = (uint *)0xa;
          }
          uVar4 = (uint)*pbVar13;
          if ((char)*pbVar13 < '\0') break;
code_r0x0c32d8a2:
          pbVar30 = (byte *)0x1;
        }
        goto code_r0x0c32d792;
      }
      break;
    case 2:
    case 7:
    case 10:
      uVar4 = (uint)puVar31 >> 2;
      goto code_r0x0c32d066;
    case 3:
    case 8:
      if (puVar31 != (uint *)0x0) {
        puVar37 = puVar31;
        if ((uint *)0x9 < puVar31) {
          puVar37 = (uint *)0xa;
        }
        puVar29 = (uint *)0x0;
        uVar4 = (uint)*pbVar13;
        puVar34 = (uint *)(iVar27 + -8);
        if (-1 < (char)*pbVar13) goto code_r0x0c32d1e8;
code_r0x0c32d0a2:
        if (puVar31 < (uint *)0x2) {
          puVar10 = (uint *)0x1;
code_r0x0c32dd9e:
          if (puVar10 != puVar37) {
            uVar4 = (pbVar13[1] & 0x7f) << 7 | uVar4 & 0x7f;
            pbVar30 = (byte *)((int)puVar10 + 1);
            if (puVar10 == (uint *)0x1) goto code_r0x0c32dddc;
code_r0x0c32ddbe:
            uVar4 = uVar4 | (pbVar13[2] & 0x7f) << 0xe;
            if (pbVar30 == (byte *)0x3) goto code_r0x0c32dddc;
            pbVar30 = (byte *)0x4;
            uVar4 = uVar4 | (pbVar13[3] & 0x7f) << 0x15;
            goto code_r0x0c32dddc;
          }
          goto LAB_0c32cdd8;
        }
        if (-1 < (char)pbVar13[1]) {
          if (puVar37 != (uint *)0x1) {
            uVar4 = (pbVar13[1] & 0x7f) << 7 | uVar4 & 0x7f;
            pbVar30 = (byte *)0x2;
            goto code_r0x0c32dddc;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar31 < (uint *)0x3) {
          puVar10 = (uint *)0x2;
          goto code_r0x0c32dd9e;
        }
        if (-1 < (char)pbVar13[2]) {
          if (puVar37 != (uint *)0x2) {
            pbVar30 = (byte *)0x3;
code_r0x0c32ddf0:
            uVar4 = uVar4 & 0x7f | (pbVar13[1] & 0x7f) << 7;
            goto code_r0x0c32ddbe;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar31 < (uint *)0x4) {
          puVar10 = (uint *)0x3;
          goto code_r0x0c32dd9e;
        }
        if (-1 < (char)pbVar13[3]) {
          if (puVar37 != (uint *)0x3) {
            pbVar30 = (byte *)0x4;
            goto code_r0x0c32ddf0;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar31 < (uint *)0x5) {
          puVar10 = (uint *)0x4;
        }
        else {
          if (-1 < (char)pbVar13[4]) {
            if (puVar37 == (uint *)0x4) goto LAB_0c32cdd8;
            pbVar30 = (byte *)0x5;
            goto code_r0x0c32d140;
          }
          if (puVar31 < (uint *)0x6) {
            puVar10 = (uint *)0x5;
          }
          else {
            if (-1 < (char)pbVar13[5]) {
              if (puVar37 != (uint *)0x5) {
                pbVar30 = (byte *)0x6;
                goto code_r0x0c32d140;
              }
              goto LAB_0c32cdd8;
            }
            if (puVar31 < (uint *)0x7) {
              puVar10 = (uint *)0x6;
            }
            else {
              if (-1 < (char)pbVar13[6]) {
                if (puVar37 != (uint *)0x6) {
                  pbVar30 = (byte *)0x7;
                  goto code_r0x0c32d140;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar31 < (uint *)0x8) {
                puVar10 = (uint *)0x7;
              }
              else {
                if (-1 < (char)pbVar13[7]) {
                  if (puVar37 != (uint *)0x7) {
                    pbVar30 = (byte *)0x8;
                    goto code_r0x0c32d140;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar31 < (uint *)0x9) {
                  puVar10 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)pbVar13[8]) {
                    if (puVar37 != (uint *)0x8) {
                      pbVar30 = (byte *)0x9;
                      goto code_r0x0c32d140;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if ((uint *)0x9 < puVar31) {
                    if ((char)pbVar13[9] < '\0') {
                      puVar10 = (uint *)0xa;
                      goto code_r0x0c32d134;
                    }
                    if (puVar37 != (uint *)0x9) {
                      pbVar30 = (byte *)0xa;
                      goto code_r0x0c32d140;
                    }
                    goto LAB_0c32cdd8;
                  }
                  puVar10 = (uint *)0x9;
                }
              }
            }
          }
        }
code_r0x0c32d134:
        if (puVar10 == puVar37) goto LAB_0c32cdd8;
        pbVar30 = (byte *)((int)puVar10 + 1);
code_r0x0c32d140:
        uVar4 = uVar4 & 0x7f | (pbVar13[1] & 0x7f) << 7 | (pbVar13[2] & 0x7f) << 0xe |
                (pbVar13[3] & 0x7f) << 0x15 | (uint)pbVar13[4] << 0x1c;
        uVar36 = ((uint)pbVar13[4] << 0x19) >> 0x1d;
        puVar37 = puVar34;
        if (((pbVar30 != (byte *)0x5) &&
            (uVar36 = uVar36 | (pbVar13[5] & 0x7f) << 3, pbVar30 != (byte *)0x6)) &&
           ((uVar36 = uVar36 | (pbVar13[6] & 0x7f) << 10, pbVar30 != (byte *)0x7 &&
            (uVar36 = uVar36 | (pbVar13[7] & 0x7f) << 0x11, pbVar30 != (byte *)0x8)))) {
          uVar39 = pbVar13[8] & 0x7f;
          uVar36 = uVar36 | uVar39 << 0x18;
          if (pbVar30 != (byte *)0x9) {
            uVar39 = (uint)pbVar13[9];
          }
          if (pbVar30 != (byte *)0x9) {
            uVar36 = uVar36 | uVar39 << 0x1f;
          }
        }
        while( true ) {
          puVar34 = puVar37 + 2;
          *puVar34 = uVar4;
          puVar31 = (uint *)((int)puVar31 - (int)pbVar30);
          puVar37[3] = uVar36;
          puVar29 = (uint *)((int)puVar29 + 1);
          pbVar13 = pbVar13 + (int)pbVar30;
          puVar37 = puVar29;
          if (puVar31 == (uint *)0x0) goto code_r0x0c32dae8;
          puVar37 = puVar31;
          if ((uint *)0x9 < puVar31) {
            puVar37 = (uint *)0xa;
          }
          uVar4 = (uint)*pbVar13;
          if ((char)*pbVar13 < '\0') break;
code_r0x0c32d1e8:
          pbVar30 = (byte *)0x1;
code_r0x0c32dddc:
          uVar36 = 0;
          puVar37 = puVar34;
        }
        goto code_r0x0c32d0a2;
      }
      break;
    case 4:
      if (puVar31 != (uint *)0x0) {
        puVar29 = puVar31;
        if ((uint *)0x9 < puVar31) {
          puVar29 = (uint *)0xa;
        }
        puStack_1f4 = (uint *)0x0;
        puVar37 = (uint *)(iVar27 + -8);
        uVar4 = (uint)*pbVar13;
        puVar34 = puVar31;
        if (-1 < (char)*pbVar13) goto code_r0x0c32d4ae;
code_r0x0c32d34e:
        if (puVar34 < (uint *)0x2) {
          puVar31 = (uint *)0x1;
code_r0x0c32deda:
          if (puVar29 != puVar31) {
            uVar4 = (pbVar13[1] & 0x7f) << 7 | uVar4 & 0x7f;
            pbVar30 = (byte *)((int)puVar31 + 1);
            if (puVar31 == (uint *)0x1) goto code_r0x0c32ded2;
code_r0x0c32deb4:
            uVar4 = uVar4 | (pbVar13[2] & 0x7f) << 0xe;
            if (pbVar30 == (byte *)0x3) goto code_r0x0c32ded2;
            pbVar30 = (byte *)0x4;
            uVar4 = uVar4 | (pbVar13[3] & 0x7f) << 0x15;
            goto code_r0x0c32ded2;
          }
          goto LAB_0c32cdd8;
        }
        if (-1 < (char)pbVar13[1]) {
          if (puVar29 != (uint *)0x1) {
            uVar4 = (pbVar13[1] & 0x7f) << 7 | uVar4 & 0x7f;
            pbVar30 = (byte *)0x2;
            goto code_r0x0c32ded2;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar34 < (uint *)0x3) {
          puVar31 = (uint *)0x2;
          goto code_r0x0c32deda;
        }
        if (-1 < (char)pbVar13[2]) {
          if (puVar29 != (uint *)0x2) {
            pbVar30 = (byte *)0x3;
code_r0x0c32deaa:
            uVar4 = (pbVar13[1] & 0x7f) << 7 | uVar4 & 0x7f;
            goto code_r0x0c32deb4;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar34 < (uint *)0x4) {
          puVar31 = (uint *)0x3;
          goto code_r0x0c32deda;
        }
        if (-1 < (char)pbVar13[3]) {
          if (puVar29 != (uint *)0x3) {
            pbVar30 = (byte *)0x4;
            goto code_r0x0c32deaa;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar34 < (uint *)0x5) {
          puVar31 = (uint *)0x4;
        }
        else {
          if (-1 < (char)pbVar13[4]) {
            if (puVar29 == (uint *)0x4) goto LAB_0c32cdd8;
            pbVar30 = (byte *)0x5;
            goto code_r0x0c32d3ec;
          }
          if (puVar34 < (uint *)0x6) {
            puVar31 = (uint *)0x5;
          }
          else {
            if (-1 < (char)pbVar13[5]) {
              if (puVar29 != (uint *)0x5) {
                pbVar30 = (byte *)0x6;
                goto code_r0x0c32d3ec;
              }
              goto LAB_0c32cdd8;
            }
            if (puVar34 < (uint *)0x7) {
              puVar31 = (uint *)0x6;
            }
            else {
              if (-1 < (char)pbVar13[6]) {
                if (puVar29 != (uint *)0x6) {
                  pbVar30 = (byte *)0x7;
                  goto code_r0x0c32d3ec;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar34 < (uint *)0x8) {
                puVar31 = (uint *)0x7;
              }
              else {
                if (-1 < (char)pbVar13[7]) {
                  if (puVar29 != (uint *)0x7) {
                    pbVar30 = (byte *)0x8;
                    goto code_r0x0c32d3ec;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar34 < (uint *)0x9) {
                  puVar31 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)pbVar13[8]) {
                    if (puVar29 != (uint *)0x8) {
                      pbVar30 = (byte *)0x9;
                      goto code_r0x0c32d3ec;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if ((uint *)0x9 < puVar34) {
                    if ((char)pbVar13[9] < '\0') {
                      puVar31 = (uint *)0xa;
                      goto code_r0x0c32d3e0;
                    }
                    if (puVar29 != (uint *)0x9) {
                      pbVar30 = (byte *)0xa;
                      goto code_r0x0c32d3ec;
                    }
                    goto LAB_0c32cdd8;
                  }
                  puVar31 = (uint *)0x9;
                }
              }
            }
          }
        }
code_r0x0c32d3e0:
        if (puVar29 == puVar31) goto LAB_0c32cdd8;
        pbVar30 = (byte *)((int)puVar31 + 1);
code_r0x0c32d3ec:
        uVar4 = uVar4 & 0x7f | (pbVar13[1] & 0x7f) << 7 | (pbVar13[2] & 0x7f) << 0xe |
                (pbVar13[3] & 0x7f) << 0x15 | (uint)pbVar13[4] << 0x1c;
        uVar36 = ((uint)pbVar13[4] << 0x19) >> 0x1d;
        puVar29 = puVar37;
        if ((((pbVar30 != (byte *)0x5) &&
             (uVar36 = uVar36 | (pbVar13[5] & 0x7f) << 3, pbVar30 != (byte *)0x6)) &&
            (uVar36 = uVar36 | (pbVar13[6] & 0x7f) << 10, pbVar30 != (byte *)0x7)) &&
           (uVar36 = uVar36 | (pbVar13[7] & 0x7f) << 0x11, pbVar30 != (byte *)0x8)) {
          uVar39 = pbVar13[8] & 0x7f;
          uVar36 = uVar36 | uVar39 << 0x18;
          if (pbVar30 != (byte *)0x9) {
            uVar39 = (uint)pbVar13[9];
          }
          if (pbVar30 != (byte *)0x9) {
            uVar36 = uVar36 | uVar39 << 0x1f;
          }
        }
        while( true ) {
          puVar31 = (uint *)((int)puStack_1f4 + 1);
          puVar37 = puVar29 + 2;
          *puVar37 = (int)(uVar4 << 0x1f) >> 0x1f ^ (uVar4 >> 1 | uVar36 << 0x1f);
          puVar34 = (uint *)((int)puVar34 - (int)pbVar30);
          pbVar13 = pbVar13 + (int)pbVar30;
          puVar29[3] = (int)(uVar4 << 0x1f) >> 0x1f ^ uVar36 >> 1;
          puStack_1f4 = puVar31;
          if (puVar34 == (uint *)0x0) {
            puVar7 = *ppuVar33;
            pcStack_20c = pcVar26;
            goto code_r0x0c32daec;
          }
          puVar29 = puVar34;
          if ((uint *)0x9 < puVar34) {
            puVar29 = (uint *)0xa;
          }
          uVar4 = (uint)*pbVar13;
          if ((char)*pbVar13 < '\0') break;
code_r0x0c32d4ae:
          pbVar30 = (byte *)0x1;
code_r0x0c32ded2:
          uVar36 = 0;
          puVar29 = puVar37;
        }
        goto code_r0x0c32d34e;
      }
      break;
    case 5:
    case 9:
    case 0xb:
      uVar4 = (uint)puVar31 >> 3;
code_r0x0c32d066:
      func_0x0c595e30(iVar27,pbVar13,uVar4 * iVar24);
      *ppuVar33 = *ppuVar33 + uVar4;
      goto LAB_0c32cf8e;
    case 6:
      if (puVar31 != (uint *)0x0) {
        puVar34 = (uint *)(iVar27 + -4);
        puVar10 = puVar31;
        if ((uint *)0x9 < puVar31) {
          puVar10 = (uint *)0xa;
        }
        uVar4 = (uint)*pbVar13;
        puVar29 = (uint *)0x0;
        puVar16 = puVar29;
        if (-1 < (char)*pbVar13) goto code_r0x0c32d766;
code_r0x0c32d65c:
        if (puVar31 < (uint *)0x2) {
          puVar11 = (uint *)0x1;
          goto code_r0x0c32d6ee;
        }
        if (-1 < (char)pbVar13[1]) {
          if (puVar10 == (uint *)0x1) goto LAB_0c32cdd8;
          pbVar30 = (byte *)0x2;
          puVar29 = (uint *)((int)puVar16 + 1);
          uVar4 = uVar4 & 0x7f | (pbVar13[1] & 0x7f) << 7;
          goto code_r0x0c32d742;
        }
        if (puVar31 < (uint *)0x3) {
          puVar11 = (uint *)0x2;
code_r0x0c32d6ee:
          if (puVar10 == puVar11) goto LAB_0c32cdd8;
          uVar4 = (pbVar13[1] & 0x7f) << 7 | uVar4 & 0x7f;
          puVar29 = (uint *)((int)puVar16 + 1);
          pbVar30 = (byte *)((int)puVar11 + 1);
          if (puVar11 == (uint *)0x1) goto code_r0x0c32d742;
        }
        else {
          if ((char)pbVar13[2] < '\0') {
            if (puVar31 < (uint *)0x4) {
              puVar11 = (uint *)0x3;
            }
            else {
              if (-1 < (char)pbVar13[3]) {
                if (puVar10 != (uint *)0x3) {
                  pbVar30 = (byte *)0x4;
                  goto code_r0x0c32dc9e;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar31 < (uint *)0x5) {
                puVar11 = (uint *)0x4;
              }
              else {
                if (-1 < (char)pbVar13[4]) {
                  if (puVar10 != (uint *)0x4) {
                    pbVar30 = (byte *)0x5;
                    goto code_r0x0c32dc9e;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar31 < (uint *)0x6) {
                  puVar11 = (uint *)0x5;
                }
                else {
                  if (-1 < (char)pbVar13[5]) {
                    if (puVar10 != (uint *)0x5) {
                      pbVar30 = (byte *)0x6;
                      goto code_r0x0c32dc9e;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if (puVar31 < (uint *)0x7) {
                    puVar11 = (uint *)0x6;
                  }
                  else {
                    if (-1 < (char)pbVar13[6]) {
                      if (puVar10 != (uint *)0x6) {
                        pbVar30 = (byte *)0x7;
                        goto code_r0x0c32dc9e;
                      }
                      goto LAB_0c32cdd8;
                    }
                    if (puVar31 < (uint *)0x8) {
                      puVar11 = (uint *)0x7;
                    }
                    else {
                      if (-1 < (char)pbVar13[7]) {
                        if (puVar10 != (uint *)0x7) {
                          pbVar30 = (byte *)0x8;
                          goto code_r0x0c32dc9e;
                        }
                        goto LAB_0c32cdd8;
                      }
                      if (puVar31 < (uint *)0x9) {
                        puVar11 = (uint *)0x8;
                      }
                      else {
                        if (-1 < (char)pbVar13[8]) {
                          if (puVar10 != (uint *)0x8) {
                            pbVar30 = (byte *)0x9;
                            goto code_r0x0c32dc9e;
                          }
                          goto LAB_0c32cdd8;
                        }
                        if ((uint *)0x9 < puVar31) {
                          if ((char)pbVar13[9] < '\0') {
                            puVar11 = (uint *)0xa;
                            goto code_r0x0c32d6ee;
                          }
                          if (puVar10 != (uint *)0x9) {
                            pbVar30 = (byte *)0xa;
                            goto code_r0x0c32dc9e;
                          }
                          goto LAB_0c32cdd8;
                        }
                        puVar11 = (uint *)0x9;
                      }
                    }
                  }
                }
              }
            }
            goto code_r0x0c32d6ee;
          }
          if (puVar10 == (uint *)0x2) goto LAB_0c32cdd8;
          pbVar30 = (byte *)0x3;
code_r0x0c32dc9e:
          uVar4 = (pbVar13[1] & 0x7f) << 7 | uVar4 & 0x7f;
        }
        puVar29 = (uint *)((int)puVar16 + 1);
        uVar4 = uVar4 | (pbVar13[2] & 0x7f) << 0xe;
        if (pbVar30 != (byte *)0x3) {
          uVar36 = (pbVar13[3] & 0x7f) << 0x15;
          uVar4 = uVar4 | uVar36;
          if (pbVar30 != (byte *)0x4) {
            uVar36 = (uint)pbVar13[4];
          }
          if (pbVar30 != (byte *)0x4) {
            uVar4 = uVar4 | uVar36 << 0x1c;
          }
        }
code_r0x0c32d742:
        while( true ) {
          puVar31 = (uint *)((int)puVar31 - (int)pbVar30);
          puVar34 = puVar34 + 1;
          *puVar34 = uVar4;
          pbVar13 = pbVar13 + (int)pbVar30;
          if (puVar31 == (uint *)0x0) goto code_r0x0c32dae8;
          puVar10 = puVar31;
          if ((uint *)0x9 < puVar31) {
            puVar10 = (uint *)0xa;
          }
          uVar4 = (uint)*pbVar13;
          puVar16 = puVar29;
          if ((char)*pbVar13 < '\0') break;
code_r0x0c32d766:
          pbVar30 = (byte *)0x1;
          puVar29 = (uint *)((int)puVar29 + 1);
        }
        goto code_r0x0c32d65c;
      }
      break;
    case 0xc:
      if (puVar31 != (uint *)0x0) {
        puVar34 = puVar31;
        if ((uint *)0x9 < puVar31) {
          puVar34 = (uint *)0xa;
        }
        puVar10 = (uint *)(iVar27 + -4);
        uVar4 = (uint)*pbVar13;
        puVar29 = (uint *)0x0;
        if (-1 < (char)*pbVar13) goto code_r0x0c32d62a;
        while( true ) {
          if ((puVar31 < (uint *)0x2) || (-1 < (char)pbVar13[1])) {
            puVar16 = (uint *)0x1;
          }
          else if ((puVar31 < (uint *)0x3) || (-1 < (char)pbVar13[2])) {
            puVar16 = (uint *)0x2;
          }
          else if ((puVar31 < (uint *)0x4) || (-1 < (char)pbVar13[3])) {
            puVar16 = (uint *)0x3;
          }
          else if ((puVar31 < (uint *)0x5) || (-1 < (char)pbVar13[4])) {
            puVar16 = (uint *)0x4;
          }
          else if ((puVar31 < (uint *)0x6) || (-1 < (char)pbVar13[5])) {
            puVar16 = (uint *)0x5;
          }
          else if ((puVar31 < (uint *)0x7) || (-1 < (char)pbVar13[6])) {
            puVar16 = (uint *)0x6;
          }
          else if ((puVar31 < (uint *)0x8) || (-1 < (char)pbVar13[7])) {
            puVar16 = (uint *)0x7;
          }
          else if ((puVar31 < (uint *)0x9) || (-1 < (char)pbVar13[8])) {
            puVar16 = (uint *)0x8;
          }
          else if (puVar31 < (uint *)0xa) {
            puVar16 = (uint *)0x9;
          }
          else if ((char)pbVar13[9] < '\0') {
            puVar16 = (uint *)0xa;
          }
          else {
            puVar16 = (uint *)0x9;
          }
          if (puVar16 == puVar34) break;
          pbVar30 = (byte *)((int)puVar16 + 1);
          puVar29 = (uint *)((int)puVar29 + 1);
          if (((uVar4 & 0x7f) == 0) && (uVar4 = pbVar13[1] & 0x7f, (pbVar13[1] & 0x7f) == 0)) {
            if (pbVar30 != (byte *)0x2) {
              uVar4 = pbVar13[2] & 0x7f;
              if ((pbVar13[2] & 0x7f) != 0) goto code_r0x0c32db2c;
              if (pbVar30 != (byte *)0x3) {
                uVar4 = pbVar13[3] & 0x7f;
                if ((pbVar13[3] & 0x7f) != 0) goto code_r0x0c32db2c;
                if (pbVar30 != (byte *)0x4) {
                  if ((pbVar13[4] & 0x7f) != 0) goto code_r0x0c32db2c;
                  if (pbVar30 == (byte *)0x5) {
code_r0x0c32dbd2:
                    uVar4 = 0;
                  }
                  else {
                    uVar4 = pbVar13[5] & 0x7f;
                    if ((pbVar13[5] & 0x7f) != 0) goto code_r0x0c32db2c;
                    if (pbVar30 != (byte *)0x6) {
                      uVar4 = pbVar13[6] & 0x7f;
                      if ((pbVar13[6] & 0x7f) != 0) goto code_r0x0c32db2c;
                      if (pbVar30 != (byte *)0x7) {
                        uVar4 = pbVar13[7] & 0x7f;
                        if ((pbVar13[7] & 0x7f) != 0) goto code_r0x0c32db2c;
                        if (pbVar30 != (byte *)0x8) {
                          uVar4 = pbVar13[8] & 0x7f;
                          if ((pbVar13[8] & 0x7f) != 0) goto code_r0x0c32db2c;
                          if (pbVar30 != (byte *)0x9) {
                            if ((pbVar13[9] & 0x7f) != 0) goto code_r0x0c32db2c;
                            if (pbVar30 != (byte *)0xb) {
                              pbVar30 = (byte *)0xa;
                              goto code_r0x0c32dbd2;
                            }
                            uVar4 = pbVar13[10] & 0x7f;
                            if ((pbVar13[10] & 0x7f) != 0) {
                              uVar4 = 1;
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
            uVar4 = 1;
          }
          while( true ) {
            puVar31 = (uint *)((int)puVar31 - (int)pbVar30);
            puVar10 = puVar10 + 1;
            *puVar10 = uVar4;
            pbVar13 = pbVar13 + (int)pbVar30;
            if (puVar31 == (uint *)0x0) goto code_r0x0c32dae8;
            puVar34 = puVar31;
            if ((uint *)0x9 < puVar31) {
              puVar34 = (uint *)0xa;
            }
            uVar4 = (uint)*pbVar13;
            if ((char)*pbVar13 < '\0') break;
code_r0x0c32d62a:
            if (uVar4 != 0) {
              uVar4 = 1;
            }
            pbVar30 = (byte *)0x1;
            puVar29 = (uint *)((int)puVar29 + 1);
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
    puVar18 = (undefined4 *)0x0;
    uVar43 = FUN_0ca3dfe4(0x2cbf7ddc,0xb2e);
    puVar6 = (uint *)((ulonglong)uVar43 >> 0x20);
    iVar24 = (int)uVar43;
    iVar27 = *(int *)(iVar24 + 8);
    uVar36 = *(uint *)(iVar24 + 0xc);
    puVar20 = *(uint **)(iVar24 + 0x10);
    cVar1 = *(char *)(iVar24 + 4);
    switch(*(undefined1 *)(iVar27 + 9)) {
    case 0:
    case 6:
    case 0xd:
      if (cVar1 == '\0') {
        uVar4 = (byte)*puVar20 & 0x7f;
        if (((1 < uVar36) &&
            (uVar4 = uVar4 | (*(byte *)((int)puVar20 + 1) & 0x7f) << 7, uVar36 != 2)) &&
           (uVar4 = uVar4 | (*(byte *)((int)puVar20 + 2) & 0x7f) << 0xe, uVar36 != 3)) {
          pbVar13 = (byte *)((int)puVar20 + 3);
          if (uVar36 != 4) {
            puVar20 = (uint *)(uint)(byte)puVar20[1];
          }
          uVar4 = uVar4 | (*pbVar13 & 0x7f) << 0x15;
          if (uVar36 != 4) {
            uVar4 = uVar4 | (int)puVar20 << 0x1c;
          }
        }
        *puVar6 = uVar4;
        return (uint *)0x1;
      }
      break;
    case 1:
      if (cVar1 == '\0') {
        uVar4 = (byte)*puVar20 & 0x7f;
        if (((1 < uVar36) &&
            (uVar4 = uVar4 | (*(byte *)((int)puVar20 + 1) & 0x7f) << 7, uVar36 != 2)) &&
           (uVar4 = uVar4 | (*(byte *)((int)puVar20 + 2) & 0x7f) << 0xe, uVar36 != 3)) {
          pbVar13 = (byte *)((int)puVar20 + 3);
          if (uVar36 != 4) {
            puVar20 = (uint *)(uint)(byte)puVar20[1];
          }
          uVar4 = uVar4 | (*pbVar13 & 0x7f) << 0x15;
          if (uVar36 != 4) {
            uVar4 = uVar4 | (int)puVar20 << 0x1c;
          }
        }
        *puVar6 = (int)(uVar4 << 0x1f) >> 0x1f ^ uVar4 >> 1;
        return (uint *)0x1;
      }
      break;
    case 2:
    case 7:
    case 10:
      if (cVar1 == '\x05') {
        *puVar6 = *puVar20;
        return (uint *)0x1;
      }
      break;
    case 3:
    case 8:
      if (cVar1 == '\0') {
        uVar43 = FUN_0c32acc8(uVar36,puVar20);
        *(undefined8 *)puVar6 = uVar43;
        return (uint *)0x1;
      }
      break;
    case 4:
      if (cVar1 == '\0') {
        uVar42 = FUN_0c32acc8(uVar36,puVar20);
        uVar4 = ((int)uVar42 << 0x1f) >> 0x1f;
        *puVar6 = uVar4 ^ (uint)(uVar42 >> 1);
        puVar6[1] = uVar4 ^ (uint)((uVar42 >> 1) >> 0x20);
        return (uint *)0x1;
      }
      break;
    case 5:
    case 9:
    case 0xb:
      if (cVar1 == '\x01') {
        uVar4 = puVar20[1];
        *puVar6 = *puVar20;
        puVar6[1] = uVar4;
        return (uint *)0x1;
      }
      break;
    case 0xc:
      if (uVar36 != 0) {
        pbVar13 = (byte *)((int)puVar20 + -1);
        goto code_r0x0c32e1d6;
      }
      uVar4 = 0;
      goto code_r0x0c32e1e2;
    case 0xe:
      bVar19 = *(byte *)(iVar24 + 5);
      if (cVar1 == '\x02') {
        if (((uVar4 != 0) && (*puVar6 != 0)) && (*puVar6 != *(uint *)(iVar27 + 0x18))) {
          (*(code *)puVar18[1])(puVar18[2]);
        }
        iVar24 = uVar36 - bVar19;
        uVar4 = (*(code *)*puVar18)(puVar18[2],iVar24 + 1);
        *puVar6 = uVar4;
        if (uVar4 != 0) {
          func_0x0c595e30(uVar4,(byte *)((int)puVar20 + (uint)bVar19),iVar24);
          *(undefined1 *)(*puVar6 + iVar24) = 0;
          return (uint *)0x1;
        }
      }
      break;
    case 0xf:
      uVar39 = (uint)*(byte *)(iVar24 + 5);
      if (cVar1 == '\x02') {
        if (((uVar4 != 0) && (puVar6[1] != 0)) &&
           ((*(int *)(iVar27 + 0x18) == 0 || (puVar6[1] != *(uint *)(*(int *)(iVar27 + 0x18) + 4))))
           ) {
          (*(code *)puVar18[1])(puVar18[2]);
        }
        uVar4 = uVar36 - uVar39;
        if (uVar39 < uVar36) {
          uVar36 = (*(code *)*puVar18)(puVar18[2],uVar4);
          puVar6[1] = uVar36;
          if (uVar36 == 0) {
            return (uint *)0x0;
          }
          func_0x0c595e30(uVar36,(byte *)((int)puVar20 + uVar39),uVar4);
        }
        else {
          puVar6[1] = 0;
        }
        *puVar6 = uVar4;
        return (uint *)0x1;
      }
      break;
    case 0x10:
      uVar39 = (uint)*(byte *)(iVar24 + 5);
      if (cVar1 == '\x02') {
        uVar38 = *(uint *)(iVar27 + 0x18);
        if (uVar36 < uVar39) {
          if (uVar4 != 0) {
            uVar4 = *puVar6;
            if (uVar4 == 0) {
              return (uint *)0x0;
            }
            if (uVar38 != uVar4) {
              FUN_0c32c594(uVar4,puVar18);
            }
          }
          *puVar6 = 0;
        }
        else {
          puVar20 = (uint *)FUN_0c32c76c(*(undefined4 *)(iVar27 + 0x14),puVar18,uVar36 - uVar39,
                                         (byte *)((int)puVar20 + uVar39));
          if (((uVar4 == 0) || (uVar4 = *puVar6, uVar4 == 0)) || (uVar4 == uVar38)) {
            puVar35 = puVar20;
            if (puVar20 != (uint *)0x0) {
              puVar35 = (uint *)0x1;
            }
            *puVar6 = (uint)puVar20;
            return puVar35;
          }
          if (puVar20 != (uint *)0x0) {
            puVar35 = (uint *)FUN_0c32ad6c(uVar4,puVar20,puVar18);
            FUN_0c32c594(*puVar6,puVar18);
            if (puVar35 != (uint *)0x0) {
              puVar35 = (uint *)0x1;
            }
            *puVar6 = (uint)puVar20;
            return puVar35;
          }
          FUN_0c32c594(uVar4,puVar18);
          *puVar6 = 0;
        }
      }
    }
    return (uint *)0x0;
  }
  goto code_r0x0c32daec;
code_r0x0c32bdee:
  puVar20 = (uint *)(iVar24 + -4);
  in_r12 = (uint *)(iVar24 + (int)puVar37 * 4 + -4);
  puStack_4c = unaff_r9;
  do {
    puVar20 = puVar20 + 1;
    puVar37 = (uint *)*puVar20;
    if ((int)puVar37 < 0) {
      pbVar13 = (byte *)((int)unaff_r5 + 5);
      pbVar13[0] = 0xff;
      pbVar13[1] = 0xff;
      pbVar13[2] = 0xff;
      pbVar13[3] = 0xff;
      *(byte *)((int)unaff_r5 + 9) = 1;
      unaff_r6 = (uint *)((uint)puVar37 >> 0x15);
      *unaff_r5 = (uint)puVar37 & 0xff | ((uint)puVar37 >> 7 & 0xff) << 8 |
                  ((uint)puVar37 >> 0xe & 0xff) << 0x10 | (int)unaff_r6 << 0x18 | 0x80808080;
      *(byte *)(unaff_r5 + 1) = (byte)((uint)puVar37 >> 0x1c) | 0xf0;
      puVar35 = (uint *)0xa;
      goto LAB_0c32be28;
    }
    puVar29 = unaff_r5;
    puVar35 = unaff_r4;
    if ((uint *)0x7f < puVar37) {
      *(byte *)unaff_r5 = (byte)puVar37 | 0x80;
      if (puVar37 < (uint *)0x4000) {
        puVar29 = (uint *)((int)unaff_r5 + 1);
        puVar35 = (uint *)0x2;
        puVar37 = (uint *)((uint)puVar37 >> 7);
      }
      else {
        *(byte *)((int)unaff_r5 + 1) = (byte)(uint *)((uint)puVar37 >> 7) | 0x80;
        if (puVar37 < (uint *)0x200000) {
          puVar29 = (uint *)((int)unaff_r5 + 2);
          puVar35 = (uint *)0x3;
          puVar37 = (uint *)((uint)puVar37 >> 0xe);
        }
        else {
          *(byte *)((int)unaff_r5 + 2) = (byte)(uint *)((uint)puVar37 >> 0xe) | 0x80;
          if (puVar37 < (uint *)0x10000000) {
            puVar29 = (uint *)((int)unaff_r5 + 3);
            puVar35 = (uint *)0x4;
            puVar37 = (uint *)((uint)puVar37 >> 0x15);
          }
          else {
            *(byte *)((int)unaff_r5 + 3) = (byte)(uint *)((uint)puVar37 >> 0x15) | 0x80;
            puVar29 = unaff_r5 + 1;
            puVar35 = (uint *)0x5;
            puVar37 = (uint *)((uint)puVar37 >> 0x1c);
          }
        }
      }
    }
    while( true ) {
      *(byte *)puVar29 = (byte)puVar37;
LAB_0c32be28:
      puVar35 = (uint *)((int)unaff_r5 + (int)puVar35);
      unaff_r5 = puVar35;
      unaff_r9 = puStack_4c;
      if (puVar20 != in_r12) break;
LAB_0c32bd36:
      unaff_r5 = (uint *)((int)puVar35 - (int)puStack_38);
      bVar19 = (byte)unaff_r5;
      puVar37 = puStack_40;
      if ((uint *)0x7f < unaff_r5) {
        if (unaff_r5 < (uint *)0x4000) {
          if (puStack_40 != (uint *)0x2) {
            if (puStack_40 != (uint *)0x1) goto LAB_0c32bf50;
            puStack_3c = (uint *)((int)puStack_3c + 1);
            func_0x0c595c58((byte *)((int)unaff_r8 + (int)puStack_3c),puStack_38,unaff_r5);
          }
          *(byte *)((int)unaff_r8 + (int)puStack_48) = bVar19 | 0x80;
          pbVar13 = (byte *)((int)unaff_r8 + (int)puStack_48) + 1;
          bVar19 = (byte)((uint)unaff_r5 >> 7);
          goto LAB_0c32bda2;
        }
        if (unaff_r5 < (uint *)0x200000) {
          if (puStack_40 == (uint *)0x3) goto LAB_0c32bf9c;
          puVar20 = (uint *)0x3;
LAB_0c32bd64:
          puVar37 = (uint *)((int)puStack_40 + 1);
          if (puVar20 != (uint *)((int)puStack_40 + 1)) goto LAB_0c32bf50;
          puStack_3c = (uint *)((int)puStack_3c + 1);
          func_0x0c595c58((byte *)((int)unaff_r8 + (int)puStack_3c),puStack_38,unaff_r5);
          *(byte *)((int)unaff_r8 + (int)puStack_48) = bVar19 | 0x80;
          pbVar13 = (byte *)((int)unaff_r8 + (int)puStack_48);
        }
        else {
          if (unaff_r5 < (uint *)0x10000000) {
            if (puStack_40 == (uint *)0x4) goto LAB_0c32bf9c;
            puVar20 = (uint *)0x4;
            goto LAB_0c32bd64;
          }
          if (puStack_40 != (uint *)0x5) {
            puVar20 = (uint *)0x5;
            goto LAB_0c32bd64;
          }
LAB_0c32bf9c:
          pbVar13 = (byte *)((int)puStack_48 + (int)unaff_r8);
          *pbVar13 = bVar19 | 0x80;
        }
        pbVar13[1] = (byte)((uint)unaff_r5 >> 7) | 0x80;
        bVar19 = (byte)((uint)unaff_r5 >> 0xe);
        if (unaff_r5 < (uint *)0x200000) {
          pbVar13 = pbVar13 + 2;
        }
        else {
          pbVar13[2] = bVar19 | 0x80;
          bVar19 = (byte)((uint)unaff_r5 >> 0x15);
          if (unaff_r5 < (uint *)0x10000000) {
            pbVar13 = pbVar13 + 3;
          }
          else {
            pbVar13[3] = bVar19 | 0x80;
            pbVar13 = pbVar13 + 4;
            bVar19 = (byte)((uint)unaff_r5 >> 0x1c);
          }
        }
LAB_0c32bda2:
        *pbVar13 = bVar19;
        unaff_r11 = (uint *)((int)puStack_3c + (int)((int)unaff_r5 + (int)unaff_r11));
        unaff_r9 = (uint *)((int)unaff_r9 + 1);
        puVar35 = (uint *)*piVar12;
        unaff_r5 = (uint *)puVar35[6];
        if (unaff_r9 < unaff_r5) goto LAB_0c32b9b0;
        goto LAB_0c32bae0;
      }
      if (puStack_40 == (uint *)0x1) {
        pbVar13 = (byte *)((int)puStack_48 + (int)unaff_r8);
        goto LAB_0c32bda2;
      }
LAB_0c32bf50:
      puVar20 = (uint *)FUN_0ca3dfe4(0x2cbf7ddc,0x59f,0);
      puVar29 = unaff_r5;
      puVar35 = unaff_r4;
    }
  } while( true );
LAB_0c32c5cc:
  iVar24 = (int)puVar34 * (int)puVar29 + piVar12[7];
  if ((-1 < *(int *)(iVar24 + 0x1c) << 0x1d) ||
     (*(int *)(iVar24 + 4) == *(int *)((int)puVar18 + *(int *)(iVar24 + 0xc)))) {
    if (*(char *)(iVar24 + 8) == '\x02') {
      puVar6 = *(uint **)((int)puVar18 + *(int *)(iVar24 + 0x10));
      if (puVar6 == (uint *)0x0) goto LAB_0c32c5f8;
      cVar1 = *(char *)(iVar24 + 9);
      iVar14 = *(int *)((int)puVar18 + *(int *)(iVar24 + 0xc));
      if (cVar1 == '\x0e') {
LAB_0c32c6d0:
        puVar20 = puVar6;
        if (iVar14 != 0) {
          puVar35 = puVar6 + -1;
          iVar24 = 0;
          puStack_a0 = puVar18;
          puStack_9c = puVar6;
          do {
            puVar35 = puVar35 + 1;
            if (*puVar35 != 0) {
              (**(code **)(iVar27 + 4))(*(undefined4 *)(iVar27 + 8));
            }
            iVar24 = iVar24 + 1;
            puVar20 = puStack_9c;
            puVar18 = puStack_a0;
          } while (iVar14 != iVar24);
        }
      }
      else {
        puVar20 = puVar6;
        if (cVar1 == '\x0f') {
          if (iVar14 != 0) {
            iVar24 = 0;
            puStack_a0 = puVar18;
            puStack_9c = puVar6;
            do {
              if (puVar6[iVar24 * 2 + 1] != 0) {
                (**(code **)(iVar27 + 4))(*(undefined4 *)(iVar27 + 8));
              }
              iVar24 = iVar24 + 1;
              puVar20 = puStack_9c;
              puVar18 = puStack_a0;
            } while (iVar14 != iVar24);
          }
        }
        else if ((cVar1 == '\x10') && (iVar14 != 0)) {
          puVar6 = puVar6 + -1;
          iVar24 = 0;
          puStack_a0 = puVar18;
          puStack_9c = puVar29;
          do {
            puVar6 = puVar6 + 1;
            iVar24 = iVar24 + 1;
            FUN_0c32c594(*puVar6,iVar27);
            puVar18 = puStack_a0;
            puVar29 = puStack_9c;
          } while (iVar14 != iVar24);
        }
      }
      (**(code **)(iVar27 + 4))(*(undefined4 *)(iVar27 + 8),puVar20);
      puVar20 = (uint *)piVar12[6];
      puVar29 = (uint *)((int)puVar29 + 1);
      if (puVar20 <= puVar29) goto LAB_0c32c5fe;
      goto LAB_0c32c5cc;
    }
    cVar1 = *(char *)(iVar24 + 9);
    if (cVar1 != '\x0e') {
      if (cVar1 == '\x0f') {
        iVar14 = *(int *)((int)puVar18 + *(int *)(iVar24 + 0x10) + 4);
        if ((iVar14 != 0) &&
           ((*(int *)(iVar24 + 0x18) == 0 || (*(int *)(*(int *)(iVar24 + 0x18) + 4) != iVar14))))
        goto LAB_0c32c67c;
      }
      else if (((cVar1 == '\x10') &&
               (iVar14 = *(int *)((int)puVar18 + *(int *)(iVar24 + 0x10)), iVar14 != 0)) &&
              (*(int *)(iVar24 + 0x18) != iVar14)) {
        FUN_0c32c594(iVar14,iVar27);
        puVar20 = (uint *)piVar12[6];
      }
      goto LAB_0c32c5f8;
    }
    iVar14 = *(int *)((int)puVar18 + *(int *)(iVar24 + 0x10));
    if ((iVar14 != 0) && (*(int *)(iVar24 + 0x18) != iVar14)) {
LAB_0c32c67c:
      (**(code **)(iVar27 + 4))(*(undefined4 *)(iVar27 + 8));
      puVar20 = (uint *)piVar12[6];
      puVar29 = (uint *)((int)puVar29 + 1);
      if (puVar20 <= puVar29) goto LAB_0c32c5fe;
      goto LAB_0c32c5cc;
    }
  }
LAB_0c32c5f8:
  puVar29 = (uint *)((int)puVar29 + 1);
  if (puVar20 <= puVar29) goto LAB_0c32c5fe;
  goto LAB_0c32c5cc;
code_r0x0c32ca8e:
  pcVar25 = (code *)ppuStack_204[6];
  ppuVar33 = ppuStack_204;
  puVar20 = puStack_1f4;
  puStack_1ec = puStack_200;
  puStack_200 = unaff_r11;
  if (pcVar25 != (code *)0x0) goto LAB_0c32caa8;
  goto code_r0x0c32ce26;
  while (pcVar26 = pcVar26 + 1, pcVar26 < pcVar25) {
LAB_0c32cdc6:
    if (puVar7[(int)pcVar26 * 0x2c + 8] == '\x02') {
      iVar24 = (int)pcVar26 * 0x2c;
      pcVar26 = pcVar26 + 1;
      *(uint *)((int)puStack_1fc + *(int *)(puVar7 + iVar24 + 0xc)) = bVar19 & 1;
      pcVar25 = (code *)ppuVar33[6];
      if (pcVar25 <= pcVar26) break;
      puVar7 = ppuVar33[7];
      goto LAB_0c32cdc6;
    }
  }
  goto LAB_0c32cdd8;
code_r0x0c32dae8:
  puVar7 = *ppuVar33;
  puVar31 = puVar29;
  goto code_r0x0c32daec;
code_r0x0c32db80:
  puVar7 = *ppuVar33;
  puVar31 = puVar10;
code_r0x0c32daec:
  *ppuVar33 = (byte *)((int)puVar31 + (int)puVar7);
LAB_0c32cf8e:
  puVar6 = (uint *)((int)puVar6 + 1);
  pcVar26 = pcVar26 + 0x14;
  if (puStack_1f8 <= puVar6) goto code_r0x0c32cf9c;
  goto LAB_0c32ce6c;
code_r0x0c32d96c:
  pcVar25 = pcVar41 + ((int)pcVar23 - (int)pcVar17);
  goto LAB_0c32ced4;
code_r0x0c32cf9c:
  pcStack_214 = pcStack_214 + 1;
  if (pcStack_1f0 < pcStack_214) {
LAB_0c32cfaa:
    pcVar25 = (code *)0x1;
    if (pcStack_1f0 != (code *)0x0) {
      do {
        ppuStack_204 = ppuStack_204 + 1;
        if (*ppuStack_204 != (undefined1 *)0x0) {
          (*(code *)puVar20[1])(puVar20[2]);
        }
        pcVar25 = pcVar25 + 1;
      } while (pcVar25 <= pcStack_1f0);
    }
    if (puStack_1ec != (uint *)0x0) {
      (*(code *)puVar20[1])(puVar20[2],puStack_208);
      return puStack_1fc;
    }
    return puStack_1fc;
  }
  goto LAB_0c32ce50;
LAB_0c32c5fe:
  uVar4 = puVar18[1];
  iVar24 = puVar18[2];
  uVar36 = 0;
  if (uVar4 != 0) {
    do {
      while (*(int *)(iVar24 + uVar36 * 0x10 + 0xc) == 0) {
        uVar36 = uVar36 + 1;
        if (uVar4 <= uVar36) goto LAB_0c32c61e;
      }
      (**(code **)(iVar27 + 4))(*(undefined4 *)(iVar27 + 8));
      uVar4 = puVar18[1];
      uVar36 = uVar36 + 1;
      iVar24 = puVar18[2];
    } while (uVar36 < uVar4);
  }
LAB_0c32c61e:
  if (iVar24 != 0) {
    (**(code **)(iVar27 + 4))(*(undefined4 *)(iVar27 + 8),iVar24);
  }
                    /* WARNING: Could not recover jumptable at 0x0c32c636. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar6 = (uint *)(**(code **)(iVar27 + 4))(*(undefined4 *)(iVar27 + 8),puVar18);
  return puVar6;
  while ((byte *)((uVar36 - 1) + (int)puVar20) != pbVar13) {
code_r0x0c32e1d6:
    pbVar13 = pbVar13 + 1;
    uVar4 = *pbVar13 & 0x7f;
    if ((*pbVar13 & 0x7f) != 0) {
      uVar4 = 1;
      break;
    }
  }
code_r0x0c32e1e2:
  *puVar6 = uVar4;
  return (uint *)0x1;
}


