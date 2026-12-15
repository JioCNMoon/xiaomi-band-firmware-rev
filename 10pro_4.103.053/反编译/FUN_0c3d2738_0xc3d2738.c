// FUN_0c3d2738 @ 0xc3d2738  (thumb)

uint * FUN_0c3d2738(int *param_1,uint *param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  uint *puVar9;
  uint *puVar10;
  byte extraout_r1;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  uint *puVar14;
  code *pcVar15;
  undefined4 *puVar16;
  byte bVar17;
  uint *puVar18;
  undefined1 *puVar19;
  code *pcVar20;
  int iVar21;
  code *pcVar22;
  code *pcVar23;
  uint *unaff_r4;
  int iVar24;
  code *pcVar25;
  uint *unaff_r5;
  uint *puVar26;
  byte *pbVar27;
  uint *unaff_r6;
  uint *puVar28;
  int *piVar29;
  byte *pbVar30;
  undefined1 **ppuVar31;
  uint *unaff_r8;
  uint *puVar32;
  uint *unaff_r9;
  uint *puVar33;
  uint *unaff_r11;
  uint uVar34;
  uint *puVar35;
  uint uVar36;
  uint *in_r12;
  uint uVar37;
  undefined4 uVar38;
  uint *puVar39;
  code *pcVar40;
  undefined8 uVar41;
  ulonglong uVar42;
  undefined1 **ppuStack_210;
  code *pcStack_20c;
  uint uStack_208;
  code *pcStack_204;
  undefined1 *puStack_200;
  undefined1 **ppuStack_1fc;
  uint *puStack_1f8;
  uint *puStack_1f4;
  uint *puStack_1f0;
  uint *puStack_1ec;
  code *pcStack_1e8;
  uint *puStack_1e4;
  undefined1 auStack_1dc [16];
  undefined1 *puStack_1cc;
  undefined1 *apuStack_1c8 [22];
  undefined1 auStack_170 [216];
  undefined4 *puStack_98;
  uint *puStack_94;
  uint uStack_8c;
  int iStack_88;
  uint *puStack_84;
  uint *puStack_80;
  uint *puStack_7c;
  uint *puStack_78;
  uint *puStack_74;
  uint *puStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  uint *puStack_64;
  uint *puStack_60;
  undefined1 *puStack_5c;
  uint *puStack_58;
  uint *puStack_54;
  uint *puStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  uint *puStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  uint *puStack_38;
  uint *puStack_34;
  uint *puStack_30;
  byte *pbVar8;
  
  if (*param_1 == 0x2cda6548) {
    puVar33 = (uint *)*param_1;
    puVar18 = (uint *)0x28aaeef9;
    puStack_3c = param_2;
    if (*puVar33 != 0x28aaeef9) {
      uVar4 = 0;
      FUN_0ca3dfe4(0x2cbf7ddc,0x5c5);
      param_2 = puVar33;
      bVar17 = extraout_r1;
      goto LAB_0c32c002;
    }
    unaff_r5 = (uint *)puVar33[6];
    unaff_r11 = unaff_r5;
    if (unaff_r5 == (uint *)0x0) {
LAB_0c32bae0:
      puVar18 = puStack_3c;
      if (param_1[1] != 0) {
        uVar4 = 0;
        do {
          uVar37 = *(uint *)(param_1[2] + uVar4 * 0x10);
          pbVar11 = (byte *)((int)puVar18 + (int)unaff_r11);
          iVar21 = param_1[2] + uVar4 * 0x10;
          uVar34 = uVar37 << 3;
          if (uVar37 < 0x20000000) {
            if (uVar34 < 0x80) {
              iVar24 = 1;
              pbVar27 = pbVar11;
            }
            else {
              *pbVar11 = (byte)uVar34 | 0x80;
              if (uVar34 < 0x4000) {
                iVar24 = 2;
                pbVar27 = pbVar11 + 1;
                uVar34 = uVar34 >> 7;
              }
              else {
                pbVar11[1] = (byte)(uVar34 >> 7) | 0x80;
                if (uVar34 < 0x200000) {
                  iVar24 = 3;
                  pbVar27 = pbVar11 + 2;
                  uVar34 = uVar34 >> 0xe;
                }
                else {
                  pbVar11[2] = (byte)(uVar34 >> 0xe) | 0x80;
                  if (uVar34 < 0x10000000) {
                    iVar24 = 4;
                    pbVar27 = pbVar11 + 3;
                    uVar34 = uVar34 >> 0x15;
                  }
                  else {
                    pbVar11[3] = (byte)(uVar34 >> 0x15) | 0x80;
                    iVar24 = 5;
                    pbVar27 = pbVar11 + 4;
                    uVar34 = uVar34 >> 0x1c;
                  }
                }
              }
            }
            *pbVar27 = (byte)uVar34;
            bVar17 = *pbVar11;
          }
          else {
            bVar17 = (byte)uVar34 | 0x80;
            *(byte *)((int)puVar18 + (int)unaff_r11) = bVar17;
            pbVar11[1] = (byte)(uVar34 >> 7) | 0x80;
            pbVar11[2] = (byte)(uVar34 >> 0xe) | 0x80;
            iVar24 = 5;
            pbVar11[3] = (byte)(uVar34 >> 0x15) | 0x80;
            pbVar11[4] = (byte)(uVar34 >> 0x1c) | (byte)((uVar37 >> 0x1d) << 4);
          }
          *pbVar11 = bVar17 | *(byte *)(iVar21 + 4);
          func_0x0c595e30(pbVar11 + iVar24,*(undefined4 *)(iVar21 + 0xc),*(undefined4 *)(iVar21 + 8)
                         );
          uVar4 = uVar4 + 1;
          unaff_r11 = (uint *)((int)unaff_r11 + iVar24 + *(int *)(iVar21 + 8));
        } while (uVar4 < (uint)param_1[1]);
      }
      return unaff_r11;
    }
    unaff_r11 = (uint *)0x0;
    unaff_r9 = (uint *)0x0;
LAB_0c32b9b0:
    do {
      puVar18 = (uint *)((int)unaff_r9 * 0x2c + puVar33[7]);
      uVar4 = puVar18[4];
      bVar17 = (byte)puVar18[2];
      uVar34 = puVar18[3];
      iVar21 = (int)param_1 + uVar4;
      unaff_r8 = (uint *)((int)param_2 + (int)unaff_r11);
      if (bVar17 == 0) {
        iVar21 = FUN_0c32c118(puVar18,iVar21,unaff_r8);
        unaff_r11 = (uint *)((int)unaff_r11 + iVar21);
        puVar33 = (uint *)*param_1;
        unaff_r5 = (uint *)puVar33[6];
        goto LAB_0c32bad6;
      }
      uVar37 = puVar18[7];
      if (bVar17 == 1) {
        if ((uVar37 & 4) == 0) {
          if ((*(byte *)((int)puVar18 + 9) == 0x10) || (*(byte *)((int)puVar18 + 9) == 0xe)) {
LAB_0c32bbe6:
            if ((*(uint *)((int)param_1 + uVar4) != 0) &&
               (*(uint *)((int)param_1 + uVar4) != puVar18[6])) goto LAB_0c32bbb0;
          }
          else if (*(int *)((int)param_1 + uVar34) != 0) goto LAB_0c32bbb0;
        }
        else {
LAB_0c32bbce:
          unaff_r6 = (uint *)puVar18[1];
          if (*(uint **)((int)param_1 + uVar34) == unaff_r6) {
            if ((*(byte *)((int)puVar18 + 9) != 0x10) && (*(byte *)((int)puVar18 + 9) != 0xe))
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
        if ((uVar37 & 4) != 0) goto LAB_0c32bbce;
        puStack_34 = unaff_r5;
        puStack_30 = puVar33;
        iVar24 = FUN_0c32ac58(*(byte *)((int)puVar18 + 9),iVar21);
        if (iVar24 == 0) {
LAB_0c32bbb0:
          iVar21 = FUN_0c32c118(puVar18,iVar21,unaff_r8);
          unaff_r9 = (uint *)((int)unaff_r9 + 1);
          puVar33 = (uint *)*param_1;
          unaff_r11 = (uint *)((int)unaff_r11 + iVar21);
          unaff_r5 = (uint *)puVar33[6];
          if (unaff_r5 <= unaff_r9) goto LAB_0c32bae0;
        }
        else {
          unaff_r9 = (uint *)((int)unaff_r9 + 1);
          puVar33 = puStack_30;
          unaff_r5 = puStack_34;
          if (puStack_34 <= unaff_r9) goto LAB_0c32bae0;
        }
      }
      else {
        unaff_r4 = (uint *)(uVar37 & 1);
        puVar35 = *(uint **)((int)param_1 + uVar34);
        iVar21 = *(int *)((int)param_1 + uVar4);
        if (unaff_r4 != (uint *)0x0) {
          if (puVar35 == (uint *)0x0) goto LAB_0c32bad6;
          uVar34 = puVar18[1];
          uVar4 = uVar34 * 8;
          if (uVar34 < 0x20000000) {
            puVar33 = unaff_r8;
            puStack_40 = unaff_r4;
            if (0x7f < uVar4) {
              *(byte *)unaff_r8 = (byte)uVar4 | 0x80;
              if (uVar4 < 0x4000) {
                puStack_40 = (uint *)0x2;
                puVar33 = (uint *)((int)unaff_r8 + 1);
                uVar4 = uVar4 >> 7;
              }
              else {
                *(byte *)((int)unaff_r8 + 1) = (byte)(uVar4 >> 7) | 0x80;
                if (uVar4 < 0x200000) {
                  puStack_40 = (uint *)0x3;
                  puVar33 = (uint *)((int)unaff_r8 + 2);
                  uVar4 = uVar4 >> 0xe;
                }
                else {
                  *(byte *)((int)unaff_r8 + 2) = (byte)(uVar4 >> 0xe) | 0x80;
                  if (uVar4 < 0x10000000) {
                    puStack_40 = (uint *)0x4;
                    puVar33 = (uint *)((int)unaff_r8 + 3);
                    uVar4 = uVar4 >> 0x15;
                  }
                  else {
                    *(byte *)((int)unaff_r8 + 3) = (byte)(uVar4 >> 0x15) | 0x80;
                    puStack_40 = (uint *)0x5;
                    puVar33 = unaff_r8 + 1;
                    uVar4 = uVar4 >> 0x1c;
                  }
                }
              }
            }
            *(byte *)puVar33 = (byte)uVar4;
            bVar17 = (byte)*unaff_r8;
          }
          else {
            unaff_r6 = (uint *)0x5;
            bVar17 = (byte)uVar4 | 0x80;
            puStack_40 = (uint *)0x5;
            *(uint *)((int)unaff_r8 + 1) =
                 (uVar4 >> 7 | 0xffffff80) & 0xff | ((uVar4 >> 0xe | 0xffffff80) & 0xff) << 8 |
                 ((uVar4 >> 0x15 | 0xffffff80) & 0xff) << 0x10 |
                 (uVar4 >> 0x1c | (uVar34 >> 0x1d) << 4) << 0x18;
          }
          *(byte *)unaff_r8 = bVar17 | 2;
          uVar4 = (uint)(byte)(*(byte *)((int)puVar18 + 9) - 2);
          puVar33 = puVar35;
          if (uVar4 < 10) {
            uVar4 = 1 << uVar4;
            if ((uVar4 & 0x288) == 0) {
              if ((uVar4 & 0x121) != 0) {
                puVar33 = (uint *)((int)puVar35 << 2);
              }
            }
            else {
              puVar33 = (uint *)((int)puVar35 << 3);
            }
          }
          puStack_38 = unaff_r4;
          if ((uint *)0x7f < puVar33) {
            if (puVar33 < (uint *)0x4000) {
              puStack_38 = (uint *)0x2;
            }
            else if (puVar33 < (uint *)0x200000) {
              puStack_38 = (uint *)0x3;
            }
            else if (puVar33 < (uint *)0x10000000) {
              puStack_38 = (uint *)0x4;
            }
            else {
              puStack_38 = (uint *)0x5;
            }
          }
          puStack_34 = (uint *)((int)puStack_38 + (int)puStack_40);
          unaff_r5 = (uint *)((int)puStack_34 + (int)unaff_r8);
          puStack_30 = unaff_r5;
          puVar33 = unaff_r5;
          in_r12 = puVar35;
          switch(*(byte *)((int)puVar18 + 9)) {
          case 0:
          case 0xd:
            goto code_r0x0c32bdee;
          case 1:
            puVar18 = (uint *)(iVar21 + -4);
            in_r12 = (uint *)(iVar21 + (int)puVar35 * 4 + -4);
            do {
              puVar18 = puVar18 + 1;
              uVar34 = (int)*puVar18 >> 0x1f ^ *puVar18 << 1;
              puVar35 = unaff_r5;
              puVar33 = unaff_r4;
              if (0x7f < uVar34) {
                *(byte *)unaff_r5 = (byte)uVar34 | 0x80;
                if (uVar34 < 0x4000) {
                  puVar35 = (uint *)((int)unaff_r5 + 1);
                  puVar33 = (uint *)0x2;
                  uVar34 = uVar34 >> 7;
                }
                else {
                  *(byte *)((int)unaff_r5 + 1) = (byte)(uVar34 >> 7) | 0x80;
                  bVar17 = (byte)(uVar34 >> 0xe);
                  uVar4 = uVar34;
                  if (uVar34 < 0x200000) {
                    puVar35 = (uint *)((int)unaff_r5 + 2);
                    puVar33 = (uint *)0x3;
                    uVar34 = uVar34 >> 0xe;
                  }
                  else {
LAB_0c32c002:
                    *(byte *)((int)unaff_r5 + 2) = bVar17 | 0x80;
                    uVar34 = uVar4 >> 0x15;
                    if (uVar4 < 0x10000000) {
                      puVar35 = (uint *)((int)unaff_r5 + 3);
                      puVar33 = (uint *)0x4;
                    }
                    else {
                      *(byte *)((int)unaff_r5 + 3) = (byte)uVar34 | 0x80;
                      puVar35 = unaff_r5 + 1;
                      puVar33 = (uint *)0x5;
                      uVar34 = uVar4 >> 0x1c;
                    }
                  }
                }
              }
              *(byte *)puVar35 = (byte)uVar34;
              puVar33 = (uint *)((int)unaff_r5 + (int)puVar33);
              unaff_r5 = puVar33;
              if (in_r12 == puVar18) goto LAB_0c32bd36;
            } while( true );
          case 2:
          case 7:
          case 10:
            iVar21 = (int)puVar35 << 2;
            break;
          case 3:
          case 8:
            unaff_r6 = (uint *)0x0;
            puVar16 = (undefined4 *)(iVar21 + -8);
            puStack_44 = unaff_r8;
            do {
              iVar21 = FUN_0c32b03c(puVar16[2],puVar16[3]);
              unaff_r6 = (uint *)((int)unaff_r6 + 1);
              puVar33 = (uint *)((int)puVar33 + iVar21);
              unaff_r4 = puVar35;
              unaff_r8 = puStack_44;
              puVar16 = puVar16 + 2;
              if (puVar35 == unaff_r6) goto LAB_0c32bd36;
            } while( true );
          case 4:
            unaff_r6 = (uint *)0x0;
            puVar18 = (uint *)(iVar21 + -8);
            puStack_44 = unaff_r8;
            do {
              uVar34 = puVar18[2];
              uVar4 = (int)puVar18[3] >> 0x1f;
              iVar21 = FUN_0c32b03c(uVar34 * 2 ^ uVar4,
                                    puVar18[3] * 2 + (uint)CARRY4(uVar34,uVar34) ^ uVar4);
              unaff_r6 = (uint *)((int)unaff_r6 + 1);
              puVar33 = (uint *)((int)puVar33 + iVar21);
              unaff_r4 = puVar35;
              puVar18 = puVar18 + 2;
              unaff_r8 = puStack_44;
              if (puVar35 == unaff_r6) goto LAB_0c32bd36;
            } while( true );
          case 5:
          case 9:
          case 0xb:
            iVar21 = (int)puVar35 << 3;
            break;
          case 6:
            puVar18 = (uint *)(iVar21 + -4);
            in_r12 = (uint *)(iVar21 + (int)puVar35 * 4 + -4);
            do {
              puVar18 = puVar18 + 1;
              uVar4 = *puVar18;
              puVar35 = puVar33;
              puVar26 = unaff_r4;
              if (0x7f < uVar4) {
                *(byte *)puVar33 = (byte)uVar4 | 0x80;
                if (uVar4 < 0x4000) {
                  puVar35 = (uint *)((int)puVar33 + 1);
                  puVar26 = (uint *)0x2;
                  uVar4 = uVar4 >> 7;
                }
                else {
                  *(byte *)((int)puVar33 + 1) = (byte)(uVar4 >> 7) | 0x80;
                  if (uVar4 < 0x200000) {
                    puVar35 = (uint *)((int)puVar33 + 2);
                    puVar26 = (uint *)0x3;
                    uVar4 = uVar4 >> 0xe;
                  }
                  else {
                    *(byte *)((int)puVar33 + 2) = (byte)(uVar4 >> 0xe) | 0x80;
                    if (uVar4 < 0x10000000) {
                      puVar35 = (uint *)((int)puVar33 + 3);
                      puVar26 = (uint *)0x4;
                      uVar4 = uVar4 >> 0x15;
                    }
                    else {
                      *(byte *)((int)puVar33 + 3) = (byte)(uVar4 >> 0x15) | 0x80;
                      puVar35 = puVar33 + 1;
                      puVar26 = (uint *)0x5;
                      uVar4 = uVar4 >> 0x1c;
                    }
                  }
                }
              }
              *(byte *)puVar35 = (byte)uVar4;
              puVar33 = (uint *)((int)puVar33 + (int)puVar26);
              if (in_r12 == puVar18) goto LAB_0c32bd36;
            } while( true );
          case 0xc:
            piVar29 = (int *)(iVar21 + -4);
            puVar33 = (uint *)((int)unaff_r5 + (int)puVar35);
            puVar18 = unaff_r5;
            do {
              piVar29 = piVar29 + 1;
              iVar21 = *piVar29;
              if (iVar21 != 0) {
                iVar21 = 1;
              }
              puVar35 = (uint *)((int)puVar18 + 1);
              *(byte *)puVar18 = (byte)iVar21;
              puVar18 = puVar35;
              if (puVar35 == puVar33) goto LAB_0c32bd36;
            } while( true );
          default:
            goto LAB_0c32c102;
          }
          func_0x0c595e30(unaff_r5);
          puVar33 = (uint *)(iVar21 + (int)unaff_r5);
          unaff_r4 = unaff_r5;
          in_r12 = puVar35;
          goto LAB_0c32bd36;
        }
        if (0x10 < *(byte *)((int)puVar18 + 9)) {
LAB_0c32c0fe:
          FUN_0c32ac44();
LAB_0c32c102:
          puVar35 = (uint *)0x0;
          uVar38 = 0xc32c10f;
          puVar33 = (uint *)FUN_0ca3dfe4(0x2cbf7ddc,0x599);
          uStack_68 = (uint)*(byte *)((int)unaff_r5 + 0x17);
          *(char *)((int)puVar33 + 0x13) = (char)auStack_48;
          puStack_80 = &uStack_68;
          uVar34 = puVar33[1];
          uVar4 = uVar34 * 8;
          if (uVar34 < 0x20000000) {
            if (uVar4 < 0x80) {
              iVar21 = 1;
              puVar26 = puVar35;
            }
            else {
              *(byte *)puVar35 = (byte)uVar4 | 0x80;
              if (uVar4 < 0x4000) {
                iVar21 = 2;
                uVar4 = uVar4 >> 7;
                puVar26 = (uint *)((int)puVar35 + 1);
              }
              else {
                *(byte *)((int)puVar35 + 1) = (byte)(uVar4 >> 7) | 0x80;
                if (uVar4 < 0x200000) {
                  iVar21 = 3;
                  uVar4 = uVar4 >> 0xe;
                  puVar26 = (uint *)((int)puVar35 + 2);
                }
                else {
                  *(byte *)((int)puVar35 + 2) = (byte)(uVar4 >> 0xe) | 0x80;
                  if (uVar4 < 0x10000000) {
                    iVar21 = 4;
                    uVar4 = uVar4 >> 0x15;
                    puVar26 = (uint *)((int)puVar35 + 3);
                  }
                  else {
                    *(byte *)((int)puVar35 + 3) = (byte)(uVar4 >> 0x15) | 0x80;
                    iVar21 = 5;
                    uVar4 = uVar4 >> 0x1c;
                    puVar26 = puVar35 + 1;
                  }
                }
              }
            }
            *(byte *)puVar26 = (byte)uVar4;
            puVar26 = unaff_r6;
            puVar28 = unaff_r8;
            puVar32 = unaff_r9;
          }
          else {
            puVar32 = (uint *)(uVar4 >> 7);
            puVar28 = (uint *)(uVar4 >> 0xe);
            puVar26 = (uint *)(uVar4 >> 0x15);
            iVar21 = 5;
            *(byte *)(puVar35 + 1) = (byte)(uVar4 >> 0x1c) | (byte)((uVar34 >> 0x1d) << 4);
            *puVar35 = uVar4 & 0xff | ((uint)puVar32 & 0xff) << 8 | ((uint)puVar28 & 0xff) << 0x10 |
                       (int)puVar26 << 0x18 | 0x80808080;
          }
          uVar4 = (uint)*(byte *)((int)puVar33 + 9);
          puStack_64 = puVar18;
          puStack_60 = unaff_r6;
          puStack_58 = unaff_r8;
          puStack_54 = unaff_r9;
          puStack_50 = param_2;
          uStack_4c = uVar38;
          switch(uVar4) {
          case 0:
          case 0xd:
            uVar4 = *puVar33;
            pbVar11 = (byte *)((int)puVar35 + iVar21);
            bVar17 = (byte)(uVar4 >> 0x18);
            if ((int)uVar4 < 0) {
              *(uint *)((int)puVar35 + iVar21) =
                   uVar4 & 0xff | (uVar4 >> 7 & 0xff) << 8 | (uVar4 >> 0xe & 0xff) << 0x10 |
                   (uVar4 >> 0x15) << 0x18 | 0x80808080;
              pbVar11[4] = bVar17 >> 4 | 0xf0;
              pbVar11[5] = 0xff;
              pbVar11[6] = 0xff;
              pbVar11[7] = 0xff;
              pbVar11[8] = 0xff;
              pbVar11[9] = 1;
              return (uint *)(iVar21 + 10);
            }
            if (uVar4 < 0x80) {
              iVar24 = 1;
              *pbVar11 = (byte)uVar4;
            }
            else {
              *pbVar11 = (byte)uVar4 | 0x80;
              bVar2 = (byte)(uVar4 >> 7);
              if (uVar4 < 0x4000) {
                iVar24 = 2;
                pbVar11[1] = bVar2;
              }
              else {
                pbVar11[1] = bVar2 | 0x80;
                bVar2 = (byte)(uVar4 >> 0xe);
                if (uVar4 < 0x200000) {
                  iVar24 = 3;
                  pbVar11[2] = bVar2;
                }
                else {
                  pbVar11[2] = bVar2 | 0x80;
                  bVar2 = (byte)(uVar4 >> 0x15);
                  if (uVar4 < 0x10000000) {
                    iVar24 = 4;
                    pbVar11[3] = bVar2;
                  }
                  else {
                    pbVar11[3] = bVar2 | 0x80;
                    iVar24 = 5;
                    pbVar11[4] = bVar17 >> 4;
                  }
                }
              }
            }
            return (uint *)(iVar24 + iVar21);
          case 1:
            uVar4 = (int)*puVar33 >> 0x1f ^ *puVar33 << 1;
            goto joined_r0x0c32c360;
          case 2:
          case 7:
          case 10:
            puVar18 = (uint *)(iVar21 + 4);
            *(byte *)puVar35 = (byte)*puVar35 | 5;
            *(uint *)((int)puVar35 + iVar21) = *puVar33;
            break;
          case 3:
          case 8:
            puStack_5c = auStack_48;
            iVar24 = FUN_0c32b03c(*puVar33,puVar33[1],(byte *)((int)puVar35 + iVar21));
            puVar18 = (uint *)(iVar24 + iVar21);
            break;
          case 4:
            uVar34 = *puVar33;
            uVar4 = (int)puVar33[1] >> 0x1f;
            puStack_5c = auStack_48;
            iVar24 = FUN_0c32b03c(uVar34 * 2 ^ uVar4,
                                  puVar33[1] * 2 + (uint)CARRY4(uVar34,uVar34) ^ uVar4,
                                  (byte *)((int)puVar35 + iVar21));
            puVar18 = (uint *)(iVar24 + iVar21);
            break;
          case 5:
          case 9:
          case 0xb:
            *(byte *)puVar35 = (byte)*puVar35 | 1;
            uVar4 = puVar33[1];
            *(uint *)((int)puVar35 + iVar21) = *puVar33;
            puVar18 = (uint *)(iVar21 + 8);
            *(uint *)((int)puVar35 + iVar21 + 4) = uVar4;
            break;
          case 6:
            uVar4 = *puVar33;
joined_r0x0c32c360:
            bVar17 = (byte)uVar4;
            if (uVar4 < 0x80) {
              pbVar11 = (byte *)((int)puVar35 + iVar21);
              iVar24 = 0;
            }
            else {
              *(byte *)((int)puVar35 + iVar21) = bVar17 | 0x80;
              bVar17 = (byte)(uVar4 >> 7);
              if (uVar4 < 0x4000) {
                iVar24 = 1;
                pbVar11 = (byte *)((int)puVar35 + iVar21 + 1);
              }
              else {
                *(byte *)((int)puVar35 + iVar21 + 1) = bVar17 | 0x80;
                bVar17 = (byte)(uVar4 >> 0xe);
                if (uVar4 < 0x200000) {
                  iVar24 = 2;
                  pbVar11 = (byte *)((int)puVar35 + iVar21 + 2);
                }
                else {
                  *(byte *)((int)puVar35 + iVar21 + 2) = bVar17 | 0x80;
                  bVar17 = (byte)(uVar4 >> 0x15);
                  if (uVar4 < 0x10000000) {
                    iVar24 = 3;
                    pbVar11 = (byte *)((int)puVar35 + iVar21 + 3);
                  }
                  else {
                    *(byte *)((int)puVar35 + iVar21 + 3) = bVar17 | 0x80;
                    iVar24 = 4;
                    bVar17 = (byte)(uVar4 >> 0x1c);
                    pbVar11 = (byte *)((int)puVar35 + iVar21 + 4);
                  }
                }
              }
            }
            *pbVar11 = bVar17;
            return (uint *)(iVar21 + 1 + iVar24);
          case 0xc:
            uVar4 = *puVar33;
            puVar18 = (uint *)(iVar21 + 1);
            if (uVar4 != 0) {
              uVar4 = 1;
            }
            *(byte *)((int)puVar35 + iVar21) = (byte)uVar4;
            break;
          case 0xe:
            pbVar11 = (byte *)((int)puVar35 + iVar21);
            *(byte *)puVar35 = (byte)*puVar35 | 2;
            uVar4 = *puVar33;
            if (uVar4 == 0) {
              *(byte *)((int)puVar35 + iVar21) = 0;
              puVar18 = (uint *)(iVar21 + 1);
            }
            else {
              puStack_5c = auStack_48;
              uVar34 = func_0x0c5975d8(uVar4);
              if (uVar34 < 0x80) {
                iVar24 = 1;
                pbVar27 = pbVar11;
                uVar37 = uVar34;
              }
              else {
                *pbVar11 = (byte)uVar34 | 0x80;
                if (uVar34 < 0x4000) {
                  iVar24 = 2;
                  pbVar27 = pbVar11 + 1;
                  uVar37 = uVar34 >> 7;
                }
                else {
                  pbVar11[1] = (byte)(uVar34 >> 7) | 0x80;
                  if (uVar34 < 0x200000) {
                    iVar24 = 3;
                    pbVar27 = pbVar11 + 2;
                    uVar37 = uVar34 >> 0xe;
                  }
                  else {
                    pbVar11[2] = (byte)(uVar34 >> 0xe) | 0x80;
                    if (uVar34 < 0x10000000) {
                      iVar24 = 4;
                      pbVar27 = pbVar11 + 3;
                      uVar37 = uVar34 >> 0x15;
                    }
                    else {
                      pbVar11[3] = (byte)(uVar34 >> 0x15) | 0x80;
                      iVar24 = 5;
                      pbVar27 = pbVar11 + 4;
                      uVar37 = uVar34 >> 0x1c;
                    }
                  }
                }
              }
              *pbVar27 = (byte)uVar37;
              func_0x0c595e30(pbVar11 + iVar24,uVar4,uVar34);
              puVar18 = (uint *)(iVar24 + uVar34 + iVar21);
            }
            return puVar18;
          case 0xf:
            pbVar11 = (byte *)((int)puVar35 + iVar21);
            *(byte *)puVar35 = (byte)*puVar35 | 2;
            uVar4 = *puVar33;
            if (uVar4 < 0x80) {
              iVar24 = 1;
              pbVar27 = pbVar11;
              uVar34 = uVar4;
            }
            else {
              *(byte *)((int)puVar35 + iVar21) = (byte)uVar4 | 0x80;
              if (uVar4 < 0x4000) {
                iVar24 = 2;
                pbVar27 = pbVar11 + 1;
                uVar34 = uVar4 >> 7;
              }
              else {
                pbVar11[1] = (byte)(uVar4 >> 7) | 0x80;
                if (uVar4 < 0x200000) {
                  iVar24 = 3;
                  pbVar27 = pbVar11 + 2;
                  uVar34 = uVar4 >> 0xe;
                }
                else {
                  pbVar11[2] = (byte)(uVar4 >> 0xe) | 0x80;
                  if (uVar4 < 0x10000000) {
                    iVar24 = 4;
                    pbVar27 = pbVar11 + 3;
                    uVar34 = uVar4 >> 0x15;
                  }
                  else {
                    pbVar11[3] = (byte)(uVar4 >> 0x15) | 0x80;
                    iVar24 = 5;
                    pbVar27 = pbVar11 + 4;
                    uVar34 = uVar4 >> 0x1c;
                  }
                }
              }
            }
            *pbVar27 = (byte)uVar34;
            puStack_5c = auStack_48;
            func_0x0c595e30(pbVar11 + iVar24,puVar33[1],uVar4);
            puVar18 = (uint *)(iVar21 + uVar4 + iVar24);
            break;
          case 0x10:
            pbVar11 = (byte *)((int)puVar35 + iVar21);
            *(byte *)puVar35 = (byte)*puVar35 | 2;
            if (*puVar33 == 0) {
              iVar24 = 1;
              *(byte *)((int)puVar35 + iVar21) = 0;
            }
            else {
              pbVar27 = pbVar11 + 1;
              puStack_5c = auStack_48;
              uVar4 = FUN_0c32b97c(*puVar33,pbVar27);
              if (uVar4 < 0x80) {
                iVar24 = 0;
                uVar34 = uVar4;
              }
              else {
                bVar17 = (byte)uVar4 | 0x80;
                if (uVar4 < 0x4000) {
                  func_0x0c595c58(pbVar11 + 2,pbVar27,uVar4);
                  *pbVar11 = bVar17;
                  iVar24 = 1;
                  pbVar11 = pbVar27;
                  uVar34 = uVar4 >> 7;
                }
                else {
                  bVar2 = (byte)(uVar4 >> 7);
                  if (uVar4 < 0x200000) {
                    func_0x0c595c58(pbVar11 + 3,pbVar27,uVar4);
                    iVar24 = 2;
                    pbVar11[1] = bVar2 | 0x80;
                    *pbVar11 = bVar17;
                    pbVar11 = pbVar11 + 2;
                    uVar34 = uVar4 >> 0xe;
                  }
                  else {
                    if (uVar4 < 0x10000000) {
                      iVar24 = 4;
                    }
                    else {
                      iVar24 = 5;
                    }
                    func_0x0c595c58(pbVar11 + iVar24,pbVar27,uVar4);
                    pbVar11[1] = bVar2 | 0x80;
                    *pbVar11 = bVar17;
                    pbVar11[2] = (byte)(uVar4 >> 0xe) | 0x80;
                    if (uVar4 < 0x10000000) {
                      iVar24 = 3;
                      pbVar11 = pbVar11 + 3;
                      uVar34 = uVar4 >> 0x15;
                    }
                    else {
                      iVar24 = 4;
                      pbVar11[3] = (byte)(uVar4 >> 0x15) | 0x80;
                      pbVar11 = pbVar11 + 4;
                      uVar34 = uVar4 >> 0x1c;
                    }
                  }
                }
              }
              *pbVar11 = (byte)uVar34;
              iVar24 = uVar4 + 1 + iVar24;
            }
            puVar18 = (uint *)(iVar21 + iVar24);
            break;
          default:
            uVar38 = 0xc32c591;
            puStack_5c = auStack_48;
            uVar41 = FUN_0ca3dfe4(0x2cbf7ddc,0x470,0);
            iVar24 = (int)((ulonglong)uVar41 >> 0x20);
            puVar16 = (undefined4 *)uVar41;
            uStack_8c = (uint)*(byte *)(uVar4 + 0x17);
            if (puVar16 == (undefined4 *)0x0) {
              return (uint *)0x0;
            }
            piVar29 = (int *)*puVar16;
            iStack_88 = iVar21;
            puStack_84 = puVar26;
            puStack_7c = puVar28;
            puStack_78 = puVar32;
            puStack_74 = param_2;
            puStack_70 = unaff_r11;
            uStack_6c = uVar38;
            if (*piVar29 != 0x28aaeef9) {
              puVar18 = (uint *)0x0;
              iVar12 = FUN_0ca3dfe4(0x2cbf7ddc,0xd07);
              iVar24 = iVar21;
              goto LAB_0c32c6d0;
            }
            puVar26 = (uint *)0x0;
            *puVar16 = 0;
            puVar33 = (uint *)piVar29[6];
            if (iVar24 == 0) {
              iVar24 = 0x200d31f0;
            }
            if (puVar33 == (uint *)0x0) goto LAB_0c32c5fe;
            puVar32 = (uint *)0x2c;
            goto LAB_0c32c5cc;
          }
          return puVar18;
        }
        uVar4 = 1 << (uint)*(byte *)((int)puVar18 + 9);
        if ((uVar4 & 0x174c7) == 0) {
          if ((uVar4 & 0x8b38) == 0) goto LAB_0c32c0fe;
          iVar24 = 8;
        }
        else {
          iVar24 = 4;
        }
        if (puVar35 == (uint *)0x0) goto LAB_0c32bad6;
        puVar33 = (uint *)0x0;
        iVar12 = 0;
        puStack_34 = unaff_r9;
        puStack_30 = puVar18;
        do {
          iVar5 = FUN_0c32c118(puStack_30,iVar21,(byte *)(iVar12 + (int)unaff_r11) + (int)param_2);
          puVar33 = (uint *)((int)puVar33 + 1);
          iVar12 = iVar12 + iVar5;
          iVar21 = iVar21 + iVar24;
        } while (puVar35 != puVar33);
        unaff_r9 = (uint *)((int)puStack_34 + 1);
        unaff_r5 = (uint *)((uint *)*param_1)[6];
        unaff_r11 = (uint *)((int)unaff_r11 + iVar12);
        puVar33 = (uint *)*param_1;
        unaff_r6 = puVar35;
        if (unaff_r5 <= unaff_r9) goto LAB_0c32bae0;
      }
    } while( true );
  }
  puVar35 = (uint *)0x0;
  uVar41 = FUN_0ca3dfe4(0x2cc16cb0,0x17);
  uVar4 = (uint)((ulonglong)uVar41 >> 0x20);
  *(int *)(uVar4 + 0x54) = (int)uVar41;
  puVar18 = puRam2cda6564;
  puVar33 = (uint *)unaff_r6[0x12];
  uVar34 = 0x28aaeef9;
  puStack_1e4 = puRam2cda6564;
  if (uRam2cda6548 != 0x28aaeef9) {
    uVar37 = uRam2cda6548;
    FUN_0ca3dfe4(0x2cbf7ddc,0xbf2,0);
    goto LAB_0c32cd74;
  }
  if (puVar33 == (uint *)0x0) {
    puVar33 = (uint *)0x200d31f0;
  }
  uVar36 = uVar4;
  puStack_1f4 = (uint *)(*(code *)*puVar33)(puVar33[2],uRam2cda655c);
  if (puStack_1f4 == (uint *)0x0) {
    return (uint *)0x0;
  }
  puStack_1cc = auStack_170;
  uVar34 = (uint)(pcRam2cda6560 + 7) >> 3;
  if (pcRam2cda6560 + 7 < (code *)0x88) {
    puStack_200 = auStack_1dc;
    func_0x0c596e18(puStack_200,0,uVar34);
    puStack_1e4 = (uint *)0x0;
    puVar26 = puStack_1e4;
    if (pcRam2cda6574 == (code *)0x0) goto LAB_0c32c8d2;
LAB_0c32c7d4:
    puStack_1e4 = puVar26;
    (*pcRam2cda6574)(puStack_1f4);
  }
  else {
    puStack_200 = (undefined1 *)(*(code *)*puVar33)(puVar33[2],uVar34);
    if (puStack_200 == (undefined1 *)0x0) {
      (*(code *)puVar33[1])(puVar33[2],puStack_1f4);
      return (uint *)0x0;
    }
    func_0x0c596e18(puStack_200,0,uVar34);
    puStack_1e4 = (uint *)0x1;
    puVar26 = (uint *)0x1;
    if (pcRam2cda6574 != (code *)0x0) goto LAB_0c32c7d4;
LAB_0c32c8d2:
    pcVar22 = pcRam2cda6574;
    func_0x0c596e18(puStack_1f4,pcRam2cda6574,uRam2cda655c);
    *puStack_1f4 = 0x2cda6548;
    if (pcRam2cda6560 != (code *)0x0) {
      uVar36 = 0x2c;
      pcVar23 = pcRam2cda6560;
      do {
        while ((puVar26 = (uint *)puRam2cda6564[(int)pcVar22 * 0xb + 6], puStack_1ec = puVar35,
               puVar26 == (uint *)0x0 || ((byte)puRam2cda6564[(int)pcVar22 * 0xb + 2] == 2))) {
LAB_0c32c918:
          pcVar22 = pcVar22 + 1;
          if (pcVar23 <= pcVar22) goto LAB_0c32c7d8;
        }
        uVar34 = (uint)*(byte *)((int)puRam2cda6564 + (int)pcVar22 * 0x2c + 9);
        puVar28 = (uint *)(puRam2cda6564[(int)pcVar22 * 0xb + 4] + (int)puStack_1f4);
        if (0xc < uVar34) {
          if (uVar34 - 0xd < 4) {
            switch(uVar34) {
            case 0xe:
            case 0x10:
              *puVar28 = (uint)puVar26;
              pcVar23 = pcRam2cda6560;
              break;
            case 0xf:
              goto LAB_0c32cd48;
            default:
              goto LAB_0c32c910;
            }
          }
          goto LAB_0c32c918;
        }
        if ((1 << uVar34 & 0xb38U) == 0) {
LAB_0c32c910:
          *puVar28 = *puVar26;
          pcVar23 = pcRam2cda6560;
          goto LAB_0c32c918;
        }
LAB_0c32cd48:
        uVar34 = puVar26[1];
        *puVar28 = *puVar26;
        puVar28[1] = uVar34;
        pcVar22 = pcVar22 + 1;
        pcVar23 = pcRam2cda6560;
      } while (pcVar22 < pcRam2cda6560);
    }
  }
LAB_0c32c7d8:
  if (uVar4 != 0) {
    unaff_r11 = (uint *)0x0;
    uStack_208 = 0;
    pcStack_204 = (code *)0x0;
    pcStack_1e8 = (code *)0x0;
    ppuStack_1fc = (undefined1 **)0x2cda6548;
    puStack_1f8 = puStack_1e4;
    puStack_1ec = puVar33;
code_r0x0c32c7f8:
    uVar37 = (uint)(byte)*puVar35;
    if (uVar37 < 8) goto FUN_0c32c85e;
    puStack_1e4 = (uint *)(uVar37 & 7);
    uVar34 = (uVar37 << 0x19) >> 0x1c;
    if ((int)(uVar37 << 0x18) < 0) {
      if (uVar4 == 1) goto FUN_0c32c85e;
      uVar37 = (uint)*(byte *)((int)puVar35 + 1);
      unaff_r9 = puVar18;
      if ((char)*(byte *)((int)puVar35 + 1) < '\0') {
        uVar34 = uVar34 | (uVar37 & 0x7f) << 4;
        if (uVar4 < 3) goto FUN_0c32c85e;
        uVar37 = (uint)*(byte *)((int)puVar35 + 2);
        if ((char)*(byte *)((int)puVar35 + 2) < '\0') {
          uVar34 = uVar34 | (uVar37 & 0x7f) << 0xb;
          if (uVar4 < 4) goto FUN_0c32c85e;
          uVar37 = (uint)*(byte *)((int)puVar35 + 3);
          if ((char)*(byte *)((int)puVar35 + 3) < '\0') {
            if ((uVar4 < 5) || ((char)(byte)puVar35[1] < '\0')) goto FUN_0c32c85e;
            uVar34 = uVar34 | (uVar37 & 0x7f) << 0x12;
            uVar36 = 5;
            iVar21 = 0x19;
            uVar37 = (uint)(byte)puVar35[1];
          }
          else {
            uVar36 = 4;
            iVar21 = 0x12;
          }
        }
        else {
          uVar36 = 3;
          iVar21 = 0xb;
        }
      }
      else {
LAB_0c32cd74:
        uVar36 = 2;
        iVar21 = 4;
        puVar18 = unaff_r9;
      }
      uVar34 = uVar34 | uVar37 << iVar21;
    }
    else {
      uVar36 = 1;
    }
    if ((puVar18 == (uint *)0x0) || (puVar18[1] != uVar34)) {
      puVar6 = ppuStack_1fc[10];
      if (ppuStack_1fc[9] != (undefined1 *)0x0) {
        puVar3 = ppuStack_1fc[9];
        iVar21 = 0;
        while (puVar19 = puVar3, (undefined1 *)0x1 < puVar19) {
          iVar12 = iVar21 + ((uint)puVar19 >> 1);
          iVar24 = *(int *)(puVar6 + iVar12 * 8);
          puVar3 = (undefined1 *)((uint)puVar19 >> 1);
          if (iVar24 <= (int)uVar34) {
            if ((int)uVar34 <
                (*(int *)(puVar6 + iVar12 * 8 + 0xc) - *(int *)(puVar6 + iVar12 * 8 + 4)) + iVar24)
            {
              pcVar22 = (code *)((uVar34 - iVar24) + *(int *)(puVar6 + iVar12 * 8 + 4));
              goto LAB_0c32c9c6;
            }
            puVar3 = puVar19 + (iVar21 - (iVar12 + 1));
            iVar21 = iVar12 + 1;
          }
        }
        if (puVar19 != (undefined1 *)0x0) {
          iVar24 = *(int *)(puVar6 + iVar21 * 8);
          if ((iVar24 <= (int)uVar34) &&
             ((int)uVar34 <
              (*(int *)(puVar6 + iVar21 * 8 + 0xc) - *(int *)(puVar6 + iVar21 * 8 + 4)) + iVar24)) {
            pcVar22 = (code *)((uVar34 - iVar24) + *(int *)(puVar6 + iVar21 * 8 + 4));
LAB_0c32c9c6:
            if (-1 < (int)pcVar22) {
              puVar18 = (uint *)(ppuStack_1fc[7] + (int)pcVar22 * 0x2c);
              pcStack_204 = pcVar22;
              puVar33 = puVar18;
              if (puVar18 != (uint *)0x0) goto LAB_0c32c9dc;
              goto LAB_0c32c9fe;
            }
          }
        }
      }
      uStack_208 = uStack_208 + 1;
      puVar33 = (uint *)0x0;
    }
    else {
LAB_0c32c9dc:
      puVar33 = puVar18;
      if ((byte)puVar18[2] == 0) {
        puStack_200[(uint)pcStack_204 >> 3] =
             (byte)(1 << ((uint)pcStack_204 & 7)) | puStack_200[(uint)pcStack_204 >> 3];
      }
    }
LAB_0c32c9fe:
    pbVar11 = (byte *)((int)puVar35 + uVar36);
    pbVar27 = (byte *)(uVar4 - uVar36);
    switch(puStack_1e4) {
    case (uint *)0x0:
      if (pbVar27 == (byte *)0x0) break;
      if ((char)*pbVar11 < '\0') {
        if (pbVar27 < (byte *)0x2) {
          pbVar30 = (byte *)0x1;
code_r0x0c32d9ac:
          pbVar13 = pbVar27;
          if ((byte *)0x9 < pbVar27) {
            pbVar13 = (byte *)0xa;
          }
          if (pbVar13 == pbVar30) break;
        }
        else if ((char)pbVar11[1] < '\0') {
          if (pbVar27 < (byte *)0x3) {
            pbVar30 = (byte *)0x2;
            goto code_r0x0c32d9ac;
          }
          if ((char)pbVar11[2] < '\0') {
            if (pbVar27 < (byte *)0x4) {
              pbVar30 = (byte *)0x3;
              goto code_r0x0c32d9ac;
            }
            if ((char)pbVar11[3] < '\0') {
              if (pbVar27 < (byte *)0x5) {
                pbVar30 = (byte *)0x4;
                goto code_r0x0c32d9ac;
              }
              if ((char)pbVar11[4] < '\0') {
                if (pbVar27 < (byte *)0x6) {
                  pbVar30 = (byte *)0x5;
                  goto code_r0x0c32d9ac;
                }
                if ((char)pbVar11[5] < '\0') {
                  if (pbVar27 < (byte *)0x7) {
                    pbVar30 = (byte *)0x6;
                    goto code_r0x0c32d9ac;
                  }
                  if ((char)pbVar11[6] < '\0') {
                    if (pbVar27 < (byte *)0x8) {
                      pbVar30 = (byte *)0x7;
                      goto code_r0x0c32d9ac;
                    }
                    if ((char)pbVar11[7] < '\0') {
                      if (pbVar27 < (byte *)0x9) {
                        pbVar30 = (byte *)0x8;
                        goto code_r0x0c32d9ac;
                      }
                      if ((char)pbVar11[8] < '\0') {
                        if (pbVar27 < (byte *)0xa) {
                          pbVar30 = (byte *)0x9;
                          goto code_r0x0c32d9ac;
                        }
                        if ((char)pbVar11[9] < '\0') break;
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
      puStack_1f0 = puStack_1e4;
code_r0x0c32ca42:
      if ((uint *)(1 << ((uint)(pcStack_1e8 + 4) & 0xff)) == unaff_r11) {
        if (pcStack_1e8 != (code *)0x16) {
          pcVar22 = pcStack_1e8 + 5;
          pcStack_1e8 = pcStack_1e8 + 1;
          puVar35 = (uint *)(*(code *)*puStack_1ec)(puStack_1ec[2],0x14 << ((uint)pcVar22 & 0xff));
          apuStack_1c8[(int)(pcStack_1e8 + -1)] = (undefined1 *)puVar35;
          if (puVar35 != (uint *)0x0) {
            unaff_r11 = (uint *)0x1;
            goto code_r0x0c32ca64;
          }
          goto code_r0x0c32c866;
        }
        (*(code *)puStack_1ec[1])(puStack_1ec[2],puStack_1f4);
        goto code_r0x0c32c872;
      }
      puVar35 = (uint *)(apuStack_1c8[(int)(pcStack_1e8 + -1)] + (int)unaff_r11 * 0x14);
      unaff_r11 = (uint *)((int)unaff_r11 + 1);
code_r0x0c32ca64:
      puVar35[2] = (uint)puVar33;
      puVar35[3] = (uint)pbVar30;
      *(char *)(puVar35 + 1) = (char)puStack_1e4;
      *puVar35 = uVar34;
      *(char *)((int)puVar35 + 5) = (char)puStack_1f0;
      puVar35[4] = (uint)pbVar11;
      if ((puVar33 != (uint *)0x0) && ((byte)puVar33[2] == 2)) {
        pbVar13 = (byte *)(puVar33[3] + (int)puStack_1f4);
        if ((puStack_1e4 == (uint *)0x2) &&
           ((uVar4 = (uint)*(byte *)((int)puVar33 + 9), (int)(puVar33[7] << 0x1f) < 0 ||
            (2 < uVar4 - 0xe)))) {
          uVar34 = (int)pbVar30 - (int)puStack_1f0;
          if (uVar4 < 0xb) {
            uVar4 = 1 << uVar4;
            if ((uVar4 & 0x15b) != 0) goto code_r0x0c32cd8a;
            if ((uVar4 & 0x484) == 0) {
              if ((uVar4 & 0x220) != 0) {
code_r0x0c32cd2e:
                if ((uVar34 & 7) == 0) {
                  uVar34 = uVar34 >> 3;
                  goto code_r0x0c32cd38;
                }
              }
              break;
            }
            if ((uVar34 & 3) != 0) break;
            uVar34 = uVar34 >> 2;
          }
          else {
            if (uVar4 == 0xc) goto code_r0x0c32cd38;
            if (uVar4 != 0xd) {
              if (uVar4 == 0xb) goto code_r0x0c32cd2e;
              break;
            }
code_r0x0c32cd8a:
            if (uVar34 != 0) {
              uVar34 = 0;
              pbVar8 = (byte *)((int)puStack_1f0 + (int)pbVar11);
              do {
                pbVar7 = pbVar8 + 1;
                if (-1 < (char)*pbVar8) {
                  uVar34 = uVar34 + 1;
                }
                pbVar8 = pbVar7;
              } while (pbVar7 != pbVar11 + (int)pbVar30);
            }
          }
code_r0x0c32cd38:
          *(uint *)pbVar13 = *(int *)pbVar13 + uVar34;
        }
        else {
          *(int *)pbVar13 = *(int *)pbVar13 + 1;
        }
      }
      puVar35 = (uint *)(pbVar11 + (int)pbVar30);
      uVar4 = (int)pbVar27 - (int)pbVar30;
      if (uVar4 == 0) goto code_r0x0c32ca8e;
      goto code_r0x0c32c7f8;
    case (uint *)0x1:
      if ((byte *)0x7 < pbVar27) {
        pbVar30 = (byte *)0x8;
        puStack_1f0 = (uint *)0x0;
        goto code_r0x0c32ca42;
      }
      break;
    case (uint *)0x2:
      if (pbVar27 != (byte *)0x0) {
        uVar4 = *pbVar11 & 0x7f;
        if ((int)((uint)*pbVar11 << 0x18) < 0) {
          if (pbVar27 < (byte *)0x2) {
            pbVar30 = (byte *)0x1;
code_r0x0c32d9c0:
            pbVar13 = pbVar27;
            if ((byte *)0x4 < pbVar27) {
              pbVar13 = (byte *)0x5;
            }
            if (pbVar13 == pbVar30) break;
            puStack_1f0 = (uint *)(pbVar30 + 1);
          }
          else {
            uVar4 = uVar4 | (pbVar11[1] & 0x7f) << 7;
            if ((int)((uint)pbVar11[1] << 0x18) < 0) {
              if (pbVar27 < (byte *)0x3) {
                pbVar30 = (byte *)0x2;
                goto code_r0x0c32d9c0;
              }
              uVar4 = uVar4 | (pbVar11[2] & 0x7f) << 0xe;
              if ((int)((uint)pbVar11[2] << 0x18) < 0) {
                if (pbVar27 < (byte *)0x4) {
                  pbVar30 = (byte *)0x3;
                  goto code_r0x0c32d9c0;
                }
                uVar4 = uVar4 | (pbVar11[3] & 0x7f) << 0x15;
                if ((int)((uint)pbVar11[3] << 0x18) < 0) {
                  if (pbVar27 < (byte *)0x5) {
                    pbVar30 = (byte *)0x4;
                    goto code_r0x0c32d9c0;
                  }
                  if (((char)pbVar11[4] < '\0') ||
                     (uVar4 = uVar4 | (uint)pbVar11[4] << 0x1c, (int)uVar4 < 0)) break;
                  puStack_1f0 = (uint *)0x5;
                }
                else {
                  puStack_1f0 = (uint *)0x4;
                }
              }
              else {
                puStack_1f0 = (uint *)0x3;
              }
            }
            else {
              puStack_1f0 = (uint *)0x2;
            }
          }
        }
        else {
          puStack_1f0 = (uint *)0x1;
        }
        pbVar30 = (byte *)(uVar4 + (int)puStack_1f0);
        if (pbVar30 <= pbVar27) goto code_r0x0c32ca42;
      }
      break;
    case (uint *)0x5:
      if ((byte *)0x3 < pbVar27) {
        pbVar30 = (byte *)0x4;
        puStack_1f0 = (uint *)0x0;
        goto code_r0x0c32ca42;
      }
    }
FUN_0c32c85e:
code_r0x0c32c866:
    (*(code *)puStack_1ec[1])(puStack_1ec[2],puStack_1f4);
    puVar33 = puStack_1ec;
    if (pcStack_1e8 != (code *)0x0) {
code_r0x0c32c872:
      pcVar22 = (code *)0x1;
      ppuVar31 = &puStack_1cc;
      do {
        ppuVar31 = ppuVar31 + 1;
        if (*ppuVar31 != (undefined1 *)0x0) {
          (*(code *)puStack_1ec[1])(puStack_1ec[2]);
        }
        pcVar22 = pcVar22 + 1;
        puVar33 = puStack_1ec;
      } while (pcVar22 <= pcStack_1e8);
    }
    goto LAB_0c32c88c;
  }
  pcStack_1e8 = pcRam2cda6560;
  puStack_1f8 = (uint *)0x0;
  if (pcRam2cda6560 == (code *)0x0) goto LAB_0c32ce3e;
  uStack_208 = 0;
  pcStack_1e8 = (code *)0x0;
  pcVar22 = pcRam2cda6560;
  ppuVar31 = (undefined1 **)0x2cda6548;
LAB_0c32caa8:
  pcVar23 = (code *)0x0;
  puVar18 = (uint *)0x2c;
  puVar35 = (uint *)0x174c7;
  do {
    pcVar20 = (code *)0x1;
    puVar6 = ppuVar31[7];
    pcVar25 = (code *)(puVar6 + (int)pcVar23 * 0x2c);
    if (pcVar25 != (code *)0x0) {
      if (pcVar25[8] == (code)0x2) {
        puVar26 = puStack_1f4;
        if (0x10 < (byte)pcVar25[9]) goto LAB_0c32d956;
        uVar4 = 1 << (uint)(byte)pcVar25[9];
        if ((uVar4 & 0x174c7) == 0) {
          if ((uVar4 & 0x8b38) == 0) goto LAB_0c32d956;
          uVar36 = 8;
        }
        else {
          uVar36 = 4;
        }
        iVar21 = *(int *)((int)puStack_1f4 + *(int *)(pcVar25 + 0xc));
        if (iVar21 != 0) {
          pbVar11 = (byte *)((int)puStack_1f4 + *(int *)(pcVar25 + 0xc));
          pbVar11[0] = 0;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          if (*puStack_1f4 == 0) {
            FUN_0ca3dfe4(0x2cbf7ddc,0xcaf);
            puVar28 = puStack_1f4;
            goto code_r0x0c32dae8;
          }
          iVar21 = (*(code *)*puVar33)(puVar33[2],uVar36 * iVar21);
          if (iVar21 == 0) {
            pcVar22 = (code *)ppuVar31[6];
            pcVar23 = pcVar23 + 1;
            if (pcVar23 < pcVar22) {
              do {
                while (ppuVar31[7][(int)pcVar23 * 0x2c + 8] != '\x02') {
                  pcVar23 = pcVar23 + 1;
                  if (pcVar22 <= pcVar23) goto LAB_0c32cdd8;
                }
                iVar21 = (int)pcVar23 * 0x2c;
                pcVar23 = pcVar23 + 1;
                pbVar11 = (byte *)((int)puStack_1f4 + *(int *)(ppuVar31[7] + iVar21 + 0xc));
                pbVar11[0] = 0;
                pbVar11[1] = 0;
                pbVar11[2] = 0;
                pbVar11[3] = 0;
                pcVar22 = (code *)ppuVar31[6];
              } while (pcVar23 < pcVar22);
            }
            goto LAB_0c32cdd8;
          }
          *(int *)((int)puStack_1f4 + *(int *)(pcVar25 + 0x10)) = iVar21;
          pcVar22 = (code *)ppuVar31[6];
        }
      }
      else if (((pcVar25[8] == (code)0x0) && (*(int *)(pcVar25 + 0x18) == 0)) &&
              (bVar17 = (byte)puStack_200[(uint)pcVar23 >> 3] >> ((uint)pcVar23 & 7),
              (bVar17 & 1) == 0)) {
        pcVar23 = pcVar23 + 1;
        if (pcVar22 <= pcVar23) goto LAB_0c32cdd8;
        goto LAB_0c32cdc6;
      }
    }
    pcVar23 = pcVar23 + 1;
  } while (pcVar23 < pcVar22);
code_r0x0c32ce26:
  if (uStack_208 != 0) {
    uVar4 = (*(code *)*puVar33)(puVar33[2],uStack_208 << 4);
    puStack_1f4[2] = uVar4;
    if (uVar4 == 0) {
LAB_0c32cdd8:
      FUN_0c32c594(puStack_1f4,puVar33);
      puStack_1f8 = puStack_1e4;
      if (pcStack_1e8 != (code *)0x0) {
        pcVar22 = (code *)0x1;
        ppuVar31 = &puStack_1cc;
        do {
          ppuVar31 = ppuVar31 + 1;
          if (*ppuVar31 != (undefined1 *)0x0) {
            (*(code *)puVar33[1])(puVar33[2]);
          }
          pcVar22 = pcVar22 + 1;
        } while (pcVar22 <= pcStack_1e8);
      }
LAB_0c32c88c:
      if (puStack_1f8 != (uint *)0x0) {
        (*(code *)puVar33[1])(puVar33[2],puStack_200);
      }
      return (uint *)0x0;
    }
  }
LAB_0c32ce3e:
  ppuStack_210 = &puStack_1cc;
  pcStack_20c = (code *)0x0;
  puVar26 = puStack_1e4;
  puVar35 = puStack_1f4;
  ppuStack_1fc = ppuStack_210;
LAB_0c32ce50:
  pcVar23 = (code *)*ppuStack_210;
  if (pcStack_20c == pcStack_1e8) {
    if (puStack_1f8 == (uint *)0x0) goto LAB_0c32cfaa;
    puStack_1f0 = puStack_1f8;
  }
  else {
    puStack_1f0 = (uint *)(1 << ((uint)(pcStack_20c + 4) & 0xff));
  }
  puVar18 = (uint *)0x0;
  ppuStack_210 = ppuStack_210 + 1;
LAB_0c32ce6c:
  uVar4 = *(uint *)(pcVar23 + 8);
  if (uVar4 == 0) {
    uVar4 = puVar35[1];
    uVar34 = puVar35[2];
    puVar35[1] = uVar4 + 1;
    *(undefined4 *)(uVar34 + uVar4 * 0x10) = *(undefined4 *)pcVar23;
    iVar24 = uVar34 + uVar4 * 0x10;
    *(code *)(iVar24 + 4) = pcVar23[4];
    *(undefined4 *)(iVar24 + 8) = *(undefined4 *)(pcVar23 + 0xc);
    iVar21 = (*(code *)*puVar33)(puVar33[2]);
    *(int *)(iVar24 + 0xc) = iVar21;
    if (iVar21 != 0) {
      func_0x0c595e30(iVar21,*(undefined4 *)(pcVar23 + 0x10),*(undefined4 *)(iVar24 + 8));
      goto LAB_0c32cf8e;
    }
    goto LAB_0c32cdd8;
  }
  pcVar25 = (code *)(*(int *)(uVar4 + 0x10) + (int)puVar35);
  switch(*(undefined1 *)(uVar4 + 8)) {
  case 0:
    iVar21 = FUN_0c32e0dc(pcVar23,pcVar25,puVar33,1);
    if (iVar21 != 0) goto LAB_0c32cf8e;
    goto LAB_0c32cdd8;
  case 1:
  case 3:
    if (*(int *)(uVar4 + 0x1c) << 0x1d < 0) {
      uVar36 = *(uint *)((int)puVar35 + *(int *)(uVar4 + 0xc));
      ppuVar31 = (undefined1 **)((int)puVar35 + *(int *)(uVar4 + 0xc));
      if (uVar36 != 0) {
        uStack_208 = *puVar35;
        iVar21 = *(int *)(uStack_208 + 0x28);
        if (*(code **)(uStack_208 + 0x24) != (code *)0x0) {
          pcVar15 = (code *)0x0;
          pcVar22 = *(code **)(uStack_208 + 0x24);
          pcStack_204 = pcVar25;
LAB_0c32ced4:
          while (pcVar20 = pcVar22, (code *)0x1 < pcVar20) {
            pcVar25 = pcVar15 + ((uint)pcVar20 >> 1);
            iVar24 = *(int *)(iVar21 + (int)pcVar25 * 8);
            uVar41 = CONCAT44(iVar24,iVar21);
            puStack_1ec = (uint *)(iVar21 + (int)pcVar25 * 8);
            pcVar22 = (code *)((uint)pcVar20 >> 1);
            pcVar40 = pcVar15;
            if (iVar24 <= (int)uVar36) goto LAB_0c32d95a;
          }
          if (pcVar20 != (code *)0x0) {
            iVar12 = iVar21 + (int)pcVar15 * 8;
            iVar21 = *(int *)(iVar21 + (int)pcVar15 * 8);
            iVar24 = *(int *)(iVar12 + 4);
            if ((iVar21 <= (int)uVar36) &&
               ((int)uVar36 < (*(int *)(iVar12 + 0xc) - iVar24) + iVar21)) {
              iVar24 = (uVar36 - iVar21) + iVar24;
              do {
                if (iVar24 < 0) break;
                pcVar20 = (code *)(iVar24 * 0x2c + *(int *)(uStack_208 + 0x1c));
                uVar4 = (uint)(byte)pcVar20[9];
                pcVar25 = pcStack_204;
                puVar26 = puVar18;
                if (uVar4 < 0x11) {
                  if ((1 << uVar4 & 0x174c7U) == 0) {
                    if ((1 << uVar4 & 0x8b38U) == 0) goto LAB_0c32d956;
                    puVar26 = (uint *)0x8;
                  }
                  else {
                    puVar26 = (uint *)0x4;
                  }
                  if (uVar4 == 0xf) {
                    if ((*(int *)(pcStack_204 + 4) != 0) &&
                       ((*(int *)(pcVar20 + 0x18) == 0 ||
                        (*(int *)(pcStack_204 + 4) != *(int *)(*(int *)(pcVar20 + 0x18) + 4))))) {
LAB_0c32cf52:
                      (*(code *)puVar33[1])(puVar33[2]);
                    }
                  }
                  else if (uVar4 == 0x10) {
                    iVar21 = *(int *)pcStack_204;
                    if ((iVar21 != 0) && (*(int *)(pcVar20 + 0x18) != iVar21)) {
                      FUN_0c32c594(iVar21,puVar33);
                    }
                  }
                  else if (((uVar4 == 0xe) && (*(int *)pcStack_204 != 0)) &&
                          (*(int *)(pcVar20 + 0x18) != *(int *)pcStack_204)) goto LAB_0c32cf52;
                  func_0x0c596e18(pcStack_204,0,puVar26);
                  goto code_r0x0c32cf62;
                }
LAB_0c32d956:
                pcVar40 = (code *)0xc32d95b;
                uVar41 = FUN_0c32ac44();
                puVar18 = puVar26;
LAB_0c32d95a:
                iVar24 = (int)((ulonglong)uVar41 >> 0x20);
                iVar21 = (int)uVar41;
                pcVar15 = pcVar25 + 1;
                if ((int)((puStack_1ec[3] - puStack_1ec[1]) + iVar24) <= (int)uVar36)
                goto code_r0x0c32d96c;
                iVar24 = (uVar36 - iVar24) + puStack_1ec[1];
              } while( true );
            }
          }
        }
        goto LAB_0c32cdd8;
      }
code_r0x0c32cf62:
      iVar21 = FUN_0c32e0dc(pcVar23,pcVar25,puVar33,1);
      if (iVar21 == 0) goto LAB_0c32cdd8;
      *ppuVar31 = *(undefined1 **)pcVar23;
    }
    else {
      iVar21 = FUN_0c32e0dc(pcVar23,pcVar25,puVar33,1);
      if (iVar21 == 0) goto LAB_0c32cdd8;
      if (*(int *)(*(int *)(pcVar23 + 8) + 0xc) != 0) {
        pbVar11 = (byte *)((int)puVar35 + *(int *)(*(int *)(pcVar23 + 8) + 0xc));
        pbVar11[0] = 1;
        pbVar11[1] = 0;
        pbVar11[2] = 0;
        pbVar11[3] = 0;
      }
    }
    goto LAB_0c32cf8e;
  case 2:
    uVar36 = (uint)*(byte *)(uVar4 + 9);
    if (pcVar23[4] != (code)0x2) {
      pcVar20 = *(code **)(uVar4 + 0xc);
      ppuVar31 = (undefined1 **)((int)puVar35 + (int)pcVar20);
      if (0x10 < uVar36) goto LAB_0c32d956;
code_r0x0c32d8e6:
      uVar36 = 1 << uVar36;
      if ((uVar36 & 0x174c7) == 0) {
        pcVar20 = (code *)0x8b38;
        if ((uVar36 & 0x8b38) == 0) goto LAB_0c32d956;
        iVar21 = 8;
      }
      else {
        iVar21 = 4;
      }
      iVar21 = FUN_0c32e0dc(pcVar23,(int)*ppuVar31 * iVar21 + *(int *)pcVar25,puVar33,0);
      if (iVar21 != 0) {
        *ppuVar31 = *ppuVar31 + 1;
        goto LAB_0c32cf8e;
      }
      goto LAB_0c32cdd8;
    }
    pcVar20 = *(code **)(uVar4 + 0xc);
    ppuVar31 = (undefined1 **)((int)puVar35 + (int)pcVar20);
    if ((-1 < *(int *)(uVar4 + 0x1c) << 0x1f) && (uVar36 - 0xe < 3)) goto code_r0x0c32d8e6;
    if (0x10 < uVar36) goto LAB_0c32d956;
    pcVar20 = (code *)(1 << uVar36);
    if (((uint)pcVar20 & 0x174c7) == 0) {
      if (((uint)pcVar20 & 0x8b38) == 0) goto LAB_0c32d956;
      iVar21 = 8;
    }
    else {
      iVar21 = 4;
    }
    uVar4 = (uint)(byte)pcVar23[5];
    puVar6 = *ppuVar31;
    iVar24 = (int)puVar6 * iVar21 + *(int *)pcVar25;
    pbVar11 = (byte *)(*(int *)(pcVar23 + 0x10) + uVar4);
    puVar32 = (uint *)(*(int *)(pcVar23 + 0xc) - uVar4);
    switch(uVar36) {
    case 0:
    case 0xd:
      if (puVar32 != (uint *)0x0) {
        puVar28 = puVar32;
        if ((uint *)0x9 < puVar32) {
          puVar28 = (uint *)0xa;
        }
        puVar39 = (uint *)(iVar24 + -4);
        uVar4 = (uint)*pbVar11;
        puVar9 = (uint *)0x0;
        if (-1 < (char)*pbVar11) goto code_r0x0c32d31c;
code_r0x0c32d212:
        if (puVar32 < (uint *)0x2) {
          puVar14 = (uint *)0x1;
          goto code_r0x0c32d2a4;
        }
        if (-1 < (char)pbVar11[1]) {
          if (puVar28 == (uint *)0x1) goto LAB_0c32cdd8;
          pbVar27 = (byte *)0x2;
          uVar4 = uVar4 & 0x7f | (pbVar11[1] & 0x7f) << 7;
          goto code_r0x0c32d2f4;
        }
        if (puVar32 < (uint *)0x3) {
          puVar14 = (uint *)0x2;
code_r0x0c32d2a4:
          if (puVar28 == puVar14) goto LAB_0c32cdd8;
          uVar4 = (pbVar11[1] & 0x7f) << 7 | uVar4 & 0x7f;
          pbVar27 = (byte *)((int)puVar14 + 1);
          if (puVar14 == (uint *)0x1) goto code_r0x0c32d2f4;
        }
        else {
          if ((char)pbVar11[2] < '\0') {
            if (puVar32 < (uint *)0x4) {
              puVar14 = (uint *)0x3;
            }
            else {
              if (-1 < (char)pbVar11[3]) {
                if (puVar28 != (uint *)0x3) {
                  pbVar27 = (byte *)0x4;
                  goto code_r0x0c32df3e;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar32 < (uint *)0x5) {
                puVar14 = (uint *)0x4;
              }
              else {
                if (-1 < (char)pbVar11[4]) {
                  if (puVar28 != (uint *)0x4) {
                    pbVar27 = (byte *)0x5;
                    goto code_r0x0c32df3e;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar32 < (uint *)0x6) {
                  puVar14 = (uint *)0x5;
                }
                else {
                  if (-1 < (char)pbVar11[5]) {
                    if (puVar28 != (uint *)0x5) {
                      pbVar27 = (byte *)0x6;
                      goto code_r0x0c32df3e;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if (puVar32 < (uint *)0x7) {
                    puVar14 = (uint *)0x6;
                  }
                  else {
                    if (-1 < (char)pbVar11[6]) {
                      if (puVar28 != (uint *)0x6) {
                        pbVar27 = (byte *)0x7;
                        goto code_r0x0c32df3e;
                      }
                      goto LAB_0c32cdd8;
                    }
                    if (puVar32 < (uint *)0x8) {
                      puVar14 = (uint *)0x7;
                    }
                    else {
                      if (-1 < (char)pbVar11[7]) {
                        if (puVar28 != (uint *)0x7) {
                          pbVar27 = (byte *)0x8;
                          goto code_r0x0c32df3e;
                        }
                        goto LAB_0c32cdd8;
                      }
                      if (puVar32 < (uint *)0x9) {
                        puVar14 = (uint *)0x8;
                      }
                      else {
                        if (-1 < (char)pbVar11[8]) {
                          if (puVar28 != (uint *)0x8) {
                            pbVar27 = (byte *)0x9;
                            goto code_r0x0c32df3e;
                          }
                          goto LAB_0c32cdd8;
                        }
                        if ((uint *)0x9 < puVar32) {
                          if ((char)pbVar11[9] < '\0') {
                            puVar14 = (uint *)0xa;
                            goto code_r0x0c32d2a4;
                          }
                          if (puVar28 != (uint *)0x9) {
                            pbVar27 = (byte *)0xa;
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
          if (puVar28 == (uint *)0x2) goto LAB_0c32cdd8;
          pbVar27 = (byte *)0x3;
code_r0x0c32df3e:
          uVar4 = (pbVar11[1] & 0x7f) << 7 | uVar4 & 0x7f;
        }
        uVar4 = uVar4 | (pbVar11[2] & 0x7f) << 0xe;
        if (pbVar27 != (byte *)0x3) {
          uVar34 = (pbVar11[3] & 0x7f) << 0x15;
          uVar4 = uVar4 | uVar34;
          if (pbVar27 != (byte *)0x4) {
            uVar34 = (uint)pbVar11[4];
          }
          if (pbVar27 != (byte *)0x4) {
            uVar4 = uVar4 | uVar34 << 0x1c;
          }
        }
code_r0x0c32d2f4:
        while( true ) {
          puVar32 = (uint *)((int)puVar32 - (int)pbVar27);
          puVar39 = puVar39 + 1;
          *puVar39 = uVar4;
          puVar9 = (uint *)((int)puVar9 + 1);
          pbVar11 = pbVar11 + (int)pbVar27;
          if (puVar32 == (uint *)0x0) goto code_r0x0c32db80;
          puVar28 = puVar32;
          if ((uint *)0x9 < puVar32) {
            puVar28 = (uint *)0xa;
          }
          uVar4 = (uint)*pbVar11;
          if ((char)*pbVar11 < '\0') break;
code_r0x0c32d31c:
          pbVar27 = (byte *)0x1;
        }
        goto code_r0x0c32d212;
      }
      break;
    case 1:
      if (puVar32 != (uint *)0x0) {
        puVar28 = puVar32;
        if ((uint *)0x9 < puVar32) {
          puVar28 = (uint *)0xa;
        }
        puVar39 = (uint *)(iVar24 + -4);
        uVar4 = (uint)*pbVar11;
        puVar9 = (uint *)0x0;
        if (-1 < (char)*pbVar11) goto code_r0x0c32d8a2;
code_r0x0c32d792:
        if (puVar32 < (uint *)0x2) {
          puVar14 = (uint *)0x1;
          goto code_r0x0c32d824;
        }
        if (-1 < (char)pbVar11[1]) {
          if (puVar28 == (uint *)0x1) goto LAB_0c32cdd8;
          pbVar27 = (byte *)0x2;
          uVar4 = uVar4 & 0x7f | (pbVar11[1] & 0x7f) << 7;
          goto code_r0x0c32d872;
        }
        if (puVar32 < (uint *)0x3) {
          puVar14 = (uint *)0x2;
code_r0x0c32d824:
          if (puVar28 == puVar14) goto LAB_0c32cdd8;
          uVar4 = (pbVar11[1] & 0x7f) << 7 | uVar4 & 0x7f;
          pbVar27 = (byte *)((int)puVar14 + 1);
          if (puVar14 == (uint *)0x1) goto code_r0x0c32d872;
        }
        else {
          if ((char)pbVar11[2] < '\0') {
            if (puVar32 < (uint *)0x4) {
              puVar14 = (uint *)0x3;
            }
            else {
              if (-1 < (char)pbVar11[3]) {
                if (puVar28 != (uint *)0x3) {
                  pbVar27 = (byte *)0x4;
                  goto code_r0x0c32dbe6;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar32 < (uint *)0x5) {
                puVar14 = (uint *)0x4;
              }
              else {
                if (-1 < (char)pbVar11[4]) {
                  if (puVar28 != (uint *)0x4) {
                    pbVar27 = (byte *)0x5;
                    goto code_r0x0c32dbe6;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar32 < (uint *)0x6) {
                  puVar14 = (uint *)0x5;
                }
                else {
                  if (-1 < (char)pbVar11[5]) {
                    if (puVar28 != (uint *)0x5) {
                      pbVar27 = (byte *)0x6;
                      goto code_r0x0c32dbe6;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if (puVar32 < (uint *)0x7) {
                    puVar14 = (uint *)0x6;
                  }
                  else {
                    if (-1 < (char)pbVar11[6]) {
                      if (puVar28 != (uint *)0x6) {
                        pbVar27 = (byte *)0x7;
                        goto code_r0x0c32dbe6;
                      }
                      goto LAB_0c32cdd8;
                    }
                    if (puVar32 < (uint *)0x8) {
                      puVar14 = (uint *)0x7;
                    }
                    else {
                      if (-1 < (char)pbVar11[7]) {
                        if (puVar28 != (uint *)0x7) {
                          pbVar27 = (byte *)0x8;
                          goto code_r0x0c32dbe6;
                        }
                        goto LAB_0c32cdd8;
                      }
                      if (puVar32 < (uint *)0x9) {
                        puVar14 = (uint *)0x8;
                      }
                      else {
                        if (-1 < (char)pbVar11[8]) {
                          if (puVar28 != (uint *)0x8) {
                            pbVar27 = (byte *)0x9;
                            goto code_r0x0c32dbe6;
                          }
                          goto LAB_0c32cdd8;
                        }
                        if ((uint *)0x9 < puVar32) {
                          if ((char)pbVar11[9] < '\0') {
                            puVar14 = (uint *)0xa;
                            goto code_r0x0c32d824;
                          }
                          if (puVar28 != (uint *)0x9) {
                            pbVar27 = (byte *)0xa;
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
          if (puVar28 == (uint *)0x2) goto LAB_0c32cdd8;
          pbVar27 = (byte *)0x3;
code_r0x0c32dbe6:
          uVar4 = (pbVar11[1] & 0x7f) << 7 | uVar4 & 0x7f;
        }
        uVar4 = uVar4 | (pbVar11[2] & 0x7f) << 0xe;
        if (pbVar27 != (byte *)0x3) {
          uVar34 = (pbVar11[3] & 0x7f) << 0x15;
          uVar4 = uVar4 | uVar34;
          if (pbVar27 != (byte *)0x4) {
            uVar34 = (uint)pbVar11[4];
          }
          if (pbVar27 != (byte *)0x4) {
            uVar4 = uVar4 | uVar34 << 0x1c;
          }
        }
code_r0x0c32d872:
        while( true ) {
          puVar32 = (uint *)((int)puVar32 - (int)pbVar27);
          puVar9 = (uint *)((int)puVar9 + 1);
          pbVar11 = pbVar11 + (int)pbVar27;
          puVar39 = puVar39 + 1;
          *puVar39 = (int)(uVar4 << 0x1f) >> 0x1f ^ uVar4 >> 1;
          if (puVar32 == (uint *)0x0) goto code_r0x0c32db80;
          puVar28 = puVar32;
          if ((uint *)0x9 < puVar32) {
            puVar28 = (uint *)0xa;
          }
          uVar4 = (uint)*pbVar11;
          if ((char)*pbVar11 < '\0') break;
code_r0x0c32d8a2:
          pbVar27 = (byte *)0x1;
        }
        goto code_r0x0c32d792;
      }
      break;
    case 2:
    case 7:
    case 10:
      uVar4 = (uint)puVar32 >> 2;
      goto code_r0x0c32d066;
    case 3:
    case 8:
      if (puVar32 != (uint *)0x0) {
        puVar26 = puVar32;
        if ((uint *)0x9 < puVar32) {
          puVar26 = (uint *)0xa;
        }
        puVar28 = (uint *)0x0;
        uVar4 = (uint)*pbVar11;
        puVar39 = (uint *)(iVar24 + -8);
        if (-1 < (char)*pbVar11) goto code_r0x0c32d1e8;
code_r0x0c32d0a2:
        if (puVar32 < (uint *)0x2) {
          puVar9 = (uint *)0x1;
code_r0x0c32dd9e:
          if (puVar9 != puVar26) {
            uVar4 = (pbVar11[1] & 0x7f) << 7 | uVar4 & 0x7f;
            pbVar27 = (byte *)((int)puVar9 + 1);
            if (puVar9 == (uint *)0x1) goto code_r0x0c32dddc;
code_r0x0c32ddbe:
            uVar4 = uVar4 | (pbVar11[2] & 0x7f) << 0xe;
            if (pbVar27 == (byte *)0x3) goto code_r0x0c32dddc;
            pbVar27 = (byte *)0x4;
            uVar4 = uVar4 | (pbVar11[3] & 0x7f) << 0x15;
            goto code_r0x0c32dddc;
          }
          goto LAB_0c32cdd8;
        }
        if (-1 < (char)pbVar11[1]) {
          if (puVar26 != (uint *)0x1) {
            uVar4 = (pbVar11[1] & 0x7f) << 7 | uVar4 & 0x7f;
            pbVar27 = (byte *)0x2;
            goto code_r0x0c32dddc;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar32 < (uint *)0x3) {
          puVar9 = (uint *)0x2;
          goto code_r0x0c32dd9e;
        }
        if (-1 < (char)pbVar11[2]) {
          if (puVar26 != (uint *)0x2) {
            pbVar27 = (byte *)0x3;
code_r0x0c32ddf0:
            uVar4 = uVar4 & 0x7f | (pbVar11[1] & 0x7f) << 7;
            goto code_r0x0c32ddbe;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar32 < (uint *)0x4) {
          puVar9 = (uint *)0x3;
          goto code_r0x0c32dd9e;
        }
        if (-1 < (char)pbVar11[3]) {
          if (puVar26 != (uint *)0x3) {
            pbVar27 = (byte *)0x4;
            goto code_r0x0c32ddf0;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar32 < (uint *)0x5) {
          puVar9 = (uint *)0x4;
        }
        else {
          if (-1 < (char)pbVar11[4]) {
            if (puVar26 == (uint *)0x4) goto LAB_0c32cdd8;
            pbVar27 = (byte *)0x5;
            goto code_r0x0c32d140;
          }
          if (puVar32 < (uint *)0x6) {
            puVar9 = (uint *)0x5;
          }
          else {
            if (-1 < (char)pbVar11[5]) {
              if (puVar26 != (uint *)0x5) {
                pbVar27 = (byte *)0x6;
                goto code_r0x0c32d140;
              }
              goto LAB_0c32cdd8;
            }
            if (puVar32 < (uint *)0x7) {
              puVar9 = (uint *)0x6;
            }
            else {
              if (-1 < (char)pbVar11[6]) {
                if (puVar26 != (uint *)0x6) {
                  pbVar27 = (byte *)0x7;
                  goto code_r0x0c32d140;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar32 < (uint *)0x8) {
                puVar9 = (uint *)0x7;
              }
              else {
                if (-1 < (char)pbVar11[7]) {
                  if (puVar26 != (uint *)0x7) {
                    pbVar27 = (byte *)0x8;
                    goto code_r0x0c32d140;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar32 < (uint *)0x9) {
                  puVar9 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)pbVar11[8]) {
                    if (puVar26 != (uint *)0x8) {
                      pbVar27 = (byte *)0x9;
                      goto code_r0x0c32d140;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if ((uint *)0x9 < puVar32) {
                    if ((char)pbVar11[9] < '\0') {
                      puVar9 = (uint *)0xa;
                      goto code_r0x0c32d134;
                    }
                    if (puVar26 != (uint *)0x9) {
                      pbVar27 = (byte *)0xa;
                      goto code_r0x0c32d140;
                    }
                    goto LAB_0c32cdd8;
                  }
                  puVar9 = (uint *)0x9;
                }
              }
            }
          }
        }
code_r0x0c32d134:
        if (puVar9 == puVar26) goto LAB_0c32cdd8;
        pbVar27 = (byte *)((int)puVar9 + 1);
code_r0x0c32d140:
        uVar4 = uVar4 & 0x7f | (pbVar11[1] & 0x7f) << 7 | (pbVar11[2] & 0x7f) << 0xe |
                (pbVar11[3] & 0x7f) << 0x15 | (uint)pbVar11[4] << 0x1c;
        uVar34 = ((uint)pbVar11[4] << 0x19) >> 0x1d;
        puVar26 = puVar39;
        if (((pbVar27 != (byte *)0x5) &&
            (uVar34 = uVar34 | (pbVar11[5] & 0x7f) << 3, pbVar27 != (byte *)0x6)) &&
           ((uVar34 = uVar34 | (pbVar11[6] & 0x7f) << 10, pbVar27 != (byte *)0x7 &&
            (uVar34 = uVar34 | (pbVar11[7] & 0x7f) << 0x11, pbVar27 != (byte *)0x8)))) {
          uVar37 = pbVar11[8] & 0x7f;
          uVar34 = uVar34 | uVar37 << 0x18;
          if (pbVar27 != (byte *)0x9) {
            uVar37 = (uint)pbVar11[9];
          }
          if (pbVar27 != (byte *)0x9) {
            uVar34 = uVar34 | uVar37 << 0x1f;
          }
        }
        while( true ) {
          puVar39 = puVar26 + 2;
          *puVar39 = uVar4;
          puVar32 = (uint *)((int)puVar32 - (int)pbVar27);
          puVar26[3] = uVar34;
          puVar28 = (uint *)((int)puVar28 + 1);
          pbVar11 = pbVar11 + (int)pbVar27;
          puVar26 = puVar28;
          if (puVar32 == (uint *)0x0) goto code_r0x0c32dae8;
          puVar26 = puVar32;
          if ((uint *)0x9 < puVar32) {
            puVar26 = (uint *)0xa;
          }
          uVar4 = (uint)*pbVar11;
          if ((char)*pbVar11 < '\0') break;
code_r0x0c32d1e8:
          pbVar27 = (byte *)0x1;
code_r0x0c32dddc:
          uVar34 = 0;
          puVar26 = puVar39;
        }
        goto code_r0x0c32d0a2;
      }
      break;
    case 4:
      if (puVar32 != (uint *)0x0) {
        puVar28 = puVar32;
        if ((uint *)0x9 < puVar32) {
          puVar28 = (uint *)0xa;
        }
        puStack_1ec = (uint *)0x0;
        puVar26 = (uint *)(iVar24 + -8);
        uVar4 = (uint)*pbVar11;
        puVar39 = puVar32;
        if (-1 < (char)*pbVar11) goto code_r0x0c32d4ae;
code_r0x0c32d34e:
        if (puVar39 < (uint *)0x2) {
          puVar32 = (uint *)0x1;
code_r0x0c32deda:
          if (puVar28 != puVar32) {
            uVar4 = (pbVar11[1] & 0x7f) << 7 | uVar4 & 0x7f;
            pbVar27 = (byte *)((int)puVar32 + 1);
            if (puVar32 == (uint *)0x1) goto code_r0x0c32ded2;
code_r0x0c32deb4:
            uVar4 = uVar4 | (pbVar11[2] & 0x7f) << 0xe;
            if (pbVar27 == (byte *)0x3) goto code_r0x0c32ded2;
            pbVar27 = (byte *)0x4;
            uVar4 = uVar4 | (pbVar11[3] & 0x7f) << 0x15;
            goto code_r0x0c32ded2;
          }
          goto LAB_0c32cdd8;
        }
        if (-1 < (char)pbVar11[1]) {
          if (puVar28 != (uint *)0x1) {
            uVar4 = (pbVar11[1] & 0x7f) << 7 | uVar4 & 0x7f;
            pbVar27 = (byte *)0x2;
            goto code_r0x0c32ded2;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar39 < (uint *)0x3) {
          puVar32 = (uint *)0x2;
          goto code_r0x0c32deda;
        }
        if (-1 < (char)pbVar11[2]) {
          if (puVar28 != (uint *)0x2) {
            pbVar27 = (byte *)0x3;
code_r0x0c32deaa:
            uVar4 = (pbVar11[1] & 0x7f) << 7 | uVar4 & 0x7f;
            goto code_r0x0c32deb4;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar39 < (uint *)0x4) {
          puVar32 = (uint *)0x3;
          goto code_r0x0c32deda;
        }
        if (-1 < (char)pbVar11[3]) {
          if (puVar28 != (uint *)0x3) {
            pbVar27 = (byte *)0x4;
            goto code_r0x0c32deaa;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar39 < (uint *)0x5) {
          puVar32 = (uint *)0x4;
        }
        else {
          if (-1 < (char)pbVar11[4]) {
            if (puVar28 == (uint *)0x4) goto LAB_0c32cdd8;
            pbVar27 = (byte *)0x5;
            goto code_r0x0c32d3ec;
          }
          if (puVar39 < (uint *)0x6) {
            puVar32 = (uint *)0x5;
          }
          else {
            if (-1 < (char)pbVar11[5]) {
              if (puVar28 != (uint *)0x5) {
                pbVar27 = (byte *)0x6;
                goto code_r0x0c32d3ec;
              }
              goto LAB_0c32cdd8;
            }
            if (puVar39 < (uint *)0x7) {
              puVar32 = (uint *)0x6;
            }
            else {
              if (-1 < (char)pbVar11[6]) {
                if (puVar28 != (uint *)0x6) {
                  pbVar27 = (byte *)0x7;
                  goto code_r0x0c32d3ec;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar39 < (uint *)0x8) {
                puVar32 = (uint *)0x7;
              }
              else {
                if (-1 < (char)pbVar11[7]) {
                  if (puVar28 != (uint *)0x7) {
                    pbVar27 = (byte *)0x8;
                    goto code_r0x0c32d3ec;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar39 < (uint *)0x9) {
                  puVar32 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)pbVar11[8]) {
                    if (puVar28 != (uint *)0x8) {
                      pbVar27 = (byte *)0x9;
                      goto code_r0x0c32d3ec;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if ((uint *)0x9 < puVar39) {
                    if ((char)pbVar11[9] < '\0') {
                      puVar32 = (uint *)0xa;
                      goto code_r0x0c32d3e0;
                    }
                    if (puVar28 != (uint *)0x9) {
                      pbVar27 = (byte *)0xa;
                      goto code_r0x0c32d3ec;
                    }
                    goto LAB_0c32cdd8;
                  }
                  puVar32 = (uint *)0x9;
                }
              }
            }
          }
        }
code_r0x0c32d3e0:
        if (puVar28 == puVar32) goto LAB_0c32cdd8;
        pbVar27 = (byte *)((int)puVar32 + 1);
code_r0x0c32d3ec:
        uVar4 = uVar4 & 0x7f | (pbVar11[1] & 0x7f) << 7 | (pbVar11[2] & 0x7f) << 0xe |
                (pbVar11[3] & 0x7f) << 0x15 | (uint)pbVar11[4] << 0x1c;
        uVar34 = ((uint)pbVar11[4] << 0x19) >> 0x1d;
        puVar28 = puVar26;
        if ((((pbVar27 != (byte *)0x5) &&
             (uVar34 = uVar34 | (pbVar11[5] & 0x7f) << 3, pbVar27 != (byte *)0x6)) &&
            (uVar34 = uVar34 | (pbVar11[6] & 0x7f) << 10, pbVar27 != (byte *)0x7)) &&
           (uVar34 = uVar34 | (pbVar11[7] & 0x7f) << 0x11, pbVar27 != (byte *)0x8)) {
          uVar37 = pbVar11[8] & 0x7f;
          uVar34 = uVar34 | uVar37 << 0x18;
          if (pbVar27 != (byte *)0x9) {
            uVar37 = (uint)pbVar11[9];
          }
          if (pbVar27 != (byte *)0x9) {
            uVar34 = uVar34 | uVar37 << 0x1f;
          }
        }
        while( true ) {
          puVar32 = (uint *)((int)puStack_1ec + 1);
          puVar26 = puVar28 + 2;
          *puVar26 = (int)(uVar4 << 0x1f) >> 0x1f ^ (uVar4 >> 1 | uVar34 << 0x1f);
          puVar39 = (uint *)((int)puVar39 - (int)pbVar27);
          pbVar11 = pbVar11 + (int)pbVar27;
          puVar28[3] = (int)(uVar4 << 0x1f) >> 0x1f ^ uVar34 >> 1;
          puStack_1ec = puVar32;
          if (puVar39 == (uint *)0x0) {
            puVar6 = *ppuVar31;
            pcStack_204 = pcVar23;
            goto code_r0x0c32daec;
          }
          puVar28 = puVar39;
          if ((uint *)0x9 < puVar39) {
            puVar28 = (uint *)0xa;
          }
          uVar4 = (uint)*pbVar11;
          if ((char)*pbVar11 < '\0') break;
code_r0x0c32d4ae:
          pbVar27 = (byte *)0x1;
code_r0x0c32ded2:
          uVar34 = 0;
          puVar28 = puVar26;
        }
        goto code_r0x0c32d34e;
      }
      break;
    case 5:
    case 9:
    case 0xb:
      uVar4 = (uint)puVar32 >> 3;
code_r0x0c32d066:
      func_0x0c595e30(iVar24,pbVar11,uVar4 * iVar21);
      *ppuVar31 = *ppuVar31 + uVar4;
      goto LAB_0c32cf8e;
    case 6:
      if (puVar32 != (uint *)0x0) {
        puVar39 = (uint *)(iVar24 + -4);
        puVar9 = puVar32;
        if ((uint *)0x9 < puVar32) {
          puVar9 = (uint *)0xa;
        }
        uVar4 = (uint)*pbVar11;
        puVar28 = (uint *)0x0;
        puVar14 = puVar28;
        if (-1 < (char)*pbVar11) goto code_r0x0c32d766;
code_r0x0c32d65c:
        if (puVar32 < (uint *)0x2) {
          puVar10 = (uint *)0x1;
          goto code_r0x0c32d6ee;
        }
        if (-1 < (char)pbVar11[1]) {
          if (puVar9 == (uint *)0x1) goto LAB_0c32cdd8;
          pbVar27 = (byte *)0x2;
          puVar28 = (uint *)((int)puVar14 + 1);
          uVar4 = uVar4 & 0x7f | (pbVar11[1] & 0x7f) << 7;
          goto code_r0x0c32d742;
        }
        if (puVar32 < (uint *)0x3) {
          puVar10 = (uint *)0x2;
code_r0x0c32d6ee:
          if (puVar9 == puVar10) goto LAB_0c32cdd8;
          uVar4 = (pbVar11[1] & 0x7f) << 7 | uVar4 & 0x7f;
          puVar28 = (uint *)((int)puVar14 + 1);
          pbVar27 = (byte *)((int)puVar10 + 1);
          if (puVar10 == (uint *)0x1) goto code_r0x0c32d742;
        }
        else {
          if ((char)pbVar11[2] < '\0') {
            if (puVar32 < (uint *)0x4) {
              puVar10 = (uint *)0x3;
            }
            else {
              if (-1 < (char)pbVar11[3]) {
                if (puVar9 != (uint *)0x3) {
                  pbVar27 = (byte *)0x4;
                  goto code_r0x0c32dc9e;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar32 < (uint *)0x5) {
                puVar10 = (uint *)0x4;
              }
              else {
                if (-1 < (char)pbVar11[4]) {
                  if (puVar9 != (uint *)0x4) {
                    pbVar27 = (byte *)0x5;
                    goto code_r0x0c32dc9e;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar32 < (uint *)0x6) {
                  puVar10 = (uint *)0x5;
                }
                else {
                  if (-1 < (char)pbVar11[5]) {
                    if (puVar9 != (uint *)0x5) {
                      pbVar27 = (byte *)0x6;
                      goto code_r0x0c32dc9e;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if (puVar32 < (uint *)0x7) {
                    puVar10 = (uint *)0x6;
                  }
                  else {
                    if (-1 < (char)pbVar11[6]) {
                      if (puVar9 != (uint *)0x6) {
                        pbVar27 = (byte *)0x7;
                        goto code_r0x0c32dc9e;
                      }
                      goto LAB_0c32cdd8;
                    }
                    if (puVar32 < (uint *)0x8) {
                      puVar10 = (uint *)0x7;
                    }
                    else {
                      if (-1 < (char)pbVar11[7]) {
                        if (puVar9 != (uint *)0x7) {
                          pbVar27 = (byte *)0x8;
                          goto code_r0x0c32dc9e;
                        }
                        goto LAB_0c32cdd8;
                      }
                      if (puVar32 < (uint *)0x9) {
                        puVar10 = (uint *)0x8;
                      }
                      else {
                        if (-1 < (char)pbVar11[8]) {
                          if (puVar9 != (uint *)0x8) {
                            pbVar27 = (byte *)0x9;
                            goto code_r0x0c32dc9e;
                          }
                          goto LAB_0c32cdd8;
                        }
                        if ((uint *)0x9 < puVar32) {
                          if ((char)pbVar11[9] < '\0') {
                            puVar10 = (uint *)0xa;
                            goto code_r0x0c32d6ee;
                          }
                          if (puVar9 != (uint *)0x9) {
                            pbVar27 = (byte *)0xa;
                            goto code_r0x0c32dc9e;
                          }
                          goto LAB_0c32cdd8;
                        }
                        puVar10 = (uint *)0x9;
                      }
                    }
                  }
                }
              }
            }
            goto code_r0x0c32d6ee;
          }
          if (puVar9 == (uint *)0x2) goto LAB_0c32cdd8;
          pbVar27 = (byte *)0x3;
code_r0x0c32dc9e:
          uVar4 = (pbVar11[1] & 0x7f) << 7 | uVar4 & 0x7f;
        }
        puVar28 = (uint *)((int)puVar14 + 1);
        uVar4 = uVar4 | (pbVar11[2] & 0x7f) << 0xe;
        if (pbVar27 != (byte *)0x3) {
          uVar34 = (pbVar11[3] & 0x7f) << 0x15;
          uVar4 = uVar4 | uVar34;
          if (pbVar27 != (byte *)0x4) {
            uVar34 = (uint)pbVar11[4];
          }
          if (pbVar27 != (byte *)0x4) {
            uVar4 = uVar4 | uVar34 << 0x1c;
          }
        }
code_r0x0c32d742:
        while( true ) {
          puVar32 = (uint *)((int)puVar32 - (int)pbVar27);
          puVar39 = puVar39 + 1;
          *puVar39 = uVar4;
          pbVar11 = pbVar11 + (int)pbVar27;
          if (puVar32 == (uint *)0x0) goto code_r0x0c32dae8;
          puVar9 = puVar32;
          if ((uint *)0x9 < puVar32) {
            puVar9 = (uint *)0xa;
          }
          uVar4 = (uint)*pbVar11;
          puVar14 = puVar28;
          if ((char)*pbVar11 < '\0') break;
code_r0x0c32d766:
          pbVar27 = (byte *)0x1;
          puVar28 = (uint *)((int)puVar28 + 1);
        }
        goto code_r0x0c32d65c;
      }
      break;
    case 0xc:
      if (puVar32 != (uint *)0x0) {
        puVar39 = puVar32;
        if ((uint *)0x9 < puVar32) {
          puVar39 = (uint *)0xa;
        }
        puVar9 = (uint *)(iVar24 + -4);
        uVar4 = (uint)*pbVar11;
        puVar28 = (uint *)0x0;
        if (-1 < (char)*pbVar11) goto code_r0x0c32d62a;
        while( true ) {
          if ((puVar32 < (uint *)0x2) || (-1 < (char)pbVar11[1])) {
            puVar14 = (uint *)0x1;
          }
          else if ((puVar32 < (uint *)0x3) || (-1 < (char)pbVar11[2])) {
            puVar14 = (uint *)0x2;
          }
          else if ((puVar32 < (uint *)0x4) || (-1 < (char)pbVar11[3])) {
            puVar14 = (uint *)0x3;
          }
          else if ((puVar32 < (uint *)0x5) || (-1 < (char)pbVar11[4])) {
            puVar14 = (uint *)0x4;
          }
          else if ((puVar32 < (uint *)0x6) || (-1 < (char)pbVar11[5])) {
            puVar14 = (uint *)0x5;
          }
          else if ((puVar32 < (uint *)0x7) || (-1 < (char)pbVar11[6])) {
            puVar14 = (uint *)0x6;
          }
          else if ((puVar32 < (uint *)0x8) || (-1 < (char)pbVar11[7])) {
            puVar14 = (uint *)0x7;
          }
          else if ((puVar32 < (uint *)0x9) || (-1 < (char)pbVar11[8])) {
            puVar14 = (uint *)0x8;
          }
          else if (puVar32 < (uint *)0xa) {
            puVar14 = (uint *)0x9;
          }
          else if ((char)pbVar11[9] < '\0') {
            puVar14 = (uint *)0xa;
          }
          else {
            puVar14 = (uint *)0x9;
          }
          if (puVar14 == puVar39) break;
          pbVar27 = (byte *)((int)puVar14 + 1);
          puVar28 = (uint *)((int)puVar28 + 1);
          if (((uVar4 & 0x7f) == 0) && (uVar4 = pbVar11[1] & 0x7f, (pbVar11[1] & 0x7f) == 0)) {
            if (pbVar27 != (byte *)0x2) {
              uVar4 = pbVar11[2] & 0x7f;
              if ((pbVar11[2] & 0x7f) != 0) goto code_r0x0c32db2c;
              if (pbVar27 != (byte *)0x3) {
                uVar4 = pbVar11[3] & 0x7f;
                if ((pbVar11[3] & 0x7f) != 0) goto code_r0x0c32db2c;
                if (pbVar27 != (byte *)0x4) {
                  if ((pbVar11[4] & 0x7f) != 0) goto code_r0x0c32db2c;
                  if (pbVar27 == (byte *)0x5) {
code_r0x0c32dbd2:
                    uVar4 = 0;
                  }
                  else {
                    uVar4 = pbVar11[5] & 0x7f;
                    if ((pbVar11[5] & 0x7f) != 0) goto code_r0x0c32db2c;
                    if (pbVar27 != (byte *)0x6) {
                      uVar4 = pbVar11[6] & 0x7f;
                      if ((pbVar11[6] & 0x7f) != 0) goto code_r0x0c32db2c;
                      if (pbVar27 != (byte *)0x7) {
                        uVar4 = pbVar11[7] & 0x7f;
                        if ((pbVar11[7] & 0x7f) != 0) goto code_r0x0c32db2c;
                        if (pbVar27 != (byte *)0x8) {
                          uVar4 = pbVar11[8] & 0x7f;
                          if ((pbVar11[8] & 0x7f) != 0) goto code_r0x0c32db2c;
                          if (pbVar27 != (byte *)0x9) {
                            if ((pbVar11[9] & 0x7f) != 0) goto code_r0x0c32db2c;
                            if (pbVar27 != (byte *)0xb) {
                              pbVar27 = (byte *)0xa;
                              goto code_r0x0c32dbd2;
                            }
                            uVar4 = pbVar11[10] & 0x7f;
                            if ((pbVar11[10] & 0x7f) != 0) {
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
            puVar32 = (uint *)((int)puVar32 - (int)pbVar27);
            puVar9 = puVar9 + 1;
            *puVar9 = uVar4;
            pbVar11 = pbVar11 + (int)pbVar27;
            if (puVar32 == (uint *)0x0) goto code_r0x0c32dae8;
            puVar39 = puVar32;
            if ((uint *)0x9 < puVar32) {
              puVar39 = (uint *)0xa;
            }
            uVar4 = (uint)*pbVar11;
            if ((char)*pbVar11 < '\0') break;
code_r0x0c32d62a:
            if (uVar4 != 0) {
              uVar4 = 1;
            }
            pbVar27 = (byte *)0x1;
            puVar28 = (uint *)((int)puVar28 + 1);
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
    uVar41 = FUN_0ca3dfe4(0x2cbf7ddc,0xb2e);
    puVar18 = (uint *)((ulonglong)uVar41 >> 0x20);
    iVar21 = (int)uVar41;
    iVar24 = *(int *)(iVar21 + 8);
    uVar34 = *(uint *)(iVar21 + 0xc);
    puVar33 = *(uint **)(iVar21 + 0x10);
    cVar1 = *(char *)(iVar21 + 4);
    switch(*(undefined1 *)(iVar24 + 9)) {
    case 0:
    case 6:
    case 0xd:
      if (cVar1 == '\0') {
        uVar4 = (byte)*puVar33 & 0x7f;
        if (((1 < uVar34) &&
            (uVar4 = uVar4 | (*(byte *)((int)puVar33 + 1) & 0x7f) << 7, uVar34 != 2)) &&
           (uVar4 = uVar4 | (*(byte *)((int)puVar33 + 2) & 0x7f) << 0xe, uVar34 != 3)) {
          pbVar11 = (byte *)((int)puVar33 + 3);
          if (uVar34 != 4) {
            puVar33 = (uint *)(uint)(byte)puVar33[1];
          }
          uVar4 = uVar4 | (*pbVar11 & 0x7f) << 0x15;
          if (uVar34 != 4) {
            uVar4 = uVar4 | (int)puVar33 << 0x1c;
          }
        }
        *puVar18 = uVar4;
        return (uint *)0x1;
      }
      break;
    case 1:
      if (cVar1 == '\0') {
        uVar4 = (byte)*puVar33 & 0x7f;
        if (((1 < uVar34) &&
            (uVar4 = uVar4 | (*(byte *)((int)puVar33 + 1) & 0x7f) << 7, uVar34 != 2)) &&
           (uVar4 = uVar4 | (*(byte *)((int)puVar33 + 2) & 0x7f) << 0xe, uVar34 != 3)) {
          pbVar11 = (byte *)((int)puVar33 + 3);
          if (uVar34 != 4) {
            puVar33 = (uint *)(uint)(byte)puVar33[1];
          }
          uVar4 = uVar4 | (*pbVar11 & 0x7f) << 0x15;
          if (uVar34 != 4) {
            uVar4 = uVar4 | (int)puVar33 << 0x1c;
          }
        }
        *puVar18 = (int)(uVar4 << 0x1f) >> 0x1f ^ uVar4 >> 1;
        return (uint *)0x1;
      }
      break;
    case 2:
    case 7:
    case 10:
      if (cVar1 == '\x05') {
        *puVar18 = *puVar33;
        return (uint *)0x1;
      }
      break;
    case 3:
    case 8:
      if (cVar1 == '\0') {
        uVar41 = FUN_0c32acc8(uVar34,puVar33);
        *(undefined8 *)puVar18 = uVar41;
        return (uint *)0x1;
      }
      break;
    case 4:
      if (cVar1 == '\0') {
        uVar42 = FUN_0c32acc8(uVar34,puVar33);
        uVar4 = ((int)uVar42 << 0x1f) >> 0x1f;
        *puVar18 = uVar4 ^ (uint)(uVar42 >> 1);
        puVar18[1] = uVar4 ^ (uint)((uVar42 >> 1) >> 0x20);
        return (uint *)0x1;
      }
      break;
    case 5:
    case 9:
    case 0xb:
      if (cVar1 == '\x01') {
        uVar4 = puVar33[1];
        *puVar18 = *puVar33;
        puVar18[1] = uVar4;
        return (uint *)0x1;
      }
      break;
    case 0xc:
      if (uVar34 != 0) {
        pbVar11 = (byte *)((int)puVar33 + -1);
        goto code_r0x0c32e1d6;
      }
      uVar4 = 0;
      goto code_r0x0c32e1e2;
    case 0xe:
      bVar17 = *(byte *)(iVar21 + 5);
      if (cVar1 == '\x02') {
        if (((uVar4 != 0) && (*puVar18 != 0)) && (*puVar18 != *(uint *)(iVar24 + 0x18))) {
          (*(code *)puVar16[1])(puVar16[2]);
        }
        iVar21 = uVar34 - bVar17;
        uVar4 = (*(code *)*puVar16)(puVar16[2],iVar21 + 1);
        *puVar18 = uVar4;
        if (uVar4 != 0) {
          func_0x0c595e30(uVar4,(byte *)((int)puVar33 + (uint)bVar17),iVar21);
          *(undefined1 *)(*puVar18 + iVar21) = 0;
          return (uint *)0x1;
        }
      }
      break;
    case 0xf:
      uVar37 = (uint)*(byte *)(iVar21 + 5);
      if (cVar1 == '\x02') {
        if (((uVar4 != 0) && (puVar18[1] != 0)) &&
           ((*(int *)(iVar24 + 0x18) == 0 || (puVar18[1] != *(uint *)(*(int *)(iVar24 + 0x18) + 4)))
           )) {
          (*(code *)puVar16[1])(puVar16[2]);
        }
        uVar4 = uVar34 - uVar37;
        if (uVar37 < uVar34) {
          uVar34 = (*(code *)*puVar16)(puVar16[2],uVar4);
          puVar18[1] = uVar34;
          if (uVar34 == 0) {
            return (uint *)0x0;
          }
          func_0x0c595e30(uVar34,(byte *)((int)puVar33 + uVar37),uVar4);
        }
        else {
          puVar18[1] = 0;
        }
        *puVar18 = uVar4;
        return (uint *)0x1;
      }
      break;
    case 0x10:
      uVar37 = (uint)*(byte *)(iVar21 + 5);
      if (cVar1 == '\x02') {
        uVar36 = *(uint *)(iVar24 + 0x18);
        if (uVar34 < uVar37) {
          if (uVar4 != 0) {
            uVar4 = *puVar18;
            if (uVar4 == 0) {
              return (uint *)0x0;
            }
            if (uVar36 != uVar4) {
              FUN_0c32c594(uVar4,puVar16);
            }
          }
          *puVar18 = 0;
        }
        else {
          puVar33 = (uint *)FUN_0c32c76c(*(undefined4 *)(iVar24 + 0x14),puVar16,uVar34 - uVar37,
                                         (byte *)((int)puVar33 + uVar37));
          if (((uVar4 == 0) || (uVar4 = *puVar18, uVar4 == 0)) || (uVar4 == uVar36)) {
            puVar35 = puVar33;
            if (puVar33 != (uint *)0x0) {
              puVar35 = (uint *)0x1;
            }
            *puVar18 = (uint)puVar33;
            return puVar35;
          }
          if (puVar33 != (uint *)0x0) {
            puVar35 = (uint *)FUN_0c32ad6c(uVar4,puVar33,puVar16);
            FUN_0c32c594(*puVar18,puVar16);
            if (puVar35 != (uint *)0x0) {
              puVar35 = (uint *)0x1;
            }
            *puVar18 = (uint)puVar33;
            return puVar35;
          }
          FUN_0c32c594(uVar4,puVar16);
          *puVar18 = 0;
        }
      }
    }
    return (uint *)0x0;
  }
  goto code_r0x0c32daec;
code_r0x0c32bdee:
  puVar18 = (uint *)(iVar21 + -4);
  in_r12 = (uint *)(iVar21 + (int)puVar35 * 4 + -4);
  puStack_44 = unaff_r9;
  do {
    puVar18 = puVar18 + 1;
    puVar35 = (uint *)*puVar18;
    if ((int)puVar35 < 0) {
      pbVar11 = (byte *)((int)unaff_r5 + 5);
      pbVar11[0] = 0xff;
      pbVar11[1] = 0xff;
      pbVar11[2] = 0xff;
      pbVar11[3] = 0xff;
      *(byte *)((int)unaff_r5 + 9) = 1;
      unaff_r6 = (uint *)((uint)puVar35 >> 0x15);
      *unaff_r5 = (uint)puVar35 & 0xff | ((uint)puVar35 >> 7 & 0xff) << 8 |
                  ((uint)puVar35 >> 0xe & 0xff) << 0x10 | (int)unaff_r6 << 0x18 | 0x80808080;
      *(byte *)(unaff_r5 + 1) = (byte)((uint)puVar35 >> 0x1c) | 0xf0;
      puVar33 = (uint *)0xa;
      goto LAB_0c32be28;
    }
    puVar26 = unaff_r5;
    puVar33 = unaff_r4;
    if ((uint *)0x7f < puVar35) {
      *(byte *)unaff_r5 = (byte)puVar35 | 0x80;
      if (puVar35 < (uint *)0x4000) {
        puVar26 = (uint *)((int)unaff_r5 + 1);
        puVar33 = (uint *)0x2;
        puVar35 = (uint *)((uint)puVar35 >> 7);
      }
      else {
        *(byte *)((int)unaff_r5 + 1) = (byte)(uint *)((uint)puVar35 >> 7) | 0x80;
        if (puVar35 < (uint *)0x200000) {
          puVar26 = (uint *)((int)unaff_r5 + 2);
          puVar33 = (uint *)0x3;
          puVar35 = (uint *)((uint)puVar35 >> 0xe);
        }
        else {
          *(byte *)((int)unaff_r5 + 2) = (byte)(uint *)((uint)puVar35 >> 0xe) | 0x80;
          if (puVar35 < (uint *)0x10000000) {
            puVar26 = (uint *)((int)unaff_r5 + 3);
            puVar33 = (uint *)0x4;
            puVar35 = (uint *)((uint)puVar35 >> 0x15);
          }
          else {
            *(byte *)((int)unaff_r5 + 3) = (byte)(uint *)((uint)puVar35 >> 0x15) | 0x80;
            puVar26 = unaff_r5 + 1;
            puVar33 = (uint *)0x5;
            puVar35 = (uint *)((uint)puVar35 >> 0x1c);
          }
        }
      }
    }
    while( true ) {
      *(byte *)puVar26 = (byte)puVar35;
LAB_0c32be28:
      puVar33 = (uint *)((int)unaff_r5 + (int)puVar33);
      unaff_r5 = puVar33;
      unaff_r9 = puStack_44;
      if (puVar18 != in_r12) break;
LAB_0c32bd36:
      unaff_r5 = (uint *)((int)puVar33 - (int)puStack_30);
      bVar17 = (byte)unaff_r5;
      puVar35 = puStack_38;
      if ((uint *)0x7f < unaff_r5) {
        if (unaff_r5 < (uint *)0x4000) {
          if (puStack_38 != (uint *)0x2) {
            if (puStack_38 != (uint *)0x1) goto LAB_0c32bf50;
            puStack_34 = (uint *)((int)puStack_34 + 1);
            func_0x0c595c58((byte *)((int)unaff_r8 + (int)puStack_34),puStack_30,unaff_r5);
          }
          *(byte *)((int)unaff_r8 + (int)puStack_40) = bVar17 | 0x80;
          pbVar11 = (byte *)((int)unaff_r8 + (int)puStack_40) + 1;
          bVar17 = (byte)((uint)unaff_r5 >> 7);
          goto LAB_0c32bda2;
        }
        if (unaff_r5 < (uint *)0x200000) {
          if (puStack_38 == (uint *)0x3) goto LAB_0c32bf9c;
          puVar18 = (uint *)0x3;
LAB_0c32bd64:
          puVar35 = (uint *)((int)puStack_38 + 1);
          if (puVar18 != (uint *)((int)puStack_38 + 1)) goto LAB_0c32bf50;
          puStack_34 = (uint *)((int)puStack_34 + 1);
          func_0x0c595c58((byte *)((int)unaff_r8 + (int)puStack_34),puStack_30,unaff_r5);
          *(byte *)((int)unaff_r8 + (int)puStack_40) = bVar17 | 0x80;
          pbVar11 = (byte *)((int)unaff_r8 + (int)puStack_40);
        }
        else {
          if (unaff_r5 < (uint *)0x10000000) {
            if (puStack_38 == (uint *)0x4) goto LAB_0c32bf9c;
            puVar18 = (uint *)0x4;
            goto LAB_0c32bd64;
          }
          if (puStack_38 != (uint *)0x5) {
            puVar18 = (uint *)0x5;
            goto LAB_0c32bd64;
          }
LAB_0c32bf9c:
          pbVar11 = (byte *)((int)puStack_40 + (int)unaff_r8);
          *pbVar11 = bVar17 | 0x80;
        }
        pbVar11[1] = (byte)((uint)unaff_r5 >> 7) | 0x80;
        bVar17 = (byte)((uint)unaff_r5 >> 0xe);
        if (unaff_r5 < (uint *)0x200000) {
          pbVar11 = pbVar11 + 2;
        }
        else {
          pbVar11[2] = bVar17 | 0x80;
          bVar17 = (byte)((uint)unaff_r5 >> 0x15);
          if (unaff_r5 < (uint *)0x10000000) {
            pbVar11 = pbVar11 + 3;
          }
          else {
            pbVar11[3] = bVar17 | 0x80;
            pbVar11 = pbVar11 + 4;
            bVar17 = (byte)((uint)unaff_r5 >> 0x1c);
          }
        }
LAB_0c32bda2:
        *pbVar11 = bVar17;
        unaff_r11 = (uint *)((int)puStack_34 + (int)((int)unaff_r5 + (int)unaff_r11));
        unaff_r9 = (uint *)((int)unaff_r9 + 1);
        puVar33 = (uint *)*param_1;
        unaff_r5 = (uint *)puVar33[6];
        if (unaff_r9 < unaff_r5) goto LAB_0c32b9b0;
        goto LAB_0c32bae0;
      }
      if (puStack_38 == (uint *)0x1) {
        pbVar11 = (byte *)((int)puStack_40 + (int)unaff_r8);
        goto LAB_0c32bda2;
      }
LAB_0c32bf50:
      puVar18 = (uint *)FUN_0ca3dfe4(0x2cbf7ddc,0x59f,0);
      puVar26 = unaff_r5;
      puVar33 = unaff_r4;
    }
  } while( true );
LAB_0c32c5cc:
  iVar21 = (int)puVar32 * (int)puVar26 + piVar29[7];
  if ((-1 < *(int *)(iVar21 + 0x1c) << 0x1d) ||
     (*(int *)(iVar21 + 4) == *(int *)((int)puVar16 + *(int *)(iVar21 + 0xc)))) {
    if (*(char *)(iVar21 + 8) == '\x02') {
      puVar18 = *(uint **)((int)puVar16 + *(int *)(iVar21 + 0x10));
      if (puVar18 == (uint *)0x0) goto LAB_0c32c5f8;
      cVar1 = *(char *)(iVar21 + 9);
      iVar12 = *(int *)((int)puVar16 + *(int *)(iVar21 + 0xc));
      if (cVar1 == '\x0e') {
LAB_0c32c6d0:
        puVar33 = puVar18;
        if (iVar12 != 0) {
          puVar35 = puVar18 + -1;
          iVar21 = 0;
          puStack_98 = puVar16;
          puStack_94 = puVar18;
          do {
            puVar35 = puVar35 + 1;
            if (*puVar35 != 0) {
              (**(code **)(iVar24 + 4))(*(undefined4 *)(iVar24 + 8));
            }
            iVar21 = iVar21 + 1;
            puVar33 = puStack_94;
            puVar16 = puStack_98;
          } while (iVar12 != iVar21);
        }
      }
      else {
        puVar33 = puVar18;
        if (cVar1 == '\x0f') {
          if (iVar12 != 0) {
            iVar21 = 0;
            puStack_98 = puVar16;
            puStack_94 = puVar18;
            do {
              if (puVar18[iVar21 * 2 + 1] != 0) {
                (**(code **)(iVar24 + 4))(*(undefined4 *)(iVar24 + 8));
              }
              iVar21 = iVar21 + 1;
              puVar33 = puStack_94;
              puVar16 = puStack_98;
            } while (iVar12 != iVar21);
          }
        }
        else if ((cVar1 == '\x10') && (iVar12 != 0)) {
          puVar18 = puVar18 + -1;
          iVar21 = 0;
          puStack_98 = puVar16;
          puStack_94 = puVar26;
          do {
            puVar18 = puVar18 + 1;
            iVar21 = iVar21 + 1;
            FUN_0c32c594(*puVar18,iVar24);
            puVar16 = puStack_98;
            puVar26 = puStack_94;
          } while (iVar12 != iVar21);
        }
      }
      (**(code **)(iVar24 + 4))(*(undefined4 *)(iVar24 + 8),puVar33);
      puVar33 = (uint *)piVar29[6];
      puVar26 = (uint *)((int)puVar26 + 1);
      if (puVar33 <= puVar26) goto LAB_0c32c5fe;
      goto LAB_0c32c5cc;
    }
    cVar1 = *(char *)(iVar21 + 9);
    if (cVar1 != '\x0e') {
      if (cVar1 == '\x0f') {
        iVar12 = *(int *)((int)puVar16 + *(int *)(iVar21 + 0x10) + 4);
        if ((iVar12 != 0) &&
           ((*(int *)(iVar21 + 0x18) == 0 || (*(int *)(*(int *)(iVar21 + 0x18) + 4) != iVar12))))
        goto LAB_0c32c67c;
      }
      else if (((cVar1 == '\x10') &&
               (iVar12 = *(int *)((int)puVar16 + *(int *)(iVar21 + 0x10)), iVar12 != 0)) &&
              (*(int *)(iVar21 + 0x18) != iVar12)) {
        FUN_0c32c594(iVar12,iVar24);
        puVar33 = (uint *)piVar29[6];
      }
      goto LAB_0c32c5f8;
    }
    iVar12 = *(int *)((int)puVar16 + *(int *)(iVar21 + 0x10));
    if ((iVar12 != 0) && (*(int *)(iVar21 + 0x18) != iVar12)) {
LAB_0c32c67c:
      (**(code **)(iVar24 + 4))(*(undefined4 *)(iVar24 + 8));
      puVar33 = (uint *)piVar29[6];
      puVar26 = (uint *)((int)puVar26 + 1);
      if (puVar33 <= puVar26) goto LAB_0c32c5fe;
      goto LAB_0c32c5cc;
    }
  }
LAB_0c32c5f8:
  puVar26 = (uint *)((int)puVar26 + 1);
  if (puVar33 <= puVar26) goto LAB_0c32c5fe;
  goto LAB_0c32c5cc;
code_r0x0c32ca8e:
  pcVar22 = (code *)ppuStack_1fc[6];
  ppuVar31 = ppuStack_1fc;
  puVar33 = puStack_1ec;
  puStack_1e4 = puStack_1f8;
  puStack_1f8 = unaff_r11;
  if (pcVar22 != (code *)0x0) goto LAB_0c32caa8;
  goto code_r0x0c32ce26;
  while (pcVar23 = pcVar23 + 1, pcVar23 < pcVar22) {
LAB_0c32cdc6:
    if (puVar6[(int)pcVar23 * 0x2c + 8] == '\x02') {
      iVar21 = (int)pcVar23 * 0x2c;
      pcVar23 = pcVar23 + 1;
      *(uint *)((int)puStack_1f4 + *(int *)(puVar6 + iVar21 + 0xc)) = bVar17 & 1;
      pcVar22 = (code *)ppuVar31[6];
      if (pcVar22 <= pcVar23) break;
      puVar6 = ppuVar31[7];
      goto LAB_0c32cdc6;
    }
  }
  goto LAB_0c32cdd8;
code_r0x0c32dae8:
  puVar6 = *ppuVar31;
  puVar32 = puVar28;
  goto code_r0x0c32daec;
code_r0x0c32db80:
  puVar6 = *ppuVar31;
  puVar32 = puVar9;
code_r0x0c32daec:
  *ppuVar31 = (byte *)((int)puVar32 + (int)puVar6);
LAB_0c32cf8e:
  puVar18 = (uint *)((int)puVar18 + 1);
  pcVar23 = pcVar23 + 0x14;
  if (puStack_1f0 <= puVar18) goto code_r0x0c32cf9c;
  goto LAB_0c32ce6c;
code_r0x0c32d96c:
  pcVar22 = pcVar40 + ((int)pcVar20 - (int)pcVar15);
  goto LAB_0c32ced4;
code_r0x0c32cf9c:
  pcStack_20c = pcStack_20c + 1;
  if (pcStack_1e8 < pcStack_20c) {
LAB_0c32cfaa:
    pcVar22 = (code *)0x1;
    if (pcStack_1e8 != (code *)0x0) {
      do {
        ppuStack_1fc = ppuStack_1fc + 1;
        if (*ppuStack_1fc != (undefined1 *)0x0) {
          (*(code *)puVar33[1])(puVar33[2]);
        }
        pcVar22 = pcVar22 + 1;
      } while (pcVar22 <= pcStack_1e8);
    }
    if (puStack_1e4 != (uint *)0x0) {
      (*(code *)puVar33[1])(puVar33[2],puStack_200);
      return puStack_1f4;
    }
    return puStack_1f4;
  }
  goto LAB_0c32ce50;
LAB_0c32c5fe:
  uVar4 = puVar16[1];
  iVar21 = puVar16[2];
  uVar34 = 0;
  if (uVar4 != 0) {
    do {
      while (*(int *)(iVar21 + uVar34 * 0x10 + 0xc) == 0) {
        uVar34 = uVar34 + 1;
        if (uVar4 <= uVar34) goto LAB_0c32c61e;
      }
      (**(code **)(iVar24 + 4))(*(undefined4 *)(iVar24 + 8));
      uVar4 = puVar16[1];
      uVar34 = uVar34 + 1;
      iVar21 = puVar16[2];
    } while (uVar34 < uVar4);
  }
LAB_0c32c61e:
  if (iVar21 != 0) {
    (**(code **)(iVar24 + 4))(*(undefined4 *)(iVar24 + 8),iVar21);
  }
                    /* WARNING: Could not recover jumptable at 0x0c32c636. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar18 = (uint *)(**(code **)(iVar24 + 4))(*(undefined4 *)(iVar24 + 8),puVar16);
  return puVar18;
  while ((byte *)((uVar34 - 1) + (int)puVar33) != pbVar11) {
code_r0x0c32e1d6:
    pbVar11 = pbVar11 + 1;
    uVar4 = *pbVar11 & 0x7f;
    if ((*pbVar11 & 0x7f) != 0) {
      uVar4 = 1;
      break;
    }
  }
code_r0x0c32e1e2:
  *puVar18 = uVar4;
  return (uint *)0x1;
}


