// FUN_0c417068 @ 0xc417068  (thumb)

void FUN_0c417068(int param_1,int param_2,int *param_3)

{
  char *pcVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  byte *extraout_r1;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  byte *extraout_r1_00;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  byte *pbVar17;
  uint unaff_r4;
  uint uVar18;
  char *pcVar19;
  byte *pbVar20;
  byte *unaff_r6;
  byte *pbVar21;
  byte *unaff_r8;
  byte *unaff_r9;
  byte bVar22;
  byte *unaff_r11;
  byte *in_r12;
  undefined8 uVar23;
  uint in_stack_00000014;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000028;
  byte *in_stack_00000090;
  byte *in_stack_000002f0;
  byte abStack_40 [4];
  byte *pbStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  byte *pbStack_2c;
  undefined4 uStack_28;
  int iStack_4;
  
  if (param_2 == 2) goto LAB_0c4171fe;
  if (param_2 != 0) {
    if (iRam200d7038 < 3) {
      puStack_38 = &uStack_28;
      pbStack_2c = (byte *)&iStack_4;
      uStack_28 = 0x2cc1c378;
      iStack_4 = param_2;
      FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,0x2cc1c598);
    }
    return;
  }
  pbVar21 = (byte *)(param_1 + 200);
  do {
    pbVar13 = (byte *)param_3[3];
    pbVar20 = (byte *)param_3[4];
    if (pbVar20 == pbVar13) goto LAB_0c41787c;
    if ((uint)((int)pbVar20 - (int)pbVar13) < 8) goto LAB_0c417738;
    if (*(uint *)(pbVar20 + -8) == 0) {
      iVar14 = 0;
      if (pbVar20[-4] != 0) goto LAB_0c4170d0;
    }
    else {
      if (pbVar20[-4] == 0) {
        if ((*(uint *)(pbVar20 + -8) & 1) == 0) {
          unaff_r8 = (byte *)0x2c;
        }
        else {
          unaff_r8 = (byte *)0x3a;
        }
        puVar3 = (undefined1 *)FUN_0c4121e0(*param_3);
        *puVar3 = (char)unaff_r8;
      }
      else {
        puVar3 = (undefined1 *)FUN_0c4121e0(*param_3);
        *puVar3 = 0x2c;
      }
      iVar14 = *(int *)(pbVar20 + -8);
      if ((pbVar20[-4] != 0) || (iVar14 << 0x1f < 0)) {
LAB_0c4170d0:
        *(int *)(pbVar20 + -8) = iVar14 + 1;
        pbVar20 = (byte *)param_3[4];
        while( true ) {
          pbVar8 = (byte *)param_3[5];
          pbVar13 = pbVar20 + 8;
          if (pbVar8 < pbVar13) {
            iVar14 = param_3[3];
            if (iVar14 == 0) {
              pbVar13 = (byte *)param_3[1];
              if (pbVar13 == (byte *)0x0) {
                pbVar13 = (byte *)FUN_0c9c1e5c(1);
                pbVar20 = (byte *)param_3[4];
                param_3[1] = (int)pbVar13;
                param_3[2] = (int)pbVar13;
                iVar14 = param_3[3];
              }
              pbVar8 = (byte *)param_3[6];
            }
            else {
              pbVar13 = pbVar8 + (1 - iVar14);
              pbVar8 = pbVar8 + (((uint)pbVar13 >> 1) - iVar14);
            }
            pbVar20 = pbVar20 + -iVar14;
            unaff_r8 = pbVar20 + 8;
            if (pbVar20 + 8 < pbVar8) {
              unaff_r8 = pbVar8;
            }
            if (unaff_r8 == (byte *)0x0) goto LAB_0c417c50;
            iVar14 = norflash_calib_magic_word_valid_3(iVar14,unaff_r8);
            pbVar20 = pbVar20 + iVar14;
            pbVar13 = pbVar20 + 8;
            param_3[3] = iVar14;
            param_3[4] = (int)pbVar20;
            param_3[5] = (int)(unaff_r8 + iVar14);
            if (unaff_r8 + iVar14 < pbVar13) goto LAB_0c41772e;
          }
          param_3[4] = (int)pbVar13;
          if (pbVar20 != (byte *)0x0) {
            pbVar13 = (byte *)0x0;
            pbVar20[0] = 0;
            pbVar20[1] = 0;
            pbVar20[2] = 0;
            pbVar20[3] = 0;
            pbVar20[4] = 0;
          }
          unaff_r8 = (byte *)*param_3;
          pbVar20 = *(byte **)(unaff_r8 + 0xc);
          pbVar9 = *(byte **)(unaff_r8 + 0x10);
          pbVar8 = pbVar20 + 1;
          if (pbVar9 < pbVar8) {
            iVar14 = *(int *)(unaff_r8 + 8);
            if (iVar14 == 0) {
              if (*(int *)unaff_r8 == 0) {
                uVar4 = FUN_0c9c1e5c(1);
                pbVar20 = *(byte **)(unaff_r8 + 0xc);
                *(undefined4 *)unaff_r8 = uVar4;
                *(undefined4 *)(unaff_r8 + 4) = uVar4;
                iVar14 = *(int *)(unaff_r8 + 8);
              }
              pbVar9 = *(byte **)(unaff_r8 + 0x14);
            }
            else {
              pbVar9 = pbVar9 + (((uint)(pbVar9 + (1 - iVar14)) >> 1) - iVar14);
            }
            pbVar20 = pbVar20 + -iVar14;
            unaff_r9 = pbVar20 + 1;
            if (pbVar20 + 1 < pbVar9) {
              unaff_r9 = pbVar9;
            }
            if (unaff_r9 == (byte *)0x0) goto LAB_0c417c68;
            iVar14 = norflash_calib_magic_word_valid_3(iVar14,unaff_r9);
            pbVar20 = pbVar20 + iVar14;
            pbVar8 = pbVar20 + 1;
            *(byte **)(unaff_r8 + 0xc) = pbVar20;
            *(byte **)(unaff_r8 + 0x10) = unaff_r9 + iVar14;
            *(int *)(unaff_r8 + 8) = iVar14;
            if (unaff_r9 + iVar14 < pbVar8) goto LAB_0c41772e;
          }
          unaff_r9 = (byte *)0x2cc5ca4c;
          *(byte **)(unaff_r8 + 0xc) = pbVar8;
          *pbVar20 = 0x7b;
          pcVar1 = (char *)0x2cc5ca4c;
          do {
            pcVar19 = pcVar1;
            pcVar1 = pcVar19 + 1;
          } while (*pcVar1 != '\0');
          FUN_0c415304(param_3,5);
          FUN_0c41225c(param_3,0x2cc5ca4c,pcVar19 + -0x2cc5ca4b);
          pbVar13 = (byte *)param_3[3];
          pbVar20 = (byte *)param_3[4];
          unaff_r8 = *(byte **)(pbVar21 + 4);
          if (pbVar20 == pbVar13) break;
          if ((uint)((int)pbVar20 - (int)pbVar13) < 8) goto LAB_0c417738;
          if (*(uint *)(pbVar20 + -8) == 0) {
            iVar14 = 0;
            if (pbVar20[-4] != 0) goto LAB_0c417188;
            puVar10 = (undefined4 *)0x0;
            FUN_0ca3dfe4(0x2cc1c558,0x1c0);
            unaff_r8 = (byte *)*puVar10;
            pbVar13 = (byte *)puVar10[1];
            pbVar21 = (byte *)puVar10[2];
            *(short *)(pbVar13 + 0x28) = (short)abStack_40;
            *(byte **)(pbVar20 + (int)abStack_40) = pbVar13;
            *(byte **)pbVar20 = pbVar13;
            *(int **)(pbVar20 + 4) = param_3;
            *(byte **)(pbVar20 + 8) = pbVar21;
            pbVar8 = extraout_r1;
LAB_0c417224:
            if (unaff_r8 < (byte *)0x5f5e100) {
              unaff_r9 = (byte *)0x64;
              uVar18 = ((uint)unaff_r8 / 10000) / 100;
              pbVar20 = (byte *)(((uint)unaff_r8 % 10000) / 100);
              uVar15 = ((uint)unaff_r8 / 10000) % 100;
              uVar12 = ((uint)unaff_r8 % 10000) % 100;
              if (unaff_r8 < (byte *)0x989680) {
                if ((byte *)0xf423f < unaff_r8) goto LAB_0c417682;
                in_r12 = (byte *)0x1869f;
                pbVar9 = pbVar13;
                if ((byte *)0x1869f < unaff_r8) goto LAB_0c41768e;
              }
              else {
                *pbVar13 = *(byte *)(uVar18 * 2 + 0x2cdabf5c);
                pbVar13 = pbVar13 + 1;
LAB_0c417682:
                *pbVar13 = *(byte *)(uVar18 * 2 + 0x2cdabf5d);
                pbVar9 = pbVar13 + 1;
LAB_0c41768e:
                bVar22 = *(byte *)(uVar15 * 2 + 0x2cdabf5c);
                in_r12 = (byte *)(uint)bVar22;
                pbVar13 = pbVar9 + 1;
                *pbVar9 = bVar22;
              }
              pbVar9 = pbVar13 + 5;
              *pbVar13 = *(byte *)(uVar15 * 2 + 0x2cdabf5d);
              pbVar13[1] = *(byte *)((int)pbVar20 * 2 + 0x2cdabf5c);
              pbVar13[2] = *(byte *)((int)pbVar20 * 2 + 0x2cdabf5d);
              pbVar13[3] = *(byte *)(uVar12 * 2 + 0x2cdabf5c);
              pbVar13[4] = *(byte *)(uVar12 * 2 + 0x2cdabf5d);
            }
            else {
              if (unaff_r8 < (byte *)0x3b9aca00) {
                pbVar5 = pbVar13 + 1;
                *pbVar13 = (char)((uint)unaff_r8 / 100000000) + 0x30;
              }
              else {
                pbVar5 = pbVar13 + 2;
                *pbVar13 = *(byte *)(((uint)unaff_r8 / 100000000) * 2 + 0x2cdabf5c);
                pbVar13[1] = *(byte *)(((uint)unaff_r8 / 100000000) * 2 + 0x2cdabf5d);
              }
              uVar15 = ((uint)unaff_r8 % 100000000) / 10000;
              uVar18 = ((uint)unaff_r8 % 100000000) % 10000;
              pbVar9 = pbVar5 + 8;
              unaff_r11 = (byte *)((ulonglong)uVar18 * 0x51eb851f >> 0x20);
              uVar12 = uVar15 / 100;
              in_r12 = (byte *)(uVar18 / 100);
              uVar15 = uVar15 % 100;
              unaff_r9 = (byte *)(uVar18 % 100);
              *pbVar5 = *(byte *)(uVar12 * 2 + 0x2cdabf5c);
              pbVar5[1] = *(byte *)(uVar12 * 2 + 0x2cdabf5d);
              pbVar5[2] = *(byte *)(uVar15 * 2 + 0x2cdabf5c);
              pbVar5[3] = *(byte *)(uVar15 * 2 + 0x2cdabf5d);
              pbVar5[4] = *(byte *)((int)in_r12 * 2 + 0x2cdabf5c);
              bVar22 = *(byte *)((int)in_r12 * 2 + 0x2cdabf5d);
              pbVar20 = (byte *)(uint)bVar22;
              pbVar5[5] = bVar22;
              pbVar5[6] = *(byte *)((int)unaff_r9 * 2 + 0x2cdabf5c);
              pbVar5[7] = *(byte *)((int)unaff_r9 * 2 + 0x2cdabf5d);
            }
          }
          else {
            unaff_r9 = (byte *)*param_3;
            if (pbVar20[-4] == 0) {
              pbVar9 = *(byte **)(unaff_r9 + 0xc);
              pbVar8 = *(byte **)(unaff_r9 + 0x10);
              pbVar13 = pbVar9 + 1;
              if ((*(uint *)(pbVar20 + -8) & 1) == 0) {
                bVar22 = 0x2c;
              }
              else {
                bVar22 = 0x3a;
              }
              if (pbVar8 < pbVar13) {
                iVar14 = *(int *)(unaff_r9 + 8);
                if (iVar14 == 0) {
                  if (*(int *)unaff_r9 == 0) {
                    uVar4 = FUN_0c9c1e5c(1);
                    iVar14 = *(int *)(unaff_r9 + 8);
                    pbVar9 = *(byte **)(unaff_r9 + 0xc);
                    *(undefined4 *)unaff_r9 = uVar4;
                    *(undefined4 *)(unaff_r9 + 4) = uVar4;
                  }
                  pbVar13 = *(byte **)(unaff_r9 + 0x14);
                }
                else {
                  pbVar13 = pbVar8 + (((uint)(pbVar8 + (1 - iVar14)) >> 1) - iVar14);
                }
                unaff_r11 = pbVar9 + -iVar14;
                pbStack_3c = unaff_r11 + 1;
                if (unaff_r11 + 1 < pbVar13) {
                  pbStack_3c = pbVar13;
                }
                if (pbStack_3c == (byte *)0x0) {
                  FUN_0ca57f88();
                  *(byte **)(unaff_r9 + 8) = pbStack_3c;
                  *(byte **)(unaff_r9 + 0xc) = unaff_r11;
                  *(byte **)(unaff_r9 + 0x10) = pbStack_3c;
                  goto LAB_0c41772e;
                }
                iVar14 = norflash_calib_magic_word_valid_3();
                pbVar9 = unaff_r11 + iVar14;
                pbVar13 = pbVar9 + 1;
                *(int *)(unaff_r9 + 8) = iVar14;
                *(byte **)(unaff_r9 + 0xc) = pbVar9;
                *(byte **)(unaff_r9 + 0x10) = pbStack_3c + iVar14;
                if (pbStack_3c + iVar14 < pbVar13) goto LAB_0c41772e;
              }
              *(byte **)(unaff_r9 + 0xc) = pbVar13;
              *pbVar9 = bVar22;
            }
            else {
              puVar3 = (undefined1 *)FUN_0c4121e0(unaff_r9);
              *puVar3 = 0x2c;
            }
            iVar14 = *(int *)(pbVar20 + -8);
            if ((pbVar20[-4] == 0) && (-1 < iVar14 << 0x1f)) goto LAB_0c4171f2;
LAB_0c417188:
            *(int *)(pbVar20 + -8) = iVar14 + 1;
LAB_0c41718e:
            pbVar20 = (byte *)*param_3;
            pbVar8 = *(byte **)(pbVar20 + 0xc);
            pbVar13 = pbVar8 + 0xb;
            if (*(byte **)(pbVar20 + 0x10) < pbVar13) {
              FUN_0c417008(pbVar20,0xb);
              pbVar8 = *(byte **)(pbVar20 + 0xc);
              pbVar13 = pbVar8 + 0xb;
              if (*(byte **)(pbVar20 + 0x10) < pbVar13) goto LAB_0c41772e;
            }
            *(byte **)(pbVar20 + 0xc) = pbVar13;
            pbVar13 = pbVar8;
            if ((int)unaff_r8 < 0) {
              unaff_r8 = (byte *)-(int)unaff_r8;
              pbVar13 = pbVar8 + 1;
              *pbVar8 = 0x2d;
            }
            if ((byte *)0x270f < unaff_r8) goto LAB_0c417224;
            pbVar20 = (byte *)((uint)unaff_r8 % 100);
            if (unaff_r8 < (byte *)0x3e8) {
              if ((byte *)0x63 < unaff_r8) goto LAB_0c4176cc;
              pbVar9 = pbVar13;
              if ((byte *)0x9 < unaff_r8) goto LAB_0c4176d8;
            }
            else {
              bVar22 = *(byte *)(((uint)unaff_r8 / 100) * 2 + 0x2cdabf5c);
              in_r12 = (byte *)(uint)bVar22;
              *pbVar13 = bVar22;
              pbVar13 = pbVar13 + 1;
LAB_0c4176cc:
              *pbVar13 = *(byte *)(((uint)unaff_r8 / 100) * 2 + 0x2cdabf5d);
              pbVar9 = pbVar13 + 1;
LAB_0c4176d8:
              pbVar13 = pbVar9 + 1;
              *pbVar9 = *(byte *)((int)pbVar20 * 2 + 0x2cdabf5c);
            }
            pbVar9 = pbVar13 + 1;
            *pbVar13 = *(byte *)((int)pbVar20 * 2 + 0x2cdabf5d);
          }
          unaff_r8 = (byte *)0x2cdabf5d;
          iVar14 = *param_3;
          uVar15 = 0xb - ((int)pbVar9 - (int)pbVar8);
          if (uVar15 <= (uint)(*(int *)(iVar14 + 0xc) - *(int *)(iVar14 + 8))) {
            *(uint *)(iVar14 + 0xc) = *(int *)(iVar14 + 0xc) - uVar15;
            pcVar1 = (char *)0x2cbf0934;
            do {
              pcVar19 = pcVar1;
              pcVar1 = pcVar19 + 1;
            } while (*pcVar1 != '\0');
            FUN_0c415304(param_3,5);
            FUN_0c41225c(param_3,0x2cbf0934,pcVar19 + -0x2cbf0933);
            pbVar13 = (byte *)param_3[3];
            pbVar20 = (byte *)param_3[4];
            unaff_r9 = *(byte **)(pbVar21 + 8);
            if (pbVar20 == pbVar13) {
              if ((char)param_3[8] == '\0') {
                *(undefined1 *)(param_3 + 8) = 1;
                goto LAB_0c417356;
              }
              goto LAB_0c417bcc;
            }
            if ((uint)((int)pbVar20 - (int)pbVar13) < 8) goto LAB_0c417738;
            pbVar13 = *(byte **)(pbVar20 + -8);
            uVar15 = (uint)pbVar20[-4];
            if (pbVar13 == (byte *)0x0) goto LAB_0c417742;
            if (uVar15 == 0) {
              if (((uint)pbVar13 & 1) == 0) {
                uVar2 = 0x2c;
              }
              else {
                uVar2 = 0x3a;
              }
              puVar3 = (undefined1 *)FUN_0c4121e0(*param_3);
              *puVar3 = uVar2;
            }
            else {
              puVar3 = (undefined1 *)FUN_0c4121e0(*param_3);
              *puVar3 = 0x2c;
            }
            pbVar13 = *(byte **)(pbVar20 + -8);
            if ((pbVar20[-4] != 0) || ((int)pbVar13 << 0x1f < 0)) {
              do {
                *(byte **)(pbVar20 + -8) = pbVar13 + 1;
LAB_0c417356:
                pbVar20 = (byte *)*param_3;
                pbVar8 = *(byte **)(pbVar20 + 0xc);
                pbVar9 = pbVar8 + 0xb;
                if (*(byte **)(pbVar20 + 0x10) < pbVar9) {
                  FUN_0c417008(pbVar20,0xb);
                  pbVar8 = *(byte **)(pbVar20 + 0xc);
                  pbVar13 = *(byte **)(pbVar20 + 0x10);
                  pbVar9 = pbVar8 + 0xb;
                  if (pbVar9 <= pbVar13) goto LAB_0c417366;
LAB_0c41772e:
                  FUN_0ca3dfe4(0x2cc09334,0x81,0);
                }
                else {
LAB_0c417366:
                  *(byte **)(pbVar20 + 0xc) = pbVar9;
                  pbVar13 = unaff_r9;
                  pbVar9 = pbVar8;
                  if ((int)unaff_r9 < 0) {
                    pbVar13 = (byte *)-(int)unaff_r9;
                    pbVar9 = pbVar8 + 1;
                    *pbVar8 = 0x2d;
                  }
                  if (pbVar13 < (byte *)0x2710) {
                    in_r12 = (byte *)((int)pbVar13 * 0x51eb851f);
                    pbVar20 = (byte *)((uint)pbVar13 % 100);
                    if (pbVar13 < (byte *)0x3e8) {
                      if ((byte *)0x63 < pbVar13) goto LAB_0c4173a4;
                      pbVar5 = pbVar9;
                      if ((byte *)0x9 < pbVar13) goto LAB_0c4173ac;
                    }
                    else {
                      bVar22 = *(byte *)(((uint)pbVar13 / 100) * 2 + 0x2cdabf5c);
                      in_r12 = (byte *)(uint)bVar22;
                      *pbVar9 = bVar22;
                      pbVar9 = pbVar9 + 1;
LAB_0c4173a4:
                      *pbVar9 = unaff_r8[((uint)pbVar13 / 100) * 2];
                      pbVar5 = pbVar9 + 1;
LAB_0c4173ac:
                      pbVar9 = pbVar5 + 1;
                      *pbVar5 = *(byte *)((int)pbVar20 * 2 + 0x2cdabf5c);
                    }
                    pbVar13 = pbVar9 + 1;
                    *pbVar9 = unaff_r8[(int)pbVar20 * 2];
                  }
                  else if (pbVar13 < (byte *)0x5f5e100) {
                    uVar18 = (uint)pbVar13 % 10000;
                    unaff_r11 = (byte *)(uVar18 * 0x51eb851f);
                    uVar12 = ((uint)pbVar13 / 10000) / 100;
                    uVar15 = ((uint)pbVar13 / 10000) % 100;
                    in_r12 = (byte *)(uVar18 % 100);
                    if (pbVar13 < (byte *)0x989680) {
                      unaff_r9 = (byte *)0xf423f;
                      if ((byte *)0xf423f < pbVar13) goto LAB_0c417794;
                      pbVar20 = pbVar9;
                      if ((byte *)0x1869f < pbVar13) goto LAB_0c41779c;
                    }
                    else {
                      bVar22 = *(byte *)(uVar12 * 2 + 0x2cdabf5c);
                      unaff_r9 = (byte *)(uint)bVar22;
                      *pbVar9 = bVar22;
                      pbVar9 = pbVar9 + 1;
LAB_0c417794:
                      *pbVar9 = unaff_r8[uVar12 * 2];
                      pbVar20 = pbVar9 + 1;
LAB_0c41779c:
                      pbVar9 = pbVar20 + 1;
                      *pbVar20 = *(byte *)(uVar15 * 2 + 0x2cdabf5c);
                    }
                    pbVar13 = pbVar9 + 5;
                    *pbVar9 = unaff_r8[uVar15 * 2];
                    bVar22 = *(byte *)((uVar18 / 100) * 2 + 0x2cdabf5c);
                    pbVar20 = (byte *)(uint)bVar22;
                    pbVar9[1] = bVar22;
                    pbVar9[2] = unaff_r8[(uVar18 / 100) * 2];
                    pbVar9[3] = *(byte *)((int)in_r12 * 2 + 0x2cdabf5c);
                    pbVar9[4] = unaff_r8[(int)in_r12 * 2];
                  }
                  else {
                    if (pbVar13 < (byte *)0x3b9aca00) {
                      pbVar20 = pbVar9 + 1;
                      *pbVar9 = (char)((uint)pbVar13 / 100000000) + 0x30;
                    }
                    else {
                      pbVar20 = pbVar9 + 2;
                      *pbVar9 = *(byte *)(((uint)pbVar13 / 100000000) * 2 + 0x2cdabf5c);
                      pbVar9[1] = unaff_r8[((uint)pbVar13 / 100000000) * 2];
                    }
                    uVar15 = ((uint)pbVar13 % 100000000) / 10000;
                    uVar18 = ((uint)pbVar13 % 100000000) % 10000;
                    pbVar13 = pbVar20 + 8;
                    unaff_r11 = (byte *)((ulonglong)uVar18 * 0x51eb851f >> 0x20);
                    uVar12 = uVar15 / 100;
                    in_r12 = (byte *)(uVar18 / 100);
                    uVar15 = uVar15 % 100;
                    unaff_r9 = (byte *)(uVar18 % 100);
                    *pbVar20 = *(byte *)(uVar12 * 2 + 0x2cdabf5c);
                    pbVar20[1] = unaff_r8[uVar12 * 2];
                    pbVar20[2] = *(byte *)(uVar15 * 2 + 0x2cdabf5c);
                    pbVar20[3] = unaff_r8[uVar15 * 2];
                    pbVar20[4] = *(byte *)((int)in_r12 * 2 + 0x2cdabf5c);
                    pbVar20[5] = unaff_r8[(int)in_r12 * 2];
                    pbVar20[6] = *(byte *)((int)unaff_r9 * 2 + 0x2cdabf5c);
                    pbVar20[7] = unaff_r8[(int)unaff_r9 * 2];
                  }
                  iVar14 = *param_3;
                  uVar15 = 0xb - ((int)pbVar13 - (int)pbVar8);
                  if ((uint)(*(int *)(iVar14 + 0xc) - *(int *)(iVar14 + 8)) < uVar15)
                  goto LAB_0c417872;
                  *(uint *)(iVar14 + 0xc) = *(int *)(iVar14 + 0xc) - uVar15;
                  pcVar1 = (char *)0x2cc1c3f8;
                  do {
                    pcVar19 = pcVar1;
                    pcVar1 = pcVar19 + 1;
                  } while (*pcVar1 != '\0');
                  FUN_0c415304(param_3,5);
                  FUN_0c41225c(param_3,0x2cc1c3f8,pcVar19 + -0x2cc1c3f7);
                  pbVar13 = (byte *)param_3[3];
                  pbVar20 = (byte *)param_3[4];
                  unaff_r9 = *(byte **)(pbVar21 + 0xc);
                  if (pbVar20 == pbVar13) {
                    if ((char)param_3[8] != '\0') goto LAB_0c417bcc;
                    *(undefined1 *)(param_3 + 8) = 1;
LAB_0c417450:
                    pbVar20 = (byte *)*param_3;
                    pbVar8 = *(byte **)(pbVar20 + 0xc);
                    pbVar9 = pbVar8 + 0xb;
                    if (*(byte **)(pbVar20 + 0x10) < pbVar9) {
                      FUN_0c417008(pbVar20,0xb);
                      pbVar8 = *(byte **)(pbVar20 + 0xc);
                      pbVar13 = *(byte **)(pbVar20 + 0x10);
                      pbVar9 = pbVar8 + 0xb;
                      if (pbVar13 < pbVar9) goto LAB_0c41772e;
                    }
                    *(byte **)(pbVar20 + 0xc) = pbVar9;
                    pbVar20 = unaff_r9;
                    pbVar13 = pbVar8;
                    if ((int)unaff_r9 < 0) {
                      pbVar20 = (byte *)-(int)unaff_r9;
                      pbVar13 = pbVar8 + 1;
                      *pbVar8 = 0x2d;
                    }
                    if (pbVar20 < (byte *)0x2710) {
                      in_r12 = (byte *)((int)pbVar20 * 0x51eb851f);
                      if (pbVar20 < (byte *)0x3e8) {
                        if ((byte *)0x63 < pbVar20) goto LAB_0c41749e;
                        pbVar9 = pbVar13;
                        if ((byte *)0x9 < pbVar20) goto LAB_0c4174a6;
                      }
                      else {
                        bVar22 = *(byte *)(((uint)pbVar20 / 100) * 2 + 0x2cdabf5c);
                        in_r12 = (byte *)(uint)bVar22;
                        *pbVar13 = bVar22;
                        pbVar13 = pbVar13 + 1;
LAB_0c41749e:
                        *pbVar13 = unaff_r8[((uint)pbVar20 / 100) * 2];
                        pbVar9 = pbVar13 + 1;
LAB_0c4174a6:
                        pbVar13 = pbVar9 + 1;
                        *pbVar9 = *(byte *)(((uint)pbVar20 % 100) * 2 + 0x2cdabf5c);
                      }
                      pbVar5 = pbVar13 + 1;
                      *pbVar13 = unaff_r8[((uint)pbVar20 % 100) * 2];
                    }
                    else if (pbVar20 < (byte *)0x5f5e100) {
                      uVar12 = (uint)pbVar20 % 10000;
                      unaff_r11 = (byte *)(uVar12 * 0x51eb851f);
                      uVar18 = ((uint)pbVar20 / 10000) / 100;
                      uVar15 = ((uint)pbVar20 / 10000) % 100;
                      if (pbVar20 < (byte *)0x989680) {
                        unaff_r9 = (byte *)0xf423f;
                        if ((byte *)0xf423f < pbVar20) goto LAB_0c41780c;
                        in_r12 = (byte *)0x1869f;
                        pbVar9 = pbVar13;
                        if ((byte *)0x1869f < pbVar20) goto LAB_0c417814;
                      }
                      else {
                        bVar22 = *(byte *)(uVar18 * 2 + 0x2cdabf5c);
                        unaff_r9 = (byte *)(uint)bVar22;
                        *pbVar13 = bVar22;
                        pbVar13 = pbVar13 + 1;
LAB_0c41780c:
                        *pbVar13 = unaff_r8[uVar18 * 2];
                        pbVar9 = pbVar13 + 1;
LAB_0c417814:
                        bVar22 = *(byte *)(uVar15 * 2 + 0x2cdabf5c);
                        in_r12 = (byte *)(uint)bVar22;
                        pbVar13 = pbVar9 + 1;
                        *pbVar9 = bVar22;
                      }
                      *pbVar13 = unaff_r8[uVar15 * 2];
                      pbVar13[1] = *(byte *)((uVar12 / 100) * 2 + 0x2cdabf5c);
                      pbVar13[2] = unaff_r8[(uVar12 / 100) * 2];
                      pbVar5 = pbVar13 + 5;
                      pbVar13[3] = *(byte *)((uVar12 % 100) * 2 + 0x2cdabf5c);
                      pbVar13[4] = unaff_r8[(uVar12 % 100) * 2];
                    }
                    else {
                      if (pbVar20 < (byte *)0x3b9aca00) {
                        pbVar9 = pbVar13 + 1;
                        *pbVar13 = (char)((uint)pbVar20 / 100000000) + 0x30;
                      }
                      else {
                        pbVar9 = pbVar13 + 2;
                        *pbVar13 = *(byte *)(((uint)pbVar20 / 100000000) * 2 + 0x2cdabf5c);
                        pbVar13[1] = unaff_r8[((uint)pbVar20 / 100000000) * 2];
                      }
                      uVar15 = ((uint)pbVar20 % 100000000) / 10000;
                      uVar12 = ((uint)pbVar20 % 100000000) % 10000;
                      pbVar5 = pbVar9 + 8;
                      unaff_r11 = (byte *)((ulonglong)uVar12 * 0x51eb851f >> 0x20);
                      uVar18 = uVar15 / 100;
                      uVar15 = uVar15 % 100;
                      in_r12 = (byte *)(uVar12 % 100);
                      *pbVar9 = *(byte *)(uVar18 * 2 + 0x2cdabf5c);
                      pbVar9[1] = unaff_r8[uVar18 * 2];
                      bVar22 = *(byte *)(uVar15 * 2 + 0x2cdabf5c);
                      unaff_r9 = (byte *)(uint)bVar22;
                      pbVar9[2] = bVar22;
                      pbVar9[3] = unaff_r8[uVar15 * 2];
                      pbVar9[4] = *(byte *)((uVar12 / 100) * 2 + 0x2cdabf5c);
                      pbVar9[5] = unaff_r8[(uVar12 / 100) * 2];
                      pbVar9[6] = *(byte *)((int)in_r12 * 2 + 0x2cdabf5c);
                      pbVar9[7] = unaff_r8[(int)in_r12 * 2];
                    }
                    pbVar20 = (byte *)*param_3;
                    uVar15 = 0xb - ((int)pbVar5 - (int)pbVar8);
                    if (uVar15 <= (uint)(*(int *)(pbVar20 + 0xc) - *(int *)(pbVar20 + 8))) {
                      unaff_r8 = (byte *)0x2cc1c3d4;
                      *(uint *)(pbVar20 + 0xc) = *(int *)(pbVar20 + 0xc) - uVar15;
                      pbVar20 = (byte *)0x2cc1c3d4;
                      do {
                        pbVar13 = pbVar20;
                        pbVar20 = pbVar13 + 1;
                      } while (*pbVar20 != 0);
                      FUN_0c415304(param_3,5);
                      FUN_0c41225c(param_3,0x2cc1c3d4,pbVar13 + -0x2cc1c3d3);
                      if (*pbVar21 == 0) {
                        FUN_0c415304(param_3,1);
                        iVar14 = *param_3;
                        pbVar13 = *(byte **)(iVar14 + 0xc);
                        pbVar8 = *(byte **)(iVar14 + 0x10);
                        if (pbVar8 < pbVar13 + 5) {
                          FUN_0c417008(iVar14,5);
                          iVar14 = *param_3;
                          pbVar13 = *(byte **)(iVar14 + 0xc);
                          pbVar8 = *(byte **)(iVar14 + 0x10);
                        }
                        if (pbVar13 + 1 <= pbVar8) {
                          *(byte **)(iVar14 + 0xc) = pbVar13 + 1;
                          *pbVar13 = 0x66;
                          pbVar13 = (byte *)*param_3;
                          puVar11 = *(undefined1 **)(pbVar13 + 0xc);
                          puVar3 = puVar11 + 1;
                          if (puVar3 <= *(undefined1 **)(pbVar13 + 0x10)) {
                            *(undefined1 **)(pbVar13 + 0xc) = puVar3;
                            *puVar11 = 0x61;
                            pbVar13 = (byte *)*param_3;
                            puVar11 = *(undefined1 **)(pbVar13 + 0xc);
                            puVar3 = puVar11 + 1;
                            if (puVar3 <= *(undefined1 **)(pbVar13 + 0x10)) {
                              *(undefined1 **)(pbVar13 + 0xc) = puVar3;
                              *puVar11 = 0x6c;
                              pbVar13 = (byte *)*param_3;
                              puVar11 = *(undefined1 **)(pbVar13 + 0xc);
                              puVar3 = puVar11 + 1;
                              if (puVar3 <= *(undefined1 **)(pbVar13 + 0x10)) {
                                uVar2 = 0x73;
                                goto LAB_0c417582;
                              }
                            }
                          }
                        }
                      }
                      else {
                        FUN_0c415304(param_3,2);
                        iVar14 = *param_3;
                        pbVar13 = *(byte **)(iVar14 + 0xc);
                        pbVar8 = *(byte **)(iVar14 + 0x10);
                        if (pbVar8 < pbVar13 + 4) {
                          FUN_0c417008(iVar14,4);
                          iVar14 = *param_3;
                          pbVar13 = *(byte **)(iVar14 + 0xc);
                          pbVar8 = *(byte **)(iVar14 + 0x10);
                        }
                        if (pbVar13 + 1 <= pbVar8) {
                          *(byte **)(iVar14 + 0xc) = pbVar13 + 1;
                          *pbVar13 = 0x74;
                          pbVar13 = (byte *)*param_3;
                          puVar11 = *(undefined1 **)(pbVar13 + 0xc);
                          puVar3 = puVar11 + 1;
                          if (puVar3 <= *(undefined1 **)(pbVar13 + 0x10)) {
                            *(undefined1 **)(pbVar13 + 0xc) = puVar3;
                            *puVar11 = 0x72;
                            pbVar13 = (byte *)*param_3;
                            puVar11 = *(undefined1 **)(pbVar13 + 0xc);
                            puVar3 = puVar11 + 1;
                            if (puVar3 <= *(undefined1 **)(pbVar13 + 0x10)) {
                              uVar2 = 0x75;
LAB_0c417582:
                              *(undefined1 **)(pbVar13 + 0xc) = puVar3;
                              *puVar11 = uVar2;
                              pbVar13 = (byte *)*param_3;
                              puVar11 = *(undefined1 **)(pbVar13 + 0xc);
                              puVar3 = puVar11 + 1;
                              if (puVar3 <= *(undefined1 **)(pbVar13 + 0x10)) {
                                unaff_r8 = (byte *)0x2cbf75a8;
                                *(undefined1 **)(pbVar13 + 0xc) = puVar3;
                                *puVar11 = 0x65;
                                pcVar1 = (char *)0x2cbf75a8;
                                do {
                                  pcVar19 = pcVar1;
                                  pcVar1 = pcVar19 + 1;
                                } while (*pcVar1 != '\0');
                                FUN_0c415304(param_3,5);
                                FUN_0c41225c(param_3,0x2cbf75a8,pcVar19 + -0x2cbf75a7);
                                puStack_38 = (undefined4 *)
                                             func_0x0c597568((uint)*(uint3 *)(pbVar21 + 0x12),0xff);
                                FUN_0c4accec(&uStack_34);
                                pbVar21 = pbStack_2c;
                                if (-1 < (int)uStack_34 << 0x1f) {
                                  pbVar21 = (byte *)((int)&uStack_34 + 1);
                                }
                                pbVar20 = (byte *)(uint)*pbVar21;
                                pbVar13 = pbVar21;
                                if (pbVar20 != (byte *)0x0) {
                                  do {
                                    pbVar13 = pbVar13 + 1;
                                  } while (*pbVar13 != 0);
                                  pbVar20 = pbVar13 + -(int)pbVar21;
                                }
                                FUN_0c415304(param_3,5);
                                FUN_0c41225c(param_3,pbVar21,pbVar20);
                                if ((int)uStack_34 << 0x1f < 0) {
                                  FUN_0c9c1eac(pbStack_2c,(uint)uStack_34 & 0xfffffffe);
                                }
                                pbVar13 = (byte *)param_3[4];
                                if ((uint)((int)pbVar13 - param_3[3]) < 8) {
                                  FUN_0ca3dfe4(0x2cc1c558,0xd6,0);
LAB_0c417c50:
                                  FUN_0ca57f88();
                                  param_3[3] = (int)unaff_r8;
                                  param_3[4] = (int)pbVar20;
                                  param_3[5] = (int)unaff_r8;
                                }
                                else {
                                  if (pbVar13[-4] == 0) {
                                    param_3[4] = (int)(pbVar13 + -8);
                                    puVar3 = (undefined1 *)FUN_0c4121e0(*param_3);
                                    *puVar3 = 0x7d;
                                    return;
                                  }
                                  FUN_0ca3dfe4(0x2cc1c558,0xd7,0);
LAB_0c417c68:
                                  FUN_0ca57f88();
                                  *(byte **)(unaff_r8 + 8) = unaff_r9;
                                  *(byte **)(unaff_r8 + 0xc) = pbVar20;
                                  *(byte **)(unaff_r8 + 0x10) = unaff_r9;
                                }
                              }
                            }
                          }
                        }
                      }
                      goto LAB_0c41772e;
                    }
                    goto LAB_0c417872;
                  }
                  if (7 < (uint)((int)pbVar20 - (int)pbVar13)) {
                    if (*(uint *)(pbVar20 + -8) == 0) {
                      iVar14 = 0;
                      if (pbVar20[-4] == 0) break;
                    }
                    else {
                      if (pbVar20[-4] == 0) {
                        if ((*(uint *)(pbVar20 + -8) & 1) == 0) {
                          uVar2 = 0x2c;
                        }
                        else {
                          uVar2 = 0x3a;
                        }
                        puVar3 = (undefined1 *)FUN_0c4121e0(*param_3);
                        *puVar3 = uVar2;
                      }
                      else {
                        puVar3 = (undefined1 *)FUN_0c4121e0(*param_3);
                        *puVar3 = 0x2c;
                      }
                      iVar14 = *(int *)(pbVar20 + -8);
                      if ((pbVar20[-4] == 0) && (-1 < iVar14 << 0x1f)) break;
                    }
                    *(int *)(pbVar20 + -8) = iVar14 + 1;
                    goto LAB_0c417450;
                  }
                }
LAB_0c417738:
                uVar15 = 0;
                FUN_0ca3dfe4(0x2cc09334,0x90);
LAB_0c417742:
                if (uVar15 == 0) break;
              } while( true );
            }
            goto LAB_0c4171f2;
          }
LAB_0c417872:
          FUN_0ca3dfe4(0x2cc09334,0x89,0);
LAB_0c41787c:
          if ((char)param_3[8] != '\0') goto LAB_0c417bcc;
          *(undefined1 *)(param_3 + 8) = 1;
        }
        if ((char)param_3[8] == '\0') {
          *(undefined1 *)(param_3 + 8) = 1;
          goto LAB_0c41718e;
        }
LAB_0c417bcc:
        FUN_0ca3dfe4(0x2cc1c558,0x1c4,0);
        *(byte *)((int)param_3 + (int)abStack_40) = (byte)pbVar21;
        FUN_0c9b27e8(&pbStack_2c);
        FUN_0c3b0f18(unaff_r9,&stack0xfffffff4);
        uVar15 = unaff_r4 & 1;
        pbVar21 = unaff_r6;
        if ((unaff_r4 & 1) == 0) {
          pbVar21 = &stack0xffffffdd;
        }
        pbVar13 = pbVar21;
        if (*pbVar21 == 0) {
          pbVar13 = (byte *)0x2;
          uVar18 = 0;
        }
        else {
          do {
            pbVar13 = pbVar13 + 1;
          } while (*pbVar13 != 0);
          uVar18 = (int)pbVar13 - (int)pbVar21;
          pbVar13 = (byte *)(uVar18 * 6 + 2);
        }
        FUN_0c415304(pbVar20,5);
        piVar16 = *(int **)pbVar20;
        puVar11 = (undefined1 *)piVar16[3];
        puVar3 = (undefined1 *)piVar16[4];
        if (puVar3 < puVar11 + (int)pbVar13) {
          iVar14 = piVar16[2];
          uStack_34 = piVar16;
          if (iVar14 == 0) {
            if (*piVar16 == 0) {
              iVar14 = FUN_0c9c1e5c(1);
              *uStack_34 = iVar14;
              uStack_34[1] = iVar14;
              iVar14 = uStack_34[2];
              puVar11 = (undefined1 *)uStack_34[3];
            }
            pbVar8 = (byte *)uStack_34[5];
          }
          else {
            in_r12 = puVar3 + (1 - iVar14);
            pbVar8 = puVar3 + (((uint)in_r12 >> 1) - iVar14);
          }
          unaff_r11 = puVar11 + -iVar14;
          pbVar13 = pbVar13 + (int)unaff_r11;
          if (pbVar13 < pbVar8) {
            pbVar13 = pbVar8;
          }
          if (pbVar13 == (byte *)0x0) {
            FUN_0ca57f88();
            iVar14 = 0;
          }
          else {
            iVar14 = norflash_calib_magic_word_valid_3(iVar14,pbVar13);
          }
          uStack_34[3] = (int)(unaff_r11 + iVar14);
          uStack_34[4] = (int)(pbVar13 + iVar14);
          uStack_34[2] = iVar14;
          piVar16 = *(int **)pbVar20;
          puVar11 = (undefined1 *)piVar16[3];
          puVar3 = (undefined1 *)piVar16[4];
        }
        pbVar8 = pbVar21;
        if (puVar3 < puVar11 + 1) goto LAB_0c417fd8;
        piVar16[3] = (int)(puVar11 + 1);
        *puVar11 = 0x22;
        if (uVar18 == 0) goto LAB_0c417e80;
        iVar14 = 0x2cdabe4c;
        do {
          iVar6 = *(int *)pbVar20;
          pbVar9 = pbVar21 + 1;
          bVar22 = *pbVar21;
          uVar12 = (uint)bVar22;
          in_r12 = *(byte **)(iVar6 + 0xc);
          pbVar13 = (byte *)(uint)*(byte *)(iVar14 + uVar12);
          unaff_r11 = *(byte **)(iVar6 + 0x10);
          pbVar21 = in_r12 + 1;
          if (pbVar13 != (byte *)0x0) goto LAB_0c418008;
          if (unaff_r11 < pbVar21) goto LAB_0c417fd8;
          *(byte **)(iVar6 + 0xc) = pbVar21;
          *in_r12 = bVar22;
          pbVar21 = pbVar9;
LAB_0c417e7a:
        } while ((uint)((int)pbVar21 - (int)pbVar8) < uVar18);
LAB_0c417e80:
        iVar14 = *(int *)pbVar20;
        puVar11 = *(undefined1 **)(iVar14 + 0xc);
        puVar3 = puVar11 + 1;
        if (puVar3 <= *(undefined1 **)(iVar14 + 0x10)) {
          *(undefined1 **)(iVar14 + 0xc) = puVar3;
          *puVar11 = 0x22;
          if (uVar15 != 0) {
            FUN_0c9c1eac(unaff_r6,unaff_r4 & 0xfffffffe);
          }
          uVar15 = 0x2cbf4c18;
          pcVar1 = (char *)0x2cbf4c18;
          do {
            pcVar19 = pcVar1;
            pcVar1 = pcVar19 + 1;
          } while (*pcVar1 != '\0');
          pbVar21 = (byte *)(pcVar19 + -0x2cbf4c17);
          FUN_0c415304(pbVar20,5);
          piVar16 = *(int **)pbVar20;
          unaff_r11 = (byte *)((int)pbVar21 * 6 + 2);
          puVar3 = (undefined1 *)piVar16[3];
          puVar11 = (undefined1 *)piVar16[4];
          pbVar8 = (byte *)0x0;
          pbVar9 = pbVar21;
          pbVar5 = pbVar8;
          if (puVar11 < puVar3 + (int)unaff_r11) {
            iVar14 = piVar16[2];
            uVar23 = CONCAT44(puVar3,iVar14);
            if (iVar14 == 0) goto LAB_0c41849a;
            in_r12 = puVar11 + (1 - iVar14);
            pbVar9 = puVar11 + (((uint)in_r12 >> 1) - iVar14);
            goto LAB_0c4183de;
          }
          while (pbVar8 = pbVar5, puVar3 + 1 <= puVar11) {
            piVar16[3] = (int)(puVar3 + 1);
            *puVar3 = 0x22;
            pbVar21 = pbVar9;
            if (pbVar9 != (byte *)0x0) {
              pbVar17 = (byte *)0x2cbf4c18;
              while( true ) {
                iVar14 = *(int *)pbVar20;
                bVar22 = *pbVar17;
                in_r12 = (byte *)(uint)bVar22;
                pbVar7 = *(byte **)(iVar14 + 0xc);
                pbVar8 = *(byte **)(iVar14 + 0x10);
                pbVar21 = pbVar7 + 1;
                pbVar13 = pbVar9;
                if (pbVar5 == (byte *)0x0) {
                  if (pbVar8 < pbVar21) goto LAB_0c417fd8;
                  *(byte **)(iVar14 + 0xc) = pbVar21;
                  *pbVar7 = bVar22;
                }
                else {
                  if (pbVar8 < pbVar21) goto LAB_0c417fd8;
                  *(byte **)(iVar14 + 0xc) = pbVar21;
                  *pbVar7 = 0x5c;
                  iVar14 = *(int *)pbVar20;
                  pbVar21 = *(byte **)(iVar14 + 0xc);
                  pbVar8 = pbVar21 + 1;
                  if (*(byte **)(iVar14 + 0x10) < pbVar8) goto LAB_0c417fd8;
                  *(byte **)(iVar14 + 0xc) = pbVar8;
                  *pbVar21 = (byte)pbVar5;
                  if (pbVar5 == (byte *)0x75) {
                    iVar14 = *(int *)pbVar20;
                    puVar3 = *(undefined1 **)(iVar14 + 0xc);
                    puVar11 = puVar3 + 1;
                    if (*(undefined1 **)(iVar14 + 0x10) < puVar11) goto LAB_0c417fd8;
                    *(undefined1 **)(iVar14 + 0xc) = puVar11;
                    *puVar3 = 0x30;
                    iVar14 = *(int *)pbVar20;
                    puVar3 = *(undefined1 **)(iVar14 + 0xc);
                    pbVar8 = puVar3 + 1;
                    if (*(byte **)(iVar14 + 0x10) < pbVar8) goto LAB_0c417fd8;
                    *(byte **)(iVar14 + 0xc) = pbVar8;
                    *puVar3 = 0x30;
                    iVar14 = *(int *)pbVar20;
                    pbVar21 = *(byte **)(iVar14 + 0xc);
                    bVar22 = *(byte *)((bVar22 >> 4) + 0x2cdabf4c);
                    unaff_r11 = (byte *)(uint)bVar22;
                    pbVar8 = pbVar21 + 1;
                    if (*(byte **)(iVar14 + 0x10) < pbVar8) goto LAB_0c417fd8;
                    *(byte **)(iVar14 + 0xc) = pbVar8;
                    *pbVar21 = bVar22;
                    iVar14 = *(int *)pbVar20;
                    in_r12 = (byte *)((uint)in_r12 & 0xf);
                    bVar22 = in_r12[0x2cdabf4c];
                    pbVar8 = (byte *)(uint)bVar22;
                    pbVar5 = *(byte **)(iVar14 + 0xc);
                    pbVar21 = *(byte **)(iVar14 + 0x10);
                    pbVar7 = pbVar5 + 1;
                    if (pbVar21 < pbVar7) goto LAB_0c417fd8;
                    *(byte **)(iVar14 + 0xc) = pbVar7;
                    *pbVar5 = bVar22;
                  }
                }
                if (pbVar9 <= pbVar17 + -0x2cbf4c17) break;
                pbVar5 = (byte *)(uint)*(byte *)(pbVar17[1] + 0x2cdabe4c);
                pbVar17 = pbVar17 + 1;
              }
            }
            iVar14 = *(int *)pbVar20;
            puVar11 = *(undefined1 **)(iVar14 + 0xc);
            puVar3 = puVar11 + 1;
            if (*(undefined1 **)(iVar14 + 0x10) < puVar3) break;
            *(undefined1 **)(iVar14 + 0xc) = puVar3;
            *puVar11 = 0x22;
            FUN_0c415304(pbVar20,1);
            iVar14 = *(int *)pbVar20;
            puVar11 = *(undefined1 **)(iVar14 + 0xc);
            puVar3 = *(undefined1 **)(iVar14 + 0x10);
            if (puVar3 < puVar11 + 5) {
              FUN_0c417008(iVar14,5);
              iVar14 = *(int *)pbVar20;
              puVar11 = *(undefined1 **)(iVar14 + 0xc);
              puVar3 = *(undefined1 **)(iVar14 + 0x10);
            }
            if (puVar3 < puVar11 + 1) break;
            *(undefined1 **)(iVar14 + 0xc) = puVar11 + 1;
            *puVar11 = 0x66;
            iVar14 = *(int *)pbVar20;
            puVar11 = *(undefined1 **)(iVar14 + 0xc);
            puVar3 = puVar11 + 1;
            if (*(undefined1 **)(iVar14 + 0x10) < puVar3) break;
            *(undefined1 **)(iVar14 + 0xc) = puVar3;
            *puVar11 = 0x61;
            iVar14 = *(int *)pbVar20;
            puVar11 = *(undefined1 **)(iVar14 + 0xc);
            puVar3 = puVar11 + 1;
            if (*(undefined1 **)(iVar14 + 0x10) < puVar3) break;
            *(undefined1 **)(iVar14 + 0xc) = puVar3;
            *puVar11 = 0x6c;
            iVar14 = *(int *)pbVar20;
            puVar11 = *(undefined1 **)(iVar14 + 0xc);
            puVar3 = puVar11 + 1;
            if (*(undefined1 **)(iVar14 + 0x10) < puVar3) break;
            *(undefined1 **)(iVar14 + 0xc) = puVar3;
            *puVar11 = 0x73;
            iVar14 = *(int *)pbVar20;
            puVar11 = *(undefined1 **)(iVar14 + 0xc);
            puVar3 = puVar11 + 1;
            if (*(undefined1 **)(iVar14 + 0x10) < puVar3) break;
            *(undefined1 **)(iVar14 + 0xc) = puVar3;
            *puVar11 = 0x65;
            piVar16 = *(int **)(pbVar20 + 0x10);
            if (7 < (uint)((int)piVar16 - *(int *)(pbVar20 + 0xc))) {
              if ((char)piVar16[-1] == '\0') {
                pbVar21 = *(byte **)pbVar20;
                *(int **)(pbVar20 + 0x10) = piVar16 + -2;
                pbVar8 = *(byte **)(pbVar21 + 0xc);
                pbVar20 = *(byte **)(pbVar21 + 0x10);
                pbVar9 = pbVar8 + 1;
                if (pbVar9 <= pbVar20) goto LAB_0c418204;
              }
              else {
                FUN_0ca3dfe4(0x2cc1c558,0xd7,0);
                pbVar20 = extraout_r1_00;
              }
              iVar14 = *(int *)(pbVar21 + 8);
              if (iVar14 == 0) {
                if (*(int *)pbVar21 == 0) {
                  uVar4 = FUN_0c9c1e5c(1);
                  iVar14 = *(int *)(pbVar21 + 8);
                  pbVar8 = *(byte **)(pbVar21 + 0xc);
                  *(undefined4 *)pbVar21 = uVar4;
                  *(undefined4 *)(pbVar21 + 4) = uVar4;
                }
                pbVar20 = *(byte **)(pbVar21 + 0x14);
              }
              else {
                pbVar20 = pbVar20 + (((uint)(pbVar20 + (1 - iVar14)) >> 1) - iVar14);
              }
              pbVar8 = pbVar8 + -iVar14;
              pbVar5 = pbVar8 + 1;
              if (pbVar8 + 1 < pbVar20) {
                pbVar5 = pbVar20;
              }
              if (pbVar5 == (byte *)0x0) {
                FUN_0ca57f88();
                pbVar21[8] = 0;
                pbVar21[9] = 0;
                pbVar21[10] = 0;
                pbVar21[0xb] = 0;
                *(byte **)(pbVar21 + 0xc) = pbVar8;
                pbVar21[0x10] = 0;
                pbVar21[0x11] = 0;
                pbVar21[0x12] = 0;
                pbVar21[0x13] = 0;
              }
              else {
                iVar14 = norflash_calib_magic_word_valid_3(iVar14,pbVar5);
                pbVar8 = pbVar8 + iVar14;
                pbVar9 = pbVar8 + 1;
                *(int *)(pbVar21 + 8) = iVar14;
                *(byte **)(pbVar21 + 0xc) = pbVar8;
                *(byte **)(pbVar21 + 0x10) = pbVar5 + iVar14;
                if (pbVar9 <= pbVar5 + iVar14) {
LAB_0c418204:
                  *(byte **)(pbVar21 + 0xc) = pbVar9;
                  *pbVar8 = 0x7d;
                  in_stack_00000028 = 0x2cda9df4;
                  if ((int)(in_stack_00000014 << 0x1f) < 0) {
                    FUN_0c9c1eac(in_stack_0000001c,in_stack_00000014 & 0xfffffffe);
                  }
                  FUN_0c9b240c(&stack0xfffffff4);
                  FUN_0c9b30c8(&stack0xffffffe8,0x2cda9d9c);
                  FUN_0c9b2284(&stack0x00000028);
                  return;
                }
              }
              break;
            }
            uVar23 = FUN_0ca3dfe4(0x2cc1c558,0xd6,0);
LAB_0c41849a:
            uStack_34 = piVar16;
            if (*piVar16 == 0) {
              iVar14 = FUN_0c9c1e5c(1);
              *uStack_34 = iVar14;
              uStack_34[1] = iVar14;
              uVar23 = *(undefined8 *)(uStack_34 + 2);
            }
            pbVar9 = (byte *)uStack_34[5];
            piVar16 = uStack_34;
LAB_0c4183de:
            pbVar13 = (byte *)((int)((ulonglong)uVar23 >> 0x20) - (int)uVar23);
            unaff_r11 = unaff_r11 + (int)pbVar13;
            if (unaff_r11 < pbVar9) {
              unaff_r11 = pbVar9;
            }
            uStack_34 = piVar16;
            if (unaff_r11 == (byte *)0x0) {
              FUN_0ca57f88();
              iVar14 = 0;
            }
            else {
              iVar14 = norflash_calib_magic_word_valid_3((int)uVar23,unaff_r11);
            }
            uStack_34[3] = (int)(pbVar13 + iVar14);
            uStack_34[4] = (int)(unaff_r11 + iVar14);
            uStack_34[2] = iVar14;
            piVar16 = *(int **)pbVar20;
            puVar11 = (undefined1 *)piVar16[4];
            pbVar9 = pbVar21;
            pbVar5 = pbVar8;
            puVar3 = (undefined1 *)piVar16[3];
          }
        }
LAB_0c417fd8:
        do {
          do {
            do {
              do {
                do {
                  do {
                    uVar12 = 0;
                    pbVar21 = (byte *)0xc417fe3;
                    iVar14 = FUN_0ca3dfe4(0x2cc09334,0x81);
                    software_bkpt(0x4c);
                    uVar18 = 0xf8d5a000;
                    iVar6 = *(int *)pbVar8;
                    pbVar9 = *(byte **)(pbVar8 + 0xc);
                    pbVar8 = pbVar8 + 0x14;
                    pbVar20 = in_stack_000002f0;
                    in_stack_00000090 = pbVar9;
LAB_0c418008:
                  } while (unaff_r11 < pbVar21);
                  *(byte **)(iVar6 + 0xc) = pbVar21;
                  *in_r12 = 0x5c;
                  in_r12 = *(byte **)pbVar20;
                  puVar3 = *(undefined1 **)(in_r12 + 0xc);
                  unaff_r11 = puVar3 + 1;
                } while (*(byte **)(in_r12 + 0x10) < unaff_r11);
                *(byte **)(in_r12 + 0xc) = unaff_r11;
                *puVar3 = (char)pbVar13;
                pbVar21 = pbVar9;
                if (pbVar13 != (byte *)0x75) goto LAB_0c417e7a;
                in_r12 = *(byte **)pbVar20;
                puVar3 = *(undefined1 **)(in_r12 + 0xc);
                pbVar13 = puVar3 + 1;
              } while (*(byte **)(in_r12 + 0x10) < pbVar13);
              *(byte **)(in_r12 + 0xc) = pbVar13;
              *puVar3 = 0x30;
              in_r12 = *(byte **)pbVar20;
              puVar3 = *(undefined1 **)(in_r12 + 0xc);
              unaff_r11 = puVar3 + 1;
              pbVar13 = (byte *)0x30;
            } while (*(byte **)(in_r12 + 0x10) < unaff_r11);
            *(byte **)(in_r12 + 0xc) = unaff_r11;
            *puVar3 = 0x30;
            in_r12 = *(byte **)pbVar20;
            pbVar9 = *(byte **)(in_r12 + 0xc);
            bVar22 = *(byte *)((uVar12 >> 4) + 0x2cdabf4c);
            unaff_r11 = (byte *)(uint)bVar22;
            pbVar13 = pbVar9 + 1;
          } while (*(byte **)(in_r12 + 0x10) < pbVar13);
          *(byte **)(in_r12 + 0xc) = pbVar13;
          *pbVar9 = bVar22;
          bVar22 = *(byte *)((uVar12 & 0xf) + 0x2cdabf4c);
          pbVar13 = (byte *)(uint)bVar22;
          iVar6 = *(int *)pbVar20;
          in_r12 = *(byte **)(iVar6 + 0xc);
        } while (*(byte **)(iVar6 + 0x10) < in_r12 + 1);
        *(byte **)(iVar6 + 0xc) = in_r12 + 1;
        *in_r12 = bVar22;
        goto LAB_0c417e7a;
      }
    }
LAB_0c4171f2:
    param_1 = FUN_0ca3dfe4(0x2cc1c558,0x1c0,0);
LAB_0c4171fe:
    pbVar21 = (byte *)(param_1 + 0xb0);
  } while( true );
}


