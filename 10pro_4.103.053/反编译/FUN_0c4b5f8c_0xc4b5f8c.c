// FUN_0c4b5f8c @ 0xc4b5f8c  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c4b5f8c(byte *param_1,uint *param_2)

{
  undefined1 uVar1;
  uint *puVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *extraout_r1;
  byte *extraout_r1_00;
  byte *pbVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  byte *unaff_r6;
  undefined1 *puVar14;
  byte bVar15;
  byte *unaff_r8;
  int iVar16;
  int *piVar17;
  byte *unaff_r9;
  uint uVar18;
  byte *unaff_r10;
  uint uVar19;
  byte *unaff_r11;
  uint *in_r12;
  bool bVar20;
  undefined8 uVar21;
  byte *pbStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  puVar11 = (undefined1 *)(uint)*(ushort *)(param_1 + 0xe);
  switch((uint)puVar11 & 7) {
  case 0:
    FUN_0c415304(param_2,0);
    param_1 = (byte *)*param_2;
    puVar9 = *(undefined1 **)(param_1 + 0xc);
    puVar11 = *(undefined1 **)(param_1 + 0x10);
    if (puVar11 < puVar9 + 4) {
      iVar16 = *(int *)(param_1 + 8);
      if (iVar16 == 0) {
        if (*(int *)param_1 == 0) {
          uVar7 = FUN_0c9c1e5c(1);
          puVar9 = *(undefined1 **)(param_1 + 0xc);
          *(undefined4 *)param_1 = uVar7;
          *(undefined4 *)(param_1 + 4) = uVar7;
          iVar16 = *(int *)(param_1 + 8);
        }
        pbVar3 = *(byte **)(param_1 + 0x14);
      }
      else {
        pbVar3 = puVar11 + (((uint)(puVar11 + (1 - iVar16)) >> 1) - iVar16);
      }
      unaff_r8 = puVar9 + -iVar16;
      pbVar8 = unaff_r8 + 4;
      if (unaff_r8 + 4 < pbVar3) {
        pbVar8 = pbVar3;
      }
      unaff_r6 = pbVar8;
      if (pbVar8 == (byte *)0x0) goto code_r0x0c4b6962;
      unaff_r6 = (byte *)norflash_calib_magic_word_valid_3(iVar16,pbVar8);
      goto code_r0x0c4b66a4;
    }
    break;
  case 1:
    pbVar3 = (byte *)param_2[3];
    param_1 = (byte *)param_2[4];
    if (param_1 != pbVar3) {
      if ((uint)((int)param_1 - (int)pbVar3) < 8) {
code_r0x0c4b6514:
        uVar18 = 0;
        pbVar13 = &UNK_0c4b651f;
        uVar21 = FUN_0ca3dfe4(0x2cc09334,0x90);
        pbVar8 = unaff_r8;
code_r0x0c4b651e:
        iVar16 = (int)uVar21;
        if (pbVar13 <= unaff_r11) {
          *(byte **)((int)((ulonglong)uVar21 >> 0x20) + 0xc) = pbVar13;
          *(byte *)in_r12 = 0x5c;
          in_r12 = (uint *)*param_2;
          puVar11 = (undefined1 *)in_r12[3];
          unaff_r11 = puVar11 + 1;
          if ((byte *)in_r12[4] < unaff_r11) goto LAB_0c4b6398;
          in_r12[3] = (uint)unaff_r11;
          *puVar11 = (char)unaff_r10;
          unaff_r8 = pbVar3;
          if (unaff_r10 == (byte *)0x75) {
            uVar19 = *param_2;
            puVar11 = *(undefined1 **)(uVar19 + 0xc);
            puVar9 = puVar11 + 1;
            if (*(undefined1 **)(uVar19 + 0x10) < puVar9) goto LAB_0c4b6398;
            *(undefined1 **)(uVar19 + 0xc) = puVar9;
            *puVar11 = 0x30;
            uVar19 = *param_2;
            puVar11 = *(undefined1 **)(uVar19 + 0xc);
            puVar9 = puVar11 + 1;
            if (*(undefined1 **)(uVar19 + 0x10) < puVar9) goto LAB_0c4b6398;
            *(undefined1 **)(uVar19 + 0xc) = puVar9;
            *puVar11 = 0x30;
            in_r12 = (uint *)*param_2;
            pbVar13 = (byte *)in_r12[3];
            bVar15 = *(byte *)((uVar18 >> 4) + 0x2cdabf4c);
            unaff_r11 = (byte *)(uint)bVar15;
            pbVar3 = pbVar13 + 1;
            if ((byte *)in_r12[4] < pbVar3) goto LAB_0c4b6398;
            in_r12[3] = (uint)pbVar3;
            *pbVar13 = bVar15;
            bVar15 = *(byte *)((uVar18 & 0xf) + 0x2cdabf4c);
            unaff_r10 = (byte *)(uint)bVar15;
            uVar18 = *param_2;
            pbVar3 = *(byte **)(uVar18 + 0xc);
            pbVar13 = pbVar3 + 1;
            if (*(byte **)(uVar18 + 0x10) < pbVar13) goto LAB_0c4b6398;
            *(byte **)(uVar18 + 0xc) = pbVar13;
            *pbVar3 = bVar15;
          }
code_r0x0c4b6276:
          unaff_r6 = pbStack_34;
          if (param_1 <= unaff_r8 + -(int)pbVar8) {
code_r0x0c4b6280:
            uVar18 = *param_2;
            puVar9 = *(undefined1 **)(uVar18 + 0xc);
            puVar11 = puVar9 + 1;
            if (*(undefined1 **)(uVar18 + 0x10) < puVar11) goto LAB_0c4b6398;
            *(undefined1 **)(uVar18 + 0xc) = puVar11;
            *puVar9 = 0x22;
            iVar16 = FUN_0c4b5f8c(unaff_r6 + 0x10,param_2);
            if (iVar16 == 0) {
              return 0;
            }
            puVar11 = (undefined1 *)(uint)*(ushort *)(unaff_r9 + 0xe);
            if (puVar11 != (undefined1 *)0x3) {
              FUN_0ca3dfe4(0x2cc09220,0x437,0);
              puVar9 = extraout_r1;
              goto code_r0x0c4b674c;
            }
            pbVar3 = *(byte **)(unaff_r9 + 8);
            unaff_r6 = unaff_r6 + 0x20;
code_r0x0c4b61c4:
            unaff_r8 = unaff_r6;
            if (unaff_r6 == pbVar3 + *(int *)unaff_r9 * 0x20) {
              piVar17 = (int *)param_2[4];
              if ((int)piVar17 - param_2[3] < 8) {
                FUN_0ca3dfe4(0x2cc1c558,0xd6,0);
                goto LAB_0c4b6b72;
              }
              if ((char)piVar17[-1] == '\0') {
                param_2[4] = (uint)(piVar17 + -2);
                puVar11 = (undefined1 *)FUN_0c4b42d4(*param_2);
                *puVar11 = 0x7d;
                return 1;
              }
              FUN_0ca3dfe4(0x2cc1c558,0xd7,0);
              pbStack_34 = extraout_r1_00;
code_r0x0c4b6bba:
              FUN_0ca57f88();
              *(byte **)(unaff_r10 + 8) = pbStack_34;
              *(byte **)(unaff_r10 + 0xc) = unaff_r11;
              *(byte **)(unaff_r10 + 0x10) = pbStack_34;
              goto LAB_0c4b6398;
            }
            pbVar3 = (byte *)(uint)*(ushort *)(unaff_r6 + 0xe);
            puVar2 = in_r12;
            if ((*(ushort *)(unaff_r6 + 0xe) & 0x400) == 0) {
code_r0x0c4b67f6:
              pbVar8 = &UNK_0c4b6801;
              uVar21 = FUN_0ca3dfe4(0x2cc09220,0x6f3);
code_r0x0c4b6800:
              pbVar10 = (byte *)((ulonglong)uVar21 >> 0x20);
              pbVar13 = (byte *)uVar21;
              in_r12 = puVar2;
              if (pbVar10 < pbVar8) {
                iVar16 = *(int *)(unaff_r10 + 8);
                if (iVar16 == 0) {
                  if (*(int *)unaff_r10 == 0) {
                    uVar7 = FUN_0c9c1e5c(1);
                    iVar16 = *(int *)(unaff_r10 + 8);
                    puVar2 = *(uint **)(unaff_r10 + 0xc);
                    *(undefined4 *)unaff_r10 = uVar7;
                    *(undefined4 *)(unaff_r10 + 4) = uVar7;
                  }
                  pbVar10 = *(byte **)(unaff_r10 + 0x14);
                  in_r12 = puVar2;
                }
                else {
                  pbVar10 = pbVar10 + (((uint)(pbVar10 + (1 - iVar16)) >> 1) - iVar16);
                }
                unaff_r11 = (byte *)((int)in_r12 - iVar16);
                pbStack_34 = unaff_r11 + 1;
                if (unaff_r11 + 1 < pbVar10) {
                  pbStack_34 = pbVar10;
                }
                if (pbStack_34 == (byte *)0x0) goto code_r0x0c4b6bba;
                iVar16 = norflash_calib_magic_word_valid_3();
                pbVar13 = unaff_r11 + iVar16;
                pbVar8 = pbVar13 + 1;
                *(int *)(unaff_r10 + 8) = iVar16;
                *(byte **)(unaff_r10 + 0xc) = pbVar13;
                *(byte **)(unaff_r10 + 0x10) = pbStack_34 + iVar16;
                if (pbStack_34 + iVar16 < pbVar8) goto LAB_0c4b6398;
              }
              *(byte **)(unaff_r10 + 0xc) = pbVar8;
              *pbVar13 = 0x2c;
              uVar18 = *(uint *)(pbVar3 + -8);
            }
            else {
              bVar20 = (int)pbVar3 << 0x13 < 0;
              if (bVar20) {
                param_1 = (byte *)(uint)unaff_r6[0xd];
              }
              pbVar3 = (byte *)param_2[4];
              if (bVar20) {
                param_1 = (byte *)(0xd - (int)param_1);
              }
              else {
                param_1 = *(byte **)unaff_r6;
                unaff_r8 = *(byte **)(unaff_r6 + 8);
              }
              if (pbVar3 == (byte *)param_2[3]) {
                if ((byte)param_2[8] != 0) goto code_r0x0c4b697a;
                *(byte *)(param_2 + 8) = 1;
                goto code_r0x0c4b6214;
              }
              if ((uint)((int)pbVar3 - (int)param_2[3]) < 8) goto code_r0x0c4b6514;
              uVar18 = *(uint *)(pbVar3 + -8);
              if (uVar18 == 0) goto code_r0x0c4b620e;
              unaff_r10 = (byte *)*param_2;
              puVar2 = *(uint **)(unaff_r10 + 0xc);
              pbVar13 = *(byte **)(unaff_r10 + 0x10);
              uVar21 = *(undefined8 *)(unaff_r10 + 0xc);
              pbVar8 = (byte *)((int)puVar2 + 1);
              if (pbVar3[-4] != 0) goto code_r0x0c4b6800;
              if ((uVar18 & 1) == 0) {
                bVar15 = 0x2c;
              }
              else {
                bVar15 = 0x3a;
              }
              in_r12 = puVar2;
              if (pbVar13 < pbVar8) {
                iVar16 = *(int *)(unaff_r10 + 8);
                if (iVar16 == 0) {
                  if (*(int *)unaff_r10 == 0) {
                    uVar7 = FUN_0c9c1e5c(1);
                    iVar16 = *(int *)(unaff_r10 + 8);
                    puVar2 = *(uint **)(unaff_r10 + 0xc);
                    *(undefined4 *)unaff_r10 = uVar7;
                    *(undefined4 *)(unaff_r10 + 4) = uVar7;
                  }
                  pbVar13 = *(byte **)(unaff_r10 + 0x14);
                }
                else {
                  pbVar13 = pbVar13 + (((uint)(pbVar13 + (1 - iVar16)) >> 1) - iVar16);
                }
                unaff_r11 = (byte *)((int)puVar2 - iVar16);
                pbStack_34 = unaff_r11 + 1;
                if (unaff_r11 + 1 < pbVar13) {
                  pbStack_34 = pbVar13;
                }
                if (pbStack_34 == (byte *)0x0) goto code_r0x0c4b6bba;
                in_r12 = (uint *)norflash_calib_magic_word_valid_3();
                puVar2 = (uint *)((int)in_r12 + (int)unaff_r11);
                pbVar8 = (byte *)((int)puVar2 + 1);
                *(uint **)(unaff_r10 + 8) = in_r12;
                *(uint **)(unaff_r10 + 0xc) = puVar2;
                *(byte **)(unaff_r10 + 0x10) = pbStack_34 + (int)in_r12;
                if (pbStack_34 + (int)in_r12 < pbVar8) goto LAB_0c4b6398;
              }
              *(byte **)(unaff_r10 + 0xc) = pbVar8;
              *(byte *)puVar2 = bVar15;
              uVar18 = *(uint *)(pbVar3 + -8);
            }
code_r0x0c4b620e:
            *(uint *)(pbVar3 + -8) = uVar18 + 1;
code_r0x0c4b6214:
            unaff_r11 = (byte *)*param_2;
            unaff_r10 = (byte *)((int)param_1 * 6 + 2);
            puVar11 = *(undefined1 **)(unaff_r11 + 0xc);
            puVar9 = *(undefined1 **)(unaff_r11 + 0x10);
            if (puVar9 < puVar11 + (int)unaff_r10) {
              iVar16 = *(int *)(unaff_r11 + 8);
              if (iVar16 == 0) {
                if (*(int *)unaff_r11 == 0) {
                  uVar7 = FUN_0c9c1e5c(1);
                  iVar16 = *(int *)(unaff_r11 + 8);
                  puVar11 = *(undefined1 **)(unaff_r11 + 0xc);
                  *(undefined4 *)unaff_r11 = uVar7;
                  *(undefined4 *)(unaff_r11 + 4) = uVar7;
                }
                pbVar3 = *(byte **)(unaff_r11 + 0x14);
              }
              else {
                pbVar3 = puVar9 + (((uint)(puVar9 + (1 - iVar16)) >> 1) - iVar16);
              }
              pbStack_34 = puVar11 + -iVar16;
              unaff_r10 = unaff_r10 + (int)pbStack_34;
              if (unaff_r10 < pbVar3) {
                unaff_r10 = pbVar3;
              }
              if (unaff_r10 == (byte *)0x0) {
                FUN_0ca57f88();
                iVar16 = 0;
              }
              else {
                iVar16 = norflash_calib_magic_word_valid_3(iVar16,unaff_r10);
              }
              *(byte **)(unaff_r11 + 0xc) = pbStack_34 + iVar16;
              *(byte **)(unaff_r11 + 0x10) = unaff_r10 + iVar16;
              *(int *)(unaff_r11 + 8) = iVar16;
              unaff_r11 = (byte *)*param_2;
              puVar11 = *(undefined1 **)(unaff_r11 + 0xc);
              puVar9 = *(undefined1 **)(unaff_r11 + 0x10);
            }
            if (puVar9 < puVar11 + 1) goto LAB_0c4b6398;
            *(undefined1 **)(unaff_r11 + 0xc) = puVar11 + 1;
            *puVar11 = 0x22;
            if (param_1 != (byte *)0x0) goto code_r0x0c4b6244;
            goto code_r0x0c4b6280;
          }
          goto code_r0x0c4b624a;
        }
        goto LAB_0c4b6398;
      }
      if (*(uint *)(param_1 + -8) == 0) {
        iVar16 = 0;
        if (param_1[-4] != 0) goto code_r0x0c4b63b0;
      }
      else {
        unaff_r6 = (byte *)*param_2;
        pbVar13 = *(byte **)(unaff_r6 + 0xc);
        pbVar3 = *(byte **)(unaff_r6 + 0x10);
        pbVar8 = pbVar13 + 1;
        if (param_1[-4] == 0) {
          bVar20 = (*(uint *)(param_1 + -8) & 1) != 0;
          if (bVar20) {
            unaff_r8 = (byte *)0x3a;
          }
          bVar15 = (byte)unaff_r8;
          if (!bVar20) {
            bVar15 = 0x2c;
          }
          if (pbVar3 < pbVar8) {
            iVar16 = *(int *)(unaff_r6 + 8);
            if (iVar16 == 0) {
              if (*(int *)unaff_r6 == 0) {
                uVar7 = FUN_0c9c1e5c(1);
                iVar16 = *(int *)(unaff_r6 + 8);
                pbVar13 = *(byte **)(unaff_r6 + 0xc);
                *(undefined4 *)unaff_r6 = uVar7;
                *(undefined4 *)(unaff_r6 + 4) = uVar7;
              }
              pbVar3 = *(byte **)(unaff_r6 + 0x14);
            }
            else {
              pbVar3 = pbVar3 + (((uint)(pbVar3 + (1 - iVar16)) >> 1) - iVar16);
            }
            iVar4 = (int)pbVar13 - iVar16;
            pbVar10 = (byte *)(iVar4 + 1);
            if ((byte *)(iVar4 + 1) < pbVar3) {
              pbVar10 = pbVar3;
            }
            if (pbVar10 == (byte *)0x0) {
              FUN_0ca57f88(iVar16);
              unaff_r6[8] = 0;
              unaff_r6[9] = 0;
              unaff_r6[10] = 0;
              unaff_r6[0xb] = 0;
              *(int *)(unaff_r6 + 0xc) = iVar4;
              unaff_r6[0x10] = 0;
              unaff_r6[0x11] = 0;
              unaff_r6[0x12] = 0;
              unaff_r6[0x13] = 0;
              goto LAB_0c4b6398;
            }
            iVar16 = norflash_calib_magic_word_valid_3(iVar16,pbVar10);
            pbVar13 = (byte *)(iVar4 + iVar16);
            pbVar8 = pbVar13 + 1;
            *(int *)(unaff_r6 + 8) = iVar16;
            *(byte **)(unaff_r6 + 0xc) = pbVar13;
            *(byte **)(unaff_r6 + 0x10) = pbVar10 + iVar16;
            if (pbVar10 + iVar16 < pbVar8) goto LAB_0c4b6398;
          }
          *(byte **)(unaff_r6 + 0xc) = pbVar8;
          *pbVar13 = bVar15;
        }
        else {
          if (pbVar3 < pbVar8) {
            iVar16 = *(int *)(unaff_r6 + 8);
            if (iVar16 == 0) {
              if (*(int *)unaff_r6 == 0) {
                uVar7 = FUN_0c9c1e5c(1);
                iVar16 = *(int *)(unaff_r6 + 8);
                pbVar13 = *(byte **)(unaff_r6 + 0xc);
                *(undefined4 *)unaff_r6 = uVar7;
                *(undefined4 *)(unaff_r6 + 4) = uVar7;
              }
              pbVar3 = *(byte **)(unaff_r6 + 0x14);
            }
            else {
              pbVar3 = pbVar3 + (((uint)(pbVar3 + (1 - iVar16)) >> 1) - iVar16);
            }
            unaff_r9 = pbVar13 + -iVar16;
            unaff_r8 = unaff_r9 + 1;
            if (unaff_r9 + 1 < pbVar3) {
              unaff_r8 = pbVar3;
            }
            if (unaff_r8 == (byte *)0x0) goto code_r0x0c4b68a2;
            iVar16 = norflash_calib_magic_word_valid_3(iVar16,unaff_r8);
            pbVar13 = unaff_r9 + iVar16;
            pbVar8 = pbVar13 + 1;
            *(byte **)(unaff_r6 + 0xc) = pbVar13;
            *(byte **)(unaff_r6 + 0x10) = unaff_r8 + iVar16;
            *(int *)(unaff_r6 + 8) = iVar16;
            if (unaff_r8 + iVar16 < pbVar8) goto LAB_0c4b6398;
          }
          *(byte **)(unaff_r6 + 0xc) = pbVar8;
          *pbVar13 = 0x2c;
        }
        iVar16 = *(int *)(param_1 + -8);
        if ((param_1[-4] != 0) || (iVar16 << 0x1f < 0)) {
code_r0x0c4b63b0:
          *(int *)(param_1 + -8) = iVar16 + 1;
          goto code_r0x0c4b63b6;
        }
      }
      FUN_0ca3dfe4(0x2cc1c558,0x1c0,0);
      goto code_r0x0c4b6120;
    }
    if ((byte)param_2[8] == 0) {
      *(byte *)(param_2 + 8) = 1;
code_r0x0c4b63b6:
      param_1 = (byte *)*param_2;
      puVar9 = *(undefined1 **)(param_1 + 0xc);
      puVar11 = *(undefined1 **)(param_1 + 0x10);
      if (puVar11 < puVar9 + 5) {
code_r0x0c4b674c:
        iVar16 = *(int *)(param_1 + 8);
        if (iVar16 == 0) {
          if (*(int *)param_1 == 0) {
            uVar7 = FUN_0c9c1e5c(1);
            puVar9 = *(undefined1 **)(param_1 + 0xc);
            *(undefined4 *)param_1 = uVar7;
            *(undefined4 *)(param_1 + 4) = uVar7;
            iVar16 = *(int *)(param_1 + 8);
          }
          pbVar3 = *(byte **)(param_1 + 0x14);
        }
        else {
          pbVar3 = puVar11 + (((uint)(puVar11 + (1 - iVar16)) >> 1) - iVar16);
        }
        unaff_r8 = puVar9 + -iVar16;
        pbVar8 = unaff_r8 + 5;
        if (unaff_r8 + 5 < pbVar3) {
          pbVar8 = pbVar3;
        }
        unaff_r6 = pbVar8;
        if (pbVar8 == (byte *)0x0) goto code_r0x0c4b6986;
        unaff_r6 = (byte *)norflash_calib_magic_word_valid_3(iVar16,pbVar8);
        goto code_r0x0c4b6776;
      }
    }
    else {
code_r0x0c4b697a:
      FUN_0ca3dfe4(0x2cc1c558,0x1c4,0);
code_r0x0c4b6986:
      FUN_0ca57f88();
      pbVar8 = unaff_r6;
code_r0x0c4b6776:
      *(byte **)(param_1 + 0xc) = unaff_r6 + (int)unaff_r8;
      *(byte **)(param_1 + 0x10) = pbVar8 + (int)unaff_r6;
      *(byte **)(param_1 + 8) = unaff_r6;
      param_1 = (byte *)*param_2;
      puVar9 = *(undefined1 **)(param_1 + 0xc);
      puVar11 = *(undefined1 **)(param_1 + 0x10);
    }
    if (puVar11 < puVar9 + 1) goto LAB_0c4b6398;
    *(undefined1 **)(param_1 + 0xc) = puVar9 + 1;
    *puVar9 = 0x66;
    uVar18 = *param_2;
    puVar9 = *(undefined1 **)(uVar18 + 0xc);
    puVar11 = puVar9 + 1;
    if (*(undefined1 **)(uVar18 + 0x10) < puVar11) goto LAB_0c4b6398;
    *(undefined1 **)(uVar18 + 0xc) = puVar11;
    *puVar9 = 0x61;
    uVar18 = *param_2;
    puVar9 = *(undefined1 **)(uVar18 + 0xc);
    puVar11 = puVar9 + 1;
    if (*(undefined1 **)(uVar18 + 0x10) < puVar11) goto LAB_0c4b6398;
    *(undefined1 **)(uVar18 + 0xc) = puVar11;
    *puVar9 = 0x6c;
    uVar18 = *param_2;
    puVar9 = *(undefined1 **)(uVar18 + 0xc);
    puVar11 = puVar9 + 1;
    if (*(undefined1 **)(uVar18 + 0x10) < puVar11) goto LAB_0c4b6398;
    uVar1 = 0x73;
    goto code_r0x0c4b6168;
  case 2:
code_r0x0c4b6120:
    FUN_0c415304(param_2,2);
    param_1 = (byte *)*param_2;
    puVar11 = *(undefined1 **)(param_1 + 0xc);
    puVar9 = *(undefined1 **)(param_1 + 0x10);
    if (puVar9 < puVar11 + 4) goto code_r0x0c4b662a;
    goto code_r0x0c4b6136;
  case 3:
    FUN_0c415304(param_2,3);
    pbVar13 = (byte *)param_2[4];
    pbVar3 = (byte *)param_2[5];
    pbVar8 = pbVar13 + 8;
    if (pbVar3 < pbVar8) {
      uVar18 = param_2[3];
      if (uVar18 == 0) {
        if (param_2[1] == 0) {
          uVar18 = FUN_0c9c1e5c(1);
          pbVar13 = (byte *)param_2[4];
          param_2[1] = uVar18;
          param_2[2] = uVar18;
          uVar18 = param_2[3];
        }
        pbVar3 = (byte *)param_2[6];
      }
      else {
        pbVar3 = pbVar3 + (((uint)(pbVar3 + (1 - uVar18)) >> 1) - uVar18);
      }
      unaff_r8 = pbVar13 + -uVar18;
      pbVar10 = unaff_r8 + 8;
      if (unaff_r8 + 8 < pbVar3) {
        pbVar10 = pbVar3;
      }
      if (pbVar10 == (byte *)0x0) {
code_r0x0c4b6896:
        FUN_0ca57f88();
        param_2[3] = (uint)pbVar10;
        param_2[4] = (uint)unaff_r8;
        param_2[5] = (uint)pbVar10;
        goto LAB_0c4b6398;
      }
      uVar18 = norflash_calib_magic_word_valid_3(uVar18,pbVar10);
      pbVar13 = unaff_r8 + uVar18;
      pbVar8 = pbVar13 + 8;
      param_2[3] = uVar18;
      param_2[4] = (uint)pbVar13;
      param_2[5] = (uint)(pbVar10 + uVar18);
      if (pbVar10 + uVar18 < pbVar8) goto LAB_0c4b6398;
    }
    param_2[4] = (uint)pbVar8;
    if (pbVar13 != (byte *)0x0) {
      pbVar13[0] = 0;
      pbVar13[1] = 0;
      pbVar13[2] = 0;
      pbVar13[3] = 0;
      pbVar13[4] = 0;
    }
    unaff_r6 = (byte *)*param_2;
    pbVar3 = *(byte **)(unaff_r6 + 0xc);
    pbVar8 = *(byte **)(unaff_r6 + 0x10);
    pbVar13 = pbVar3 + 1;
    if (pbVar8 < pbVar13) {
      iVar16 = *(int *)(unaff_r6 + 8);
      if (iVar16 == 0) {
        if (*(int *)unaff_r6 == 0) {
          uVar7 = FUN_0c9c1e5c(1);
          pbVar3 = *(byte **)(unaff_r6 + 0xc);
          *(undefined4 *)unaff_r6 = uVar7;
          *(undefined4 *)(unaff_r6 + 4) = uVar7;
          iVar16 = *(int *)(unaff_r6 + 8);
        }
        pbVar8 = *(byte **)(unaff_r6 + 0x14);
      }
      else {
        pbVar8 = pbVar8 + (((uint)(pbVar8 + (1 - iVar16)) >> 1) - iVar16);
      }
      unaff_r9 = pbVar3 + -iVar16;
      unaff_r8 = unaff_r9 + 1;
      if (unaff_r9 + 1 < pbVar8) {
        unaff_r8 = pbVar8;
      }
      if (unaff_r8 == (byte *)0x0) {
code_r0x0c4b68a2:
        FUN_0ca57f88(iVar16);
        *(byte **)(unaff_r6 + 8) = unaff_r8;
        *(byte **)(unaff_r6 + 0xc) = unaff_r9;
        *(byte **)(unaff_r6 + 0x10) = unaff_r8;
        goto LAB_0c4b6398;
      }
      iVar16 = norflash_calib_magic_word_valid_3(iVar16,unaff_r8);
      pbVar3 = unaff_r9 + iVar16;
      pbVar13 = pbVar3 + 1;
      *(byte **)(unaff_r6 + 0xc) = pbVar3;
      *(byte **)(unaff_r6 + 0x10) = unaff_r8 + iVar16;
      *(int *)(unaff_r6 + 8) = iVar16;
      if (unaff_r8 + iVar16 < pbVar13) goto LAB_0c4b6398;
    }
    *(byte **)(unaff_r6 + 0xc) = pbVar13;
    *pbVar3 = 0x7b;
    pbVar3 = (byte *)(uint)*(ushort *)(param_1 + 0xe);
    if (pbVar3 == (byte *)0x3) {
      pbVar3 = *(byte **)(param_1 + 8);
      unaff_r6 = pbVar3;
      unaff_r9 = param_1;
      goto code_r0x0c4b61c4;
    }
    FUN_0ca3dfe4(0x2cc09220,0x434,0);
code_r0x0c4b67ea:
    FUN_0ca3dfe4(0x2cc09220,0x5e2,0);
    puVar2 = in_r12;
    goto code_r0x0c4b67f6;
  case 4:
    FUN_0c415304(param_2,4);
    pbVar13 = (byte *)param_2[4];
    pbVar3 = (byte *)param_2[5];
    pbVar8 = pbVar13 + 8;
    if (pbVar3 < pbVar8) {
      uVar18 = param_2[3];
      if (uVar18 == 0) {
        if (param_2[1] == 0) {
          uVar18 = FUN_0c9c1e5c(1);
          pbVar13 = (byte *)param_2[4];
          param_2[1] = uVar18;
          param_2[2] = uVar18;
          uVar18 = param_2[3];
        }
        pbVar3 = (byte *)param_2[6];
      }
      else {
        pbVar3 = pbVar3 + (((uint)(pbVar3 + (1 - uVar18)) >> 1) - uVar18);
      }
      unaff_r8 = pbVar13 + -uVar18;
      pbVar10 = unaff_r8 + 8;
      if (unaff_r8 + 8 < pbVar3) {
        pbVar10 = pbVar3;
      }
      if (pbVar10 == (byte *)0x0) goto code_r0x0c4b6896;
      uVar18 = norflash_calib_magic_word_valid_3(uVar18,pbVar10);
      pbVar13 = unaff_r8 + uVar18;
      pbVar8 = pbVar13 + 8;
      param_2[3] = uVar18;
      param_2[4] = (uint)pbVar13;
      param_2[5] = (uint)(pbVar10 + uVar18);
      if (pbVar10 + uVar18 < pbVar8) goto LAB_0c4b6398;
    }
    param_2[4] = (uint)pbVar8;
    if (pbVar13 != (byte *)0x0) {
      pbVar13[0] = 0;
      pbVar13[1] = 0;
      pbVar13[2] = 0;
      pbVar13[3] = 0;
      pbVar13[4] = 1;
    }
    unaff_r6 = (byte *)*param_2;
    pbVar3 = *(byte **)(unaff_r6 + 0xc);
    pbVar8 = *(byte **)(unaff_r6 + 0x10);
    pbVar13 = pbVar3 + 1;
    if (pbVar8 < pbVar13) {
      iVar16 = *(int *)(unaff_r6 + 8);
      if (iVar16 == 0) {
        if (*(int *)unaff_r6 == 0) {
          uVar7 = FUN_0c9c1e5c(1);
          pbVar3 = *(byte **)(unaff_r6 + 0xc);
          *(undefined4 *)unaff_r6 = uVar7;
          *(undefined4 *)(unaff_r6 + 4) = uVar7;
          iVar16 = *(int *)(unaff_r6 + 8);
        }
        pbVar8 = *(byte **)(unaff_r6 + 0x14);
      }
      else {
        pbVar8 = pbVar8 + (((uint)(pbVar8 + (1 - iVar16)) >> 1) - iVar16);
      }
      unaff_r9 = pbVar3 + -iVar16;
      unaff_r8 = unaff_r9 + 1;
      if (unaff_r9 + 1 < pbVar8) {
        unaff_r8 = pbVar8;
      }
      if (unaff_r8 == (byte *)0x0) goto code_r0x0c4b68a2;
      iVar16 = norflash_calib_magic_word_valid_3(iVar16,unaff_r8);
      pbVar3 = unaff_r9 + iVar16;
      pbVar13 = pbVar3 + 1;
      *(byte **)(unaff_r6 + 0xc) = pbVar3;
      *(byte **)(unaff_r6 + 0x10) = unaff_r8 + iVar16;
      *(int *)(unaff_r6 + 8) = iVar16;
      if (unaff_r8 + iVar16 < pbVar13) goto LAB_0c4b6398;
    }
    *(byte **)(unaff_r6 + 0xc) = pbVar13;
    *pbVar3 = 0x5b;
    pbVar3 = (byte *)(uint)*(ushort *)(param_1 + 0xe);
    if (pbVar3 != (byte *)0x4) goto code_r0x0c4b67ea;
    unaff_r6 = *(byte **)(param_1 + 8);
    if (unaff_r6 != unaff_r6 + *(int *)param_1 * 0x10) {
      do {
        iVar16 = FUN_0c4b5f8c(unaff_r6,param_2);
        if (iVar16 == 0) {
          return 0;
        }
        uVar18 = (uint)*(ushort *)(param_1 + 0xe);
        unaff_r6 = unaff_r6 + 0x10;
        if (uVar18 != 4) {
          pbVar8 = (byte *)0x0;
          pbVar3 = (byte *)0xc4b648d;
          uVar21 = FUN_0ca3dfe4(0x2cc09220,0x5e5);
          goto LAB_0c4b648c;
        }
      } while (unaff_r6 != (byte *)(*(int *)(param_1 + 8) + *(int *)param_1 * 0x10));
    }
    uVar18 = param_2[4];
    if (7 < uVar18 - param_2[3]) {
      if (*(char *)(uVar18 - 4) != '\0') {
        piVar17 = (int *)*param_2;
        param_2[4] = uVar18 - 8;
        param_2 = (uint *)piVar17[3];
        pbVar3 = (byte *)piVar17[4];
        pbVar8 = (byte *)((int)param_2 + 1);
        if (pbVar8 <= pbVar3) {
code_r0x0c4b6350:
          piVar17[3] = (int)pbVar8;
          *(byte *)param_2 = 0x5d;
          return 1;
        }
        iVar16 = piVar17[2];
        if (iVar16 == 0) {
          if (*piVar17 == 0) {
            iVar16 = FUN_0c9c1e5c(1);
            param_2 = (uint *)piVar17[3];
            *piVar17 = iVar16;
            piVar17[1] = iVar16;
            iVar16 = piVar17[2];
          }
          pbVar3 = (byte *)piVar17[5];
        }
        else {
          pbVar3 = pbVar3 + (((uint)(pbVar3 + (1 - iVar16)) >> 1) - iVar16);
        }
        param_2 = (uint *)((int)param_2 - iVar16);
        pbVar13 = (byte *)((int)param_2 + 1);
        if ((byte *)((int)param_2 + 1) < pbVar3) {
          pbVar13 = pbVar3;
        }
        if (pbVar13 == (byte *)0x0) {
          FUN_0ca57f88();
          piVar17[2] = 0;
          piVar17[3] = (int)param_2;
          piVar17[4] = 0;
        }
        else {
          iVar16 = norflash_calib_magic_word_valid_3(iVar16,pbVar13);
          param_2 = (uint *)((int)param_2 + iVar16);
          pbVar8 = (byte *)((int)param_2 + 1);
          piVar17[2] = iVar16;
          piVar17[3] = (int)param_2;
          piVar17[4] = (int)(pbVar13 + iVar16);
          if (pbVar8 <= pbVar13 + iVar16) goto code_r0x0c4b6350;
        }
        goto LAB_0c4b6398;
      }
      FUN_0ca3dfe4(0x2cc1c558,0xe5);
      goto code_r0x0c4b697a;
    }
    FUN_0ca3dfe4(0x2cc1c558,0xe4,0);
code_r0x0c4b6962:
    FUN_0ca57f88();
    pbVar8 = unaff_r6;
code_r0x0c4b66a4:
    *(byte **)(param_1 + 0xc) = unaff_r6 + (int)unaff_r8;
    *(byte **)(param_1 + 0x10) = pbVar8 + (int)unaff_r6;
    *(byte **)(param_1 + 8) = unaff_r6;
    param_1 = (byte *)*param_2;
    puVar9 = *(undefined1 **)(param_1 + 0xc);
    puVar11 = *(undefined1 **)(param_1 + 0x10);
    break;
  case 5:
    puVar9 = (undefined1 *)((uint)puVar11 & 0x400);
    if ((*(ushort *)(param_1 + 0xe) & 0x400) != 0) {
      if (-1 < (int)puVar11 << 0x13) goto code_r0x0c4b63a2;
      unaff_r8 = (byte *)(0xd - (uint)param_1[0xd]);
      unaff_r6 = param_1;
      goto LAB_0c4b5fcc;
    }
    FUN_0ca3dfe4(0x2cc09220,0x692);
code_r0x0c4b662a:
    iVar16 = *(int *)(param_1 + 8);
    if (iVar16 == 0) {
      if (*(int *)param_1 == 0) {
        uVar7 = FUN_0c9c1e5c(1);
        puVar11 = *(undefined1 **)(param_1 + 0xc);
        *(undefined4 *)param_1 = uVar7;
        *(undefined4 *)(param_1 + 4) = uVar7;
        iVar16 = *(int *)(param_1 + 8);
      }
      puVar9 = *(undefined1 **)(param_1 + 0x14);
    }
    else {
      puVar9 = puVar9 + (((uint)(puVar9 + (1 - iVar16)) >> 1) - iVar16);
    }
    puVar14 = puVar11 + (4 - iVar16);
    if (puVar11 + (4 - iVar16) < puVar9) {
      puVar14 = puVar9;
    }
    if (puVar14 == (undefined1 *)0x0) {
      FUN_0ca57f88();
      iVar4 = 0;
    }
    else {
      iVar4 = norflash_calib_magic_word_valid_3(iVar16,puVar14);
    }
    *(undefined1 **)(param_1 + 0xc) = puVar11 + (iVar4 - iVar16);
    *(undefined1 **)(param_1 + 0x10) = puVar14 + iVar4;
    *(int *)(param_1 + 8) = iVar4;
    param_1 = (byte *)*param_2;
    puVar11 = *(undefined1 **)(param_1 + 0xc);
    puVar9 = *(undefined1 **)(param_1 + 0x10);
code_r0x0c4b6136:
    if (puVar11 + 1 <= puVar9) {
      *(undefined1 **)(param_1 + 0xc) = puVar11 + 1;
      *puVar11 = 0x74;
      uVar18 = *param_2;
      puVar9 = *(undefined1 **)(uVar18 + 0xc);
      puVar11 = puVar9 + 1;
      if (puVar11 <= *(undefined1 **)(uVar18 + 0x10)) {
        *(undefined1 **)(uVar18 + 0xc) = puVar11;
        *puVar9 = 0x72;
        uVar18 = *param_2;
        puVar9 = *(undefined1 **)(uVar18 + 0xc);
        puVar11 = puVar9 + 1;
        if (puVar11 <= *(undefined1 **)(uVar18 + 0x10)) {
          uVar1 = 0x75;
code_r0x0c4b6168:
          *(undefined1 **)(uVar18 + 0xc) = puVar11;
          *puVar9 = uVar1;
          uVar18 = *param_2;
          puVar9 = *(undefined1 **)(uVar18 + 0xc);
          puVar11 = puVar9 + 1;
          if (puVar11 <= *(undefined1 **)(uVar18 + 0x10)) {
            *(undefined1 **)(uVar18 + 0xc) = puVar11;
            *puVar9 = 0x65;
            return 1;
          }
        }
      }
    }
    goto LAB_0c4b6398;
  default:
    if (((uint)puVar11 & 7) == 6) {
      if ((int)puVar11 << 0x16 < 0) {
        iVar16 = *(int *)param_1;
        uVar18 = *(uint *)(param_1 + 4);
        FUN_0c415304(param_2);
        if ((~uVar18 & 0x7ff00000) == 0) {
          return 0;
        }
        param_1 = (byte *)*param_2;
        pbVar8 = *(byte **)(param_1 + 0xc);
        pbVar13 = *(byte **)(param_1 + 0x10);
        pbVar3 = pbVar8 + 0x19;
        if (pbVar13 < pbVar3) {
          iVar4 = *(int *)(param_1 + 8);
          if (iVar4 == 0) {
            if (*(int *)param_1 == 0) {
              uVar7 = FUN_0c9c1e5c(1);
              iVar4 = *(int *)(param_1 + 8);
              pbVar8 = *(byte **)(param_1 + 0xc);
              *(undefined4 *)param_1 = uVar7;
              *(undefined4 *)(param_1 + 4) = uVar7;
            }
            pbVar13 = *(byte **)(param_1 + 0x14);
          }
          else {
            pbVar13 = pbVar13 + (((uint)(pbVar13 + (1 - iVar4)) >> 1) - iVar4);
          }
          iVar6 = (int)pbVar8 - iVar4;
          pbVar10 = (byte *)(iVar6 + 0x19);
          if ((byte *)(iVar6 + 0x19) < pbVar13) {
            pbVar10 = pbVar13;
          }
          if (pbVar10 == (byte *)0x0) {
            FUN_0ca57f88();
            param_1[8] = 0;
            param_1[9] = 0;
            param_1[10] = 0;
            param_1[0xb] = 0;
            *(int *)(param_1 + 0xc) = iVar6;
            param_1[0x10] = 0;
            param_1[0x11] = 0;
            param_1[0x12] = 0;
            param_1[0x13] = 0;
            goto LAB_0c4b6398;
          }
          iVar4 = norflash_calib_magic_word_valid_3(iVar4,pbVar10);
          pbVar8 = (byte *)(iVar6 + iVar4);
          *(int *)(param_1 + 8) = iVar4;
          *(byte **)(param_1 + 0xc) = pbVar8;
          pbVar3 = pbVar8 + 0x19;
          *(byte **)(param_1 + 0x10) = pbVar10 + iVar4;
          if (pbVar10 + iVar4 < pbVar3) goto LAB_0c4b6398;
        }
        *(byte **)(param_1 + 0xc) = pbVar3;
        uVar19 = param_2[7];
        if ((int)uVar19 < 1) {
          iVar16 = 0;
          FUN_0ca3dfe4(0x2cc1dfb4,0xd9);
        }
        else if ((uVar18 & 0x7fffffff) != 0 || iVar16 != 0) {
          iVar4 = FUN_0ca9d8f0(iVar16,uVar18,0,0);
          param_1 = pbVar8;
          if (iVar4 != 0) {
            param_1 = pbVar8 + 1;
            *pbVar8 = 0x2d;
          }
          FUN_0c4b49b0(iVar16,param_1,&iStack_30,aiStack_2c);
          iVar16 = iStack_30 + aiStack_2c[0];
          if (aiStack_2c[0] < 0) {
            if (iVar16 - 1U < 0x15) {
              func_0x0c595c58(param_1 + iVar16 + 1,param_1 + iVar16,-aiStack_2c[0]);
              param_1[iVar16] = 0x2e;
              if ((int)(uVar19 + aiStack_2c[0]) < 0) {
                iVar4 = uVar19 + iVar16;
                if (uVar19 != 1) {
                  pbVar3 = param_1 + iVar4 + 1;
                  do {
                    pbVar3 = pbVar3 + -1;
                    if (*pbVar3 != 0x30) goto LAB_0c4b7226;
                    iVar4 = iVar4 + -1;
                  } while (iVar16 + 1 < iVar4);
                }
                pbVar13 = param_1 + iVar16 + 2;
              }
              else {
                pbVar13 = param_1 + iStack_30 + 1;
              }
            }
            else if (iVar16 + 5U < 6) {
              iVar4 = 2 - iVar16;
              func_0x0c595c58(param_1 + iVar4,param_1,iStack_30);
              param_1[0] = 0x30;
              param_1[1] = 0x2e;
              if (iVar4 != 2) {
                func_0x0c596e18(param_1 + 2,0x30,-iVar16);
              }
              if ((int)(uVar19 + aiStack_2c[0]) < 0 == SBORROW4(uVar19,-aiStack_2c[0])) {
                pbVar13 = param_1 + iStack_30 + iVar4;
              }
              else {
                iVar4 = uVar19 + 1;
                if (uVar19 != 1) {
                  pbVar3 = param_1 + uVar19 + 2;
                  do {
                    pbVar3 = pbVar3 + -1;
                    if (*pbVar3 != 0x30) goto LAB_0c4b7226;
                    iVar4 = iVar4 + -1;
                  } while (iVar4 != 2);
                }
                pbVar13 = param_1 + 3;
              }
            }
            else if ((int)(iVar16 + uVar19) < 0 == SBORROW4(iVar16,-uVar19)) {
              if (iStack_30 == 1) {
                param_1[1] = 0x65;
                if (-1 < (int)(iVar16 - 1U)) goto LAB_0c4b70a4;
                uVar18 = 1 - iVar16;
                pbVar3 = param_1 + 3;
                param_1[2] = 0x2d;
                if (99 < (int)uVar18) goto LAB_0c4b70ac;
                if (9 < (int)uVar18) goto LAB_0c4b71e6;
                pbVar13 = param_1 + 4;
                param_1[3] = (char)uVar18 + 0x30;
              }
              else {
                func_0x0c595c58(param_1 + 2,param_1 + 1,iStack_30 + -1);
                param_1[1] = 0x2e;
                param_1[iStack_30 + 1] = 0x65;
                pbVar10 = param_1 + iStack_30 + 2;
                pbVar3 = pbVar10;
                if (0 < iVar16) goto LAB_0c4b6d5a;
                uVar18 = 1 - iVar16;
                param_1[iStack_30 + 2] = 0x2d;
                pbVar3 = pbVar10 + 1;
                if (99 < (int)uVar18) goto LAB_0c4b6d62;
                if (9 < (int)uVar18) goto LAB_0c4b70d6;
                pbVar13 = pbVar10 + 2;
                pbVar10[1] = (char)uVar18 + 0x30;
              }
            }
            else {
              pbVar13 = param_1 + 3;
              param_1[0] = 0x30;
              param_1[1] = 0x2e;
              param_1[2] = 0x30;
            }
          }
          else if (iVar16 < 0x16) {
            if (iStack_30 < iVar16) {
              func_0x0c596e18(param_1 + iStack_30,0x30,aiStack_2c[0]);
            }
            pbVar13 = param_1 + iVar16 + 2;
            (param_1 + iVar16)[0] = 0x2e;
            (param_1 + iVar16)[1] = 0x30;
          }
          else if (iStack_30 == 1) {
            param_1[1] = 0x65;
LAB_0c4b70a4:
            uVar18 = iVar16 - 1;
            pbVar3 = param_1 + 2;
            if ((int)uVar18 < 100) {
LAB_0c4b71e6:
              pbVar13 = pbVar3 + 2;
              *pbVar3 = *(byte *)(uVar18 * 2 + 0x2cdabf5c);
              pbVar3[1] = *(byte *)(uVar18 * 2 + 0x2cdabf5d);
            }
            else {
LAB_0c4b70ac:
              *pbVar3 = (char)(uVar18 / 100) + 0x30;
              bVar15 = *(byte *)((uVar18 % 100) * 2 + 0x2cdabf5c);
              param_1 = (byte *)(uint)bVar15;
              pbVar3[1] = bVar15;
              pbVar13 = pbVar3 + 3;
              pbVar3[2] = *(byte *)((uVar18 % 100) * 2 + 0x2cdabf5d);
            }
          }
          else {
            func_0x0c595c58(param_1 + 2,param_1 + 1,iStack_30 + -1);
            param_1[1] = 0x2e;
            param_1[iStack_30 + 1] = 0x65;
            pbVar3 = param_1 + iStack_30 + 2;
LAB_0c4b6d5a:
            uVar18 = iVar16 - 1;
            if ((int)uVar18 < 100) {
LAB_0c4b70d6:
              pbVar13 = pbVar3 + 2;
              *pbVar3 = *(byte *)(uVar18 * 2 + 0x2cdabf5c);
              pbVar3[1] = *(byte *)(uVar18 * 2 + 0x2cdabf5d);
            }
            else {
LAB_0c4b6d62:
              *pbVar3 = (char)(uVar18 / 100) + 0x30;
              bVar15 = *(byte *)((uVar18 % 100) * 2 + 0x2cdabf5c);
              param_1 = (byte *)(uint)bVar15;
              pbVar3[1] = bVar15;
              pbVar13 = pbVar3 + 3;
              pbVar3[2] = *(byte *)((uVar18 % 100) * 2 + 0x2cdabf5d);
            }
          }
          goto LAB_0c4b6d88;
        }
        pbVar3 = pbVar8;
        if (iVar16 != 0 || uVar18 != 0) {
          pbVar3 = pbVar8 + 1;
          *pbVar8 = 0x2d;
        }
        pbVar13 = pbVar3 + 3;
        pbVar3[0] = 0x30;
        pbVar3[1] = 0x2e;
        pbVar3[2] = 0x30;
        goto LAB_0c4b6d88;
      }
    }
    else {
      FUN_0ca3dfe4(0x2cc09220,0x707,0);
    }
    if ((int)puVar11 << 0x1a < 0) goto LAB_0c4b6da4;
    if ((int)puVar11 << 0x19 < 0) {
      uVar7 = *(undefined4 *)param_1;
      FUN_0c415304(param_2);
      piVar17 = (int *)*param_2;
      iVar16 = piVar17[3];
      pbVar8 = (byte *)piVar17[4];
      pbVar3 = (byte *)(iVar16 + 10);
      if (pbVar8 < pbVar3) {
        iVar4 = piVar17[2];
        if (iVar4 == 0) {
          if (*piVar17 == 0) {
            iVar4 = FUN_0c9c1e5c(1);
            iVar16 = piVar17[3];
            *piVar17 = iVar4;
            piVar17[1] = iVar4;
            iVar4 = piVar17[2];
          }
          pbVar8 = (byte *)piVar17[5];
        }
        else {
          pbVar8 = pbVar8 + (((uint)(pbVar8 + (1 - iVar4)) >> 1) - iVar4);
        }
        iVar16 = iVar16 - iVar4;
        param_1 = (byte *)(iVar16 + 10);
        if ((byte *)(iVar16 + 10) < pbVar8) {
          param_1 = pbVar8;
        }
        if (param_1 == (byte *)0x0) {
LAB_0c4b725a:
          FUN_0ca57f88();
          piVar17[2] = (int)param_1;
          piVar17[3] = iVar16;
          piVar17[4] = (int)param_1;
          goto LAB_0c4b6398;
        }
        iVar4 = norflash_calib_magic_word_valid_3(iVar4,param_1);
        iVar16 = iVar16 + iVar4;
        param_1 = param_1 + iVar4;
        pbVar3 = (byte *)(iVar16 + 10);
        piVar17[3] = iVar16;
        piVar17[4] = (int)param_1;
        piVar17[2] = iVar4;
        if (param_1 < pbVar3) goto LAB_0c4b6398;
      }
      piVar17[3] = (int)pbVar3;
      iVar4 = FUN_0c4b4350(uVar7,iVar16);
      uVar18 = *param_2;
      uVar19 = 10 - (iVar4 - iVar16);
      iVar16 = *(int *)(uVar18 + 0xc);
      if (uVar19 <= (uint)(iVar16 - *(int *)(uVar18 + 8))) goto LAB_0c4b6cbe;
    }
    else {
      iVar16 = *(int *)param_1;
      iVar4 = *(int *)(param_1 + 4);
      if ((int)puVar11 << 0x18 < 0) {
        FUN_0c415304(param_2);
        param_1 = (byte *)*param_2;
        puVar11 = *(undefined1 **)(param_1 + 0xc);
        puVar12 = *(undefined1 **)(param_1 + 0x10);
        puVar9 = puVar11 + 0x15;
        if (puVar12 < puVar9) {
          iVar5 = *(int *)(param_1 + 8);
          if (iVar5 == 0) {
            if (*(int *)param_1 == 0) {
              uVar7 = FUN_0c9c1e5c(1);
              puVar11 = *(undefined1 **)(param_1 + 0xc);
              *(undefined4 *)param_1 = uVar7;
              *(undefined4 *)(param_1 + 4) = uVar7;
              iVar5 = *(int *)(param_1 + 8);
            }
            puVar12 = *(undefined1 **)(param_1 + 0x14);
          }
          else {
            puVar12 = puVar12 + (((uint)(puVar12 + (1 - iVar5)) >> 1) - iVar5);
          }
          iVar6 = (int)puVar11 - iVar5;
          puVar14 = (undefined1 *)(iVar6 + 0x15);
          if ((undefined1 *)(iVar6 + 0x15) < puVar12) {
            puVar14 = puVar12;
          }
          if (puVar14 == (undefined1 *)0x0) {
LAB_0c4b6efa:
            FUN_0ca57f88();
            *(undefined1 **)(param_1 + 8) = puVar14;
            *(int *)(param_1 + 0xc) = iVar6;
            *(undefined1 **)(param_1 + 0x10) = puVar14;
            goto LAB_0c4b6398;
          }
          iVar5 = norflash_calib_magic_word_valid_3(iVar5,puVar14);
          puVar11 = (undefined1 *)(iVar6 + iVar5);
          puVar9 = puVar11 + 0x15;
          *(int *)(param_1 + 8) = iVar5;
          *(undefined1 **)(param_1 + 0xc) = puVar11;
          *(undefined1 **)(param_1 + 0x10) = puVar14 + iVar5;
          if (puVar14 + iVar5 < puVar9) goto LAB_0c4b6398;
        }
        *(undefined1 **)(param_1 + 0xc) = puVar9;
        puVar9 = puVar11;
        if (iVar4 < 0) {
          bVar20 = iVar16 != 0;
          iVar16 = -iVar16;
          iVar4 = -iVar4 - (uint)bVar20;
          puVar9 = puVar11 + 1;
          *puVar11 = 0x2d;
        }
        iVar16 = FUN_0c4b4520(iVar16,iVar4,puVar9);
        uVar18 = *param_2;
        uVar19 = 0x15 - (iVar16 - (int)puVar11);
        iVar16 = *(int *)(uVar18 + 0xc);
        if (uVar19 <= (uint)(iVar16 - *(int *)(uVar18 + 8))) goto LAB_0c4b6cbe;
      }
      else {
        FUN_0c415304(param_2);
        param_1 = (byte *)*param_2;
        iVar6 = *(int *)(param_1 + 0xc);
        puVar9 = *(undefined1 **)(param_1 + 0x10);
        puVar11 = (undefined1 *)(iVar6 + 0x14);
        if (puVar9 < puVar11) {
          iVar5 = *(int *)(param_1 + 8);
          if (iVar5 == 0) {
            if (*(int *)param_1 == 0) {
              uVar7 = FUN_0c9c1e5c(1);
              iVar6 = *(int *)(param_1 + 0xc);
              *(undefined4 *)param_1 = uVar7;
              *(undefined4 *)(param_1 + 4) = uVar7;
              iVar5 = *(int *)(param_1 + 8);
            }
            puVar9 = *(undefined1 **)(param_1 + 0x14);
          }
          else {
            puVar9 = puVar9 + (((uint)(puVar9 + (1 - iVar5)) >> 1) - iVar5);
          }
          iVar6 = iVar6 - iVar5;
          puVar14 = (undefined1 *)(iVar6 + 0x14);
          if ((undefined1 *)(iVar6 + 0x14) < puVar9) {
            puVar14 = puVar9;
          }
          if (puVar14 == (undefined1 *)0x0) goto LAB_0c4b6efa;
          iVar5 = norflash_calib_magic_word_valid_3(iVar5,puVar14);
          iVar6 = iVar6 + iVar5;
          puVar11 = (undefined1 *)(iVar6 + 0x14);
          *(int *)(param_1 + 8) = iVar5;
          *(int *)(param_1 + 0xc) = iVar6;
          *(undefined1 **)(param_1 + 0x10) = puVar14 + iVar5;
          if (puVar14 + iVar5 < puVar11) goto LAB_0c4b6398;
        }
        *(undefined1 **)(param_1 + 0xc) = puVar11;
        iVar16 = FUN_0c4b4520(iVar16,iVar4,iVar6);
        uVar18 = *param_2;
        uVar19 = 0x14 - (iVar16 - iVar6);
        iVar16 = *(int *)(uVar18 + 0xc);
        if (uVar19 <= (uint)(iVar16 - *(int *)(uVar18 + 8))) goto LAB_0c4b6cbe;
      }
    }
    goto LAB_0c4b6d9a;
  }
  if (puVar9 + 1 <= puVar11) {
    *(undefined1 **)(param_1 + 0xc) = puVar9 + 1;
    *puVar9 = 0x6e;
    uVar18 = *param_2;
    puVar9 = *(undefined1 **)(uVar18 + 0xc);
    puVar11 = puVar9 + 1;
    if (puVar11 <= *(undefined1 **)(uVar18 + 0x10)) {
      *(undefined1 **)(uVar18 + 0xc) = puVar11;
      *puVar9 = 0x75;
      uVar18 = *param_2;
      puVar9 = *(undefined1 **)(uVar18 + 0xc);
      puVar11 = puVar9 + 1;
      if (puVar11 <= *(undefined1 **)(uVar18 + 0x10)) {
        *(undefined1 **)(uVar18 + 0xc) = puVar11;
        *puVar9 = 0x6c;
        uVar18 = *param_2;
        puVar11 = *(undefined1 **)(uVar18 + 0xc);
        param_2 = *(uint **)(uVar18 + 0x10);
        puVar2 = (uint *)(puVar11 + 1);
        if (puVar2 <= param_2) {
          *(uint **)(uVar18 + 0xc) = puVar2;
          *puVar11 = 0x6c;
          return 1;
        }
      }
    }
  }
LAB_0c4b6398:
  do {
    do {
      param_1 = (byte *)FUN_0ca3dfe4(0x2cc09334,0x81,0);
code_r0x0c4b63a2:
      unaff_r8 = *(byte **)param_1;
      unaff_r6 = *(byte **)(param_1 + 8);
LAB_0c4b5fcc:
      FUN_0c415304(param_2,5);
      piVar17 = (int *)*param_2;
      puVar9 = (undefined1 *)piVar17[3];
      puVar11 = (undefined1 *)piVar17[4];
      param_1 = (byte *)((int)unaff_r8 * 6 + 2);
      if (puVar11 < puVar9 + (int)param_1) {
        iVar16 = piVar17[2];
        if (iVar16 == 0) {
          if (*piVar17 == 0) {
LAB_0c4b6b72:
            iVar16 = FUN_0c9c1e5c(1);
            *piVar17 = iVar16;
            piVar17[1] = iVar16;
            iVar16 = piVar17[2];
            puVar9 = (undefined1 *)piVar17[3];
          }
          pbVar3 = (byte *)piVar17[5];
        }
        else {
          pbVar3 = puVar11 + (((uint)(puVar11 + (1 - iVar16)) >> 1) - iVar16);
        }
        pbVar8 = param_1 + ((int)puVar9 - iVar16);
        if (param_1 + ((int)puVar9 - iVar16) < pbVar3) {
          pbVar8 = pbVar3;
        }
        if (pbVar8 == (byte *)0x0) {
          FUN_0ca57f88();
          iVar4 = 0;
        }
        else {
          iVar4 = norflash_calib_magic_word_valid_3(iVar16,pbVar8);
        }
        piVar17[3] = iVar4 + ((int)puVar9 - iVar16);
        piVar17[4] = (int)(pbVar8 + iVar4);
        piVar17[2] = iVar4;
        piVar17 = (int *)*param_2;
        puVar9 = (undefined1 *)piVar17[3];
        puVar11 = (undefined1 *)piVar17[4];
      }
    } while (puVar11 < puVar9 + 1);
    piVar17[3] = (int)(puVar9 + 1);
    *puVar9 = 0x22;
    if (unaff_r8 != (byte *)0x0) {
      unaff_r9 = (byte *)0x2cdabe4c;
      in_r12 = param_2;
      pbVar3 = unaff_r6;
      do {
        pbVar8 = unaff_r6 + 1;
        bVar15 = *unaff_r6;
        param_1 = (byte *)(uint)bVar15;
        uVar18 = *in_r12;
        unaff_r6 = (byte *)(uint)unaff_r9[(int)param_1];
        pbVar13 = *(byte **)(uVar18 + 0xc);
        param_2 = *(uint **)(uVar18 + 0x10);
        puVar2 = (uint *)(pbVar13 + 1);
        uVar21 = CONCAT44(pbVar13,puVar2);
        if (unaff_r6 == (byte *)0x0) {
          if (param_2 < puVar2) goto LAB_0c4b6398;
          *(uint **)(uVar18 + 0xc) = puVar2;
          *pbVar13 = bVar15;
          unaff_r6 = pbVar8;
          param_2 = in_r12;
        }
        else {
LAB_0c4b648c:
          if (param_2 < (uint *)uVar21) goto LAB_0c4b6398;
          *(uint **)(uVar18 + 0xc) = (uint *)uVar21;
          *(undefined1 *)((ulonglong)uVar21 >> 0x20) = 0x5c;
          uVar18 = *in_r12;
          puVar11 = *(undefined1 **)(uVar18 + 0xc);
          param_2 = (uint *)(puVar11 + 1);
          if (*(uint **)(uVar18 + 0x10) < param_2) goto LAB_0c4b6398;
          bVar20 = unaff_r6 == (byte *)0x75;
          *(uint **)(uVar18 + 0xc) = param_2;
          *puVar11 = (char)unaff_r6;
          unaff_r6 = pbVar8;
          param_2 = in_r12;
          if (bVar20) {
            uVar18 = *in_r12;
            puVar11 = *(undefined1 **)(uVar18 + 0xc);
            param_2 = (uint *)(puVar11 + 1);
            if (*(uint **)(uVar18 + 0x10) < param_2) goto LAB_0c4b6398;
            *(uint **)(uVar18 + 0xc) = param_2;
            param_2 = (uint *)0x30;
            *puVar11 = 0x30;
            uVar18 = *in_r12;
            puVar11 = *(undefined1 **)(uVar18 + 0xc);
            puVar9 = puVar11 + 1;
            if (*(undefined1 **)(uVar18 + 0x10) < puVar9) goto LAB_0c4b6398;
            *(undefined1 **)(uVar18 + 0xc) = puVar9;
            *puVar11 = 0x30;
            uVar18 = *in_r12;
            param_2 = *(uint **)(uVar18 + 0xc);
            bVar15 = *(byte *)(((uint)param_1 >> 4) + 0x2cdabf4c);
            if (*(byte **)(uVar18 + 0x10) < (byte *)((int)param_2 + 1)) goto LAB_0c4b6398;
            *(byte **)(uVar18 + 0xc) = (byte *)((int)param_2 + 1);
            *(byte *)param_2 = bVar15;
            uVar18 = *in_r12;
            uVar1 = *(undefined1 *)(((uint)param_1 & 0xf) + 0x2cdabf4c);
            puVar11 = *(undefined1 **)(uVar18 + 0xc);
            param_2 = (uint *)(puVar11 + 1);
            if (*(uint **)(uVar18 + 0x10) < param_2) goto LAB_0c4b6398;
            *(uint **)(uVar18 + 0xc) = param_2;
            *puVar11 = uVar1;
            param_2 = in_r12;
          }
        }
        in_r12 = param_2;
      } while (unaff_r6 + -(int)pbVar3 < unaff_r8);
    }
    uVar18 = *param_2;
    puVar9 = *(undefined1 **)(uVar18 + 0xc);
    puVar11 = puVar9 + 1;
    if (puVar11 <= *(undefined1 **)(uVar18 + 0x10)) {
      *(undefined1 **)(uVar18 + 0xc) = puVar11;
      *puVar9 = 0x22;
      return 1;
    }
  } while( true );
code_r0x0c4b6244:
  iVar16 = 0x2cdabe4c;
  pbVar8 = unaff_r8;
  pbStack_34 = unaff_r6;
code_r0x0c4b624a:
  uVar19 = *param_2;
  uVar21 = CONCAT44(uVar19,iVar16);
  pbVar3 = unaff_r8 + 1;
  bVar15 = *unaff_r8;
  uVar18 = (uint)bVar15;
  in_r12 = *(uint **)(uVar19 + 0xc);
  unaff_r10 = (byte *)(uint)*(byte *)(iVar16 + uVar18);
  unaff_r11 = *(byte **)(uVar19 + 0x10);
  pbVar13 = (byte *)((int)in_r12 + 1);
  if (unaff_r10 != (byte *)0x0) goto code_r0x0c4b651e;
  if (unaff_r11 < pbVar13) goto LAB_0c4b6398;
  *(byte **)(uVar19 + 0xc) = pbVar13;
  *(byte *)in_r12 = bVar15;
  unaff_r8 = pbVar3;
  goto code_r0x0c4b6276;
LAB_0c4b7226:
  pbVar13 = param_1 + iVar4 + 1;
LAB_0c4b6d88:
  uVar18 = *param_2;
  uVar19 = 0x19 - ((int)pbVar13 - (int)pbVar8);
  iVar16 = *(int *)(uVar18 + 0xc);
  if (uVar19 <= (uint)(iVar16 - *(int *)(uVar18 + 8))) goto LAB_0c4b6cbe;
LAB_0c4b6d9a:
  do {
    FUN_0ca3dfe4(0x2cc09334,0x89,0);
LAB_0c4b6da4:
    iVar4 = *(int *)param_1;
    FUN_0c415304(param_2);
    piVar17 = (int *)*param_2;
    puVar11 = (undefined1 *)piVar17[3];
    pbVar8 = (byte *)piVar17[4];
    pbVar3 = puVar11 + 0xb;
    if (pbVar8 < pbVar3) {
      iVar6 = piVar17[2];
      if (iVar6 == 0) {
        if (*piVar17 == 0) {
          iVar16 = FUN_0c9c1e5c(1);
          puVar11 = (undefined1 *)piVar17[3];
          *piVar17 = iVar16;
          piVar17[1] = iVar16;
          iVar6 = piVar17[2];
        }
        pbVar8 = (byte *)piVar17[5];
      }
      else {
        pbVar8 = pbVar8 + (((uint)(pbVar8 + (1 - iVar6)) >> 1) - iVar6);
      }
      iVar16 = (int)puVar11 - iVar6;
      param_1 = (byte *)(iVar16 + 0xb);
      if ((byte *)(iVar16 + 0xb) < pbVar8) {
        param_1 = pbVar8;
      }
      if (param_1 == (byte *)0x0) goto LAB_0c4b725a;
      iVar6 = norflash_calib_magic_word_valid_3(iVar6,param_1);
      puVar11 = (undefined1 *)(iVar16 + iVar6);
      param_1 = param_1 + iVar6;
      pbVar3 = puVar11 + 0xb;
      piVar17[3] = (int)puVar11;
      piVar17[4] = (int)param_1;
      piVar17[2] = iVar6;
      if (param_1 < pbVar3) goto LAB_0c4b6398;
    }
    piVar17[3] = (int)pbVar3;
    puVar9 = puVar11;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
      puVar9 = puVar11 + 1;
      *puVar11 = 0x2d;
    }
    iVar16 = FUN_0c4b4350(iVar4,puVar9);
    uVar18 = *param_2;
    uVar19 = 0xb - (iVar16 - (int)puVar11);
    iVar16 = *(int *)(uVar18 + 0xc);
  } while ((uint)(iVar16 - *(int *)(uVar18 + 8)) < uVar19);
LAB_0c4b6cbe:
  *(uint *)(uVar18 + 0xc) = iVar16 - uVar19;
  return 1;
}


