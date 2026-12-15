// FUN_0c325ff8 @ 0xc325ff8  (thumb)

/* WARNING: Type propagation algorithm not settling */

byte * FUN_0c325ff8(uint param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  uint extraout_r1;
  byte *pbVar12;
  byte *pbVar13;
  code *UNRECOVERED_JUMPTABLE;
  int iVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  char *pcVar18;
  uint unaff_r4;
  undefined4 *puVar19;
  uint uVar20;
  uint unaff_r5;
  char *pcVar21;
  uint uVar22;
  uint unaff_r6;
  byte *pbVar23;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  byte *pbVar24;
  uint uVar25;
  uint uVar26;
  byte *in_r12;
  undefined4 *puVar27;
  undefined1 *puVar32;
  undefined4 in_lr;
  byte *pbVar34;
  bool bVar35;
  uint *puVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  uint uStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  undefined1 *puStack_dc;
  byte *pbStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_88 [4];
  int iStack_84;
  uint uStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_5c;
  undefined4 uStack_40;
  char *pcStack_3c;
  char *pcStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puVar28;
  undefined4 *puVar29;
  undefined4 *puVar30;
  undefined4 *puVar31;
  undefined1 *puVar33;
  
  puVar27 = &uStack_40;
  puVar28 = &uStack_40;
  puVar29 = &uStack_40;
  puVar30 = &uStack_40;
  puVar31 = &uStack_40;
  iVar14 = *(int *)(param_1 + 0x2b0);
  if (iVar14 == 0) {
LAB_0c32601a:
    uVar15 = *(uint *)(param_1 + 0xa0);
    if ((int)(uVar15 << 0x1f) < 0) {
      bVar35 = (int)(uVar15 << 0x1d) < 0;
      pcVar21 = *(char **)(param_1 + 0x2d0);
      if (bVar35) {
        uVar15 = uVar15 | 8;
      }
      if (bVar35) {
        *(uint *)(param_1 + 0xa0) = uVar15;
      }
      uVar15 = param_3 + 1;
      if (pcVar21 != (char *)0x0) {
        if (uVar15 <= *(uint *)(param_1 + 0x2d4)) goto LAB_0c326042;
        *(undefined4 *)(param_1 + 0x2d0) = 0;
        *(undefined4 *)(param_1 + 0x2d4) = 0;
        FUN_0c31c09c(param_1,pcVar21);
      }
      pcVar21 = (char *)FUN_0c31bf40(param_1,uVar15);
      if (pcVar21 != (char *)0x0) {
        func_0x0c596e18(pcVar21,0,uVar15);
        *(char **)(param_1 + 0x2d0) = pcVar21;
        *(uint *)(param_1 + 0x2d4) = uVar15;
LAB_0c326042:
        FUN_0c31f788(param_1,pcVar21,param_3);
        FUN_0c318c5c(param_1,pcVar21,param_3);
        pbVar8 = (byte *)FUN_0c324150(param_1);
        if (pbVar8 == (byte *)0x0) {
          pcVar21[param_3] = '\0';
          cVar1 = *pcVar21;
          pcStack_38 = pcVar21;
          while (cVar1 != '\0') {
            pcStack_38 = pcStack_38 + 1;
            cVar1 = *pcStack_38;
          }
          if (pcVar21 + param_3 != pcStack_38) {
            pcStack_38 = pcStack_38 + 1;
          }
          uStack_2c = 0;
          uStack_40 = 0xffffffff;
          uStack_28 = 0;
          uStack_30 = 0;
          pcStack_3c = pcVar21;
          uStack_34 = func_0x0c5975d8();
          pbVar8 = (byte *)FUN_0c327d14(param_1,param_2,&uStack_40,1);
          if (pbVar8 != (byte *)0x0) {
            pbVar8 = (byte *)FUN_0c31b824(param_1,0x2cbf76a0);
            return pbVar8;
          }
        }
        return pbVar8;
      }
      FUN_0c31b8f4(param_1,0x2cbf767c);
      iVar14 = 0x2cbf6e20;
    }
    else {
      in_lr = 0xc326123;
      uVar26 = param_3;
      uVar4 = FUN_0c31bc90(param_1,0x2cbf7420);
      *(undefined1 *)(param_1 + 0x1a) = uVar4;
      *(char *)(param_1 + 0x19) = (char)param_1;
      uStack_28._0_2_ = CONCAT11((char)param_1,(undefined1)uStack_28);
      unaff_r4 = *(uint *)(param_1 + 0x60);
      bVar3 = (byte)unaff_r4;
      *(byte *)(param_1 + 0x10) = bVar3;
      puVar32 = auStack_88;
      puVar33 = auStack_88;
      iVar14 = *(int *)(unaff_r4 + 0x2b0);
      uVar20 = uVar26;
      unaff_r8 = param_2;
      uStack_5c = param_1;
      if (iVar14 == 0) {
LAB_0c32615e:
        uVar15 = *(uint *)(unaff_r4 + 0xa0);
        if (-1 < (int)(uVar15 << 0x1f)) {
          in_lr = 0xc3262e3;
          uVar37 = FUN_0c31bc90(unaff_r4,0x2cbf7420);
          pbVar8 = (byte *)((ulonglong)uVar37 >> 0x20);
          *(byte *)(uVar26 + 0x1b) = bVar3;
          *(byte *)((int)uVar37 + 0x13) = bVar3;
          *(int *)(pbVar8 + 0x14) = (int)uVar37;
          *(byte *)(unaff_r4 + 0x19) = bVar3;
          bVar2 = *(byte *)(uVar26 + 7);
          param_1 = (uint)bVar2;
          pbVar8[0x1b] = bVar3;
          *(byte *)(unaff_r4 + 0x10) = bVar2;
          iVar14 = *(int *)(param_1 + 0x2b0);
          uStack_ac = unaff_r4;
          uStack_a8 = uVar26;
          uStack_a4 = extraout_r1;
          uStack_9c = param_2;
          if (iVar14 == 0) {
LAB_0c326326:
            pbVar16 = *(byte **)(param_1 + 0xa0);
            if (-1 < (int)pbVar16 << 0x1f) {
              uVar5 = 0xc326517;
              uVar15 = uVar20;
              puStack_a0 = auStack_88;
              uVar37 = FUN_0c31bc90(param_1,0x2cbf7420);
              pbVar23 = (byte *)((ulonglong)uVar37 >> 0x20);
              pbVar23[0x1c] = (byte)uVar37;
              *(int *)(pbVar23 + 0x14) = (int)uVar37;
              uVar4 = (undefined1)uVar20;
              *(undefined1 *)((int)uVar37 + 0x13) = uVar4;
              *(undefined1 *)(uVar20 + 0x19) = uVar4;
              uStack_b8._0_2_ = CONCAT11(uVar4,(undefined1)uStack_b8);
              bVar3 = *(byte *)(param_1 + 7);
              uVar26 = (uint)bVar3;
              *(byte *)(uVar20 + 0x10) = bVar3;
              uStack_e8 = uVar20;
              uStack_e4 = param_1;
              uStack_e0 = extraout_r1;
              pbStack_d8 = pbVar8;
              uStack_d4 = uVar5;
              if (*(int *)(uVar26 + 0x264) == 0) {
                if (pbVar16 == (byte *)0x0) {
                  pbVar16 = *(byte **)(uVar26 + 0x268);
                }
                if (pbVar16 == (byte *)0x3) {
                  puStack_dc = (undefined1 *)&iStack_d0;
                  pbVar10 = (byte *)FUN_0c3246a8(uVar26,uVar15);
                  if (pbVar10 != (byte *)0x0) {
LAB_0c3265b4:
                    iVar14 = *(int *)(uVar26 + 0x2b0);
                    if (iVar14 != 1) {
                      if (iVar14 != 2) {
                        if (iVar14 != 0) {
                          *(int *)(uVar26 + 0x2b0) = iVar14 + -1;
                        }
                        pbVar8 = (byte *)FUN_0c3281dc(uVar26,pbVar23,uVar26 + 0x2b8,1);
LAB_0c3265d6:
                        if (*(int *)(uVar26 + 0x2c0) == 0) {
                          return pbVar8;
                        }
                        pbVar8 = (byte *)FUN_0c31c09c(uVar26);
                        *(undefined4 *)(uVar26 + 0x2c0) = 0;
                        return pbVar8;
                      }
                      *(undefined4 *)(uVar26 + 0x2b0) = 1;
                      pbVar10 = (byte *)FUN_0c31bcb0(uVar26,0x2cbf7664);
                    }
                  }
                }
                else if (pbVar16 == (byte *)0x2) {
                  pbVar16 = (byte *)(*(int *)(uVar26 + 0x148) << 2);
                  if ((int)pbVar16 < 0) {
                    puStack_dc = (undefined1 *)&iStack_d0;
                    pbVar10 = (byte *)FUN_0c3246a8(uVar26,uVar15);
                    if (pbVar10 == (byte *)0x0) goto LAB_0c3265f4;
                  }
                  else {
                    puStack_dc = (undefined1 *)&iStack_d0;
                    pbVar10 = (byte *)FUN_0c3245cc();
                  }
LAB_0c3265ac:
                  uVar15 = *(int *)(uVar26 + 0x148) << 2;
                  if ((int)uVar15 < 0) goto LAB_0c3265b4;
                }
                else {
                  puStack_dc = (undefined1 *)&iStack_d0;
                  pbVar10 = (byte *)FUN_0c3245cc(uVar26);
                }
LAB_0c3265f4:
                if (*(int *)(uVar26 + 0x2c0) != 0) {
                  pbVar10 = (byte *)FUN_0c31c09c(uVar26);
                  *(undefined4 *)(uVar26 + 0x2c0) = 0;
                }
LAB_0c326584:
                UNRECOVERED_JUMPTABLE = (code *)(*(int *)(uVar26 + 0x148) << 2);
                if ((int)UNRECOVERED_JUMPTABLE < 0) {
                  return pbVar10;
                }
                FUN_0c31bc90(uVar26,0x2cbf7798);
              }
              else {
                puStack_dc = (undefined1 *)&iStack_d0;
                pbVar8 = (byte *)FUN_0c3246a8(uVar26,uVar15);
                if (pbVar8 == (byte *)0x0) {
LAB_0c326574:
                  pbVar10 = pbVar8;
                  if (*(int *)(uVar26 + 0x2c0) != 0) {
                    pbVar10 = (byte *)FUN_0c31c09c(uVar26);
                    *(byte **)(uVar26 + 0x2c0) = pbVar8;
                  }
                  goto LAB_0c326584;
                }
                UNRECOVERED_JUMPTABLE = *(code **)(uVar26 + 0x264);
                pbVar8 = (byte *)(*UNRECOVERED_JUMPTABLE)(uVar26,uVar26 + 0x2b8);
                if (-1 < (int)pbVar8) {
                  if (pbVar8 != (byte *)0x0) goto LAB_0c3265d6;
                  pbVar10 = (byte *)0x0;
                  if ((int)pbVar16 < 2) {
                    if (*(int *)(uVar26 + 0x268) < 2) {
                      FUN_0c31b8f4(uVar26,0x2cbf7734);
                      pbVar10 = (byte *)FUN_0c31bad0(uVar26,0x2cbf774c);
                    }
                  }
                  else {
                    if (pbVar16 == (byte *)0x3) goto LAB_0c3265b4;
                    if (pbVar16 != (byte *)0x2) goto LAB_0c326574;
                  }
                  goto LAB_0c3265ac;
                }
              }
              uVar37 = FUN_0c31bc90(uVar26,0x2cbf7720);
              pbVar34 = (byte *)((ulonglong)uVar37 >> 0x20);
              iVar14 = (int)uVar37;
              *(byte *)(uVar26 + 0x19) = bVar3;
              pbVar23[0x1c] = bVar3;
              pbVar34[0x1d] = bVar3;
              UNRECOVERED_JUMPTABLE[0x1e] = SUB81(uVar37,0);
              *(code *)(uVar26 + 0x1c) = SUB81(uVar37,0);
              bVar3 = *(byte *)(iVar14 + 0x183);
              uVar20 = (uint)bVar3;
              pbVar13 = *(byte **)(iVar14 + 300);
              bVar2 = *(byte *)(iVar14 + 0x179);
              uVar9 = (uint)bVar2;
              pbVar10 = pbVar16;
              if (uVar20 != 0) {
                pbVar12 = (byte *)(*(int *)(iVar14 + 0x150) + 1);
                if (*(byte **)(iVar14 + 0x15c) != (byte *)0x0) {
                  if (uVar20 < 8) {
                    pbVar10 = (byte *)((int)pbVar13 * uVar20 + 7 >> 3);
                  }
                  else {
                    pbVar10 = (byte *)((int)pbVar13 * (uint)(bVar3 >> 3));
                  }
                  if (*(byte **)(iVar14 + 0x15c) == pbVar10) goto LAB_0c3266ac;
                  uVar5 = 0xc3267e7;
                  uVar38 = FUN_0c31bab8(iVar14,0x2cbf77d0,pbVar13,iVar14,UNRECOVERED_JUMPTABLE,
                                        uVar26,pbVar16,pbVar23,&uStack_e8,pbVar8);
                  uVar37 = CONCAT44(uVar5,iVar14);
LAB_0c3267e6:
                  pbVar16 = (byte *)uVar38;
                  pbVar34 = (byte *)uVar37;
                  pbVar10 = (byte *)(uVar20 << 0x1d);
                  if (pbVar10 == (byte *)0x0) {
                    pbVar34 = (byte *)(uint)(bVar3 >> 3);
                    iVar14 = (int)pbVar34 * (int)in_r12;
                    pbVar10 = (byte *)((int)((ulonglong)uVar37 >> 0x20) + iVar14);
                    pbVar23 = (byte *)((int)pbVar34 * (int)pbVar13 - iVar14);
                    pbVar8 = (byte *)((int)((ulonglong)uVar38 >> 0x20) + iVar14);
                    pbVar13 = pbVar34;
                    if ((uVar15 != 0) &&
                       (pbVar13 = (byte *)((int)pbVar34 << (6 - uVar9 >> 1 & 0xff)),
                       pbVar23 <= pbVar13)) {
                      pbVar13 = pbVar23;
                    }
                    pbVar34 = (byte *)((int)pbVar34 << (7 - uVar9 >> 1 & 0xff));
                    if (pbVar13 == (byte *)0x2) {
                      do {
                        *pbVar10 = *pbVar8;
                        pbVar10[1] = pbVar8[1];
                        if (pbVar23 <= pbVar34) {
                          return pbVar16;
                        }
                        pbVar23 = pbVar23 + -(int)pbVar34;
                        pbVar8 = pbVar8 + (int)pbVar34;
                        pbVar10 = pbVar10 + (int)pbVar34;
                      } while (pbVar23 != (byte *)0x1);
                      *pbVar10 = *pbVar8;
                      return pbVar16;
                    }
                    if (pbVar13 == (byte *)0x3) {
                      *pbVar10 = *pbVar8;
                      pbVar10[1] = pbVar8[1];
                      pbVar10[2] = pbVar8[2];
                      for (; pbVar34 < pbVar23; pbVar23 = pbVar23 + -(int)pbVar34) {
                        pbVar8 = pbVar8 + (int)pbVar34;
                        pbVar10 = pbVar10 + (int)pbVar34;
                        *pbVar10 = *pbVar8;
                        pbVar10[1] = pbVar8[1];
                        pbVar10[2] = pbVar8[2];
                      }
                      return pbVar16;
                    }
                    if (pbVar13 == (byte *)0x1) {
                      *pbVar10 = *pbVar8;
                      pbVar13 = pbVar34;
                      for (; pbVar34 < pbVar23; pbVar23 = pbVar23 + -(int)pbVar34) {
                        pbVar10[(int)pbVar13] = pbVar8[(int)pbVar13];
                        pbVar13 = pbVar13 + (int)pbVar34;
                      }
                      return pbVar16;
                    }
                    if ((byte *)0xf < pbVar13) {
LAB_0c3268fa:
                      while (pbVar16 = (byte *)func_0x0c595e30(pbVar10,pbVar8,pbVar13),
                            pbVar34 < pbVar23) {
                        pbVar23 = pbVar23 + -(int)pbVar34;
                        if (pbVar23 <= pbVar13) {
                          pbVar13 = pbVar23;
                        }
                        pbVar8 = pbVar8 + (int)pbVar34;
                        pbVar10 = pbVar10 + (int)pbVar34;
                      }
                      return pbVar16;
                    }
                    pbVar16 = (byte *)(((uint)pbVar10 | (uint)pbVar8) << 0x1f);
                    if (((int)pbVar16 < 0) || ((int)(((uint)pbVar13 | (uint)pbVar34) << 0x1f) < 0))
                    goto LAB_0c3268fa;
                    iVar14 = (int)pbVar34 - (int)pbVar13;
                    pbVar12 = pbVar10;
                    if ((((uint)pbVar13 | (uint)pbVar34 | (uint)pbVar10 | (uint)pbVar8) & 3) == 0) {
                      while( true ) {
                        do {
                          pbVar24 = pbVar8 + 4;
                          pbVar17 = pbVar10 + 4;
                          *(undefined4 *)pbVar10 = *(undefined4 *)pbVar8;
                          pbVar10 = pbVar17;
                          pbVar8 = pbVar24;
                        } while (pbVar12 + ((int)pbVar13 - (int)pbVar17) != (byte *)0x0);
                        if (pbVar23 <= pbVar34) break;
                        pbVar23 = pbVar23 + -(int)pbVar34;
                        pbVar10 = pbVar17 + iVar14;
                        pbVar8 = pbVar24 + iVar14;
                        pbVar12 = pbVar10;
                        if (pbVar23 < pbVar13) {
                          pbVar10 = pbVar10 + -1;
                          pbVar13 = pbVar8;
                          do {
                            pbVar34 = pbVar13 + 1;
                            pbVar10 = pbVar10 + 1;
                            *pbVar10 = *pbVar13;
                            pbVar13 = pbVar34;
                          } while (pbVar23 + (int)pbVar8 != pbVar34);
                          return pbVar16;
                        }
                      }
                      return pbVar16;
                    }
                    do {
                      do {
                        pbVar24 = pbVar8 + 2;
                        pbVar17 = pbVar10 + 2;
                        *(undefined2 *)pbVar10 = *(undefined2 *)pbVar8;
                        pbVar10 = pbVar17;
                        pbVar8 = pbVar24;
                      } while (pbVar12 + ((int)pbVar13 - (int)pbVar17) != (byte *)0x0);
                      if (pbVar23 <= pbVar34) {
                        return pbVar16;
                      }
                      pbVar23 = pbVar23 + -(int)pbVar34;
                      pbVar10 = pbVar17 + iVar14;
                      pbVar8 = pbVar24 + iVar14;
                      pbVar12 = pbVar10;
                    } while (pbVar13 <= pbVar23);
                    pbVar34 = pbVar23 + -1;
                    if ((byte *)0x5 < pbVar34) {
                      pbVar34 = pbVar8 + 1;
                      pbVar13 = (byte *)0x0;
                      if ((uint)((int)pbVar10 - (int)pbVar34) < 3) {
                        *pbVar10 = *pbVar8;
                        goto LAB_0c326996;
                      }
                      goto LAB_0c326a7c;
                    }
                  }
                  else {
                    pbVar16 = (byte *)FUN_0c31bab8(pbVar34,0x2cbf7810);
                  }
                  *pbVar10 = *pbVar8;
                  if (pbVar34 == (byte *)0x0) {
                    return pbVar16;
                  }
                  pbVar34 = pbVar8 + 1;
LAB_0c326996:
                  pbVar10[1] = *pbVar34;
                  if (pbVar23 == (byte *)0x2) {
                    return pbVar16;
                  }
                  pbVar10[2] = pbVar8[2];
                  if (pbVar23 == (byte *)0x3) {
                    return pbVar16;
                  }
                  pbVar10[3] = pbVar8[3];
                  if (pbVar23 == (byte *)0x4) {
                    return pbVar16;
                  }
                  pbVar10[4] = pbVar8[4];
                  if (pbVar23 == (byte *)0x5) {
                    return pbVar16;
                  }
                  pbVar10[5] = pbVar8[5];
                  if (pbVar23 == (byte *)0x6) {
                    return pbVar16;
                  }
                  pbVar10[6] = pbVar8[6];
                  if (pbVar23 == (byte *)0x7) {
                    return pbVar16;
                  }
                  pbVar10[7] = pbVar8[7];
                  if (pbVar23 == (byte *)0x8) {
                    return pbVar16;
                  }
                  pbVar10[8] = pbVar8[8];
                  if (pbVar23 == (byte *)0x9) {
                    return pbVar16;
                  }
                  pbVar10[9] = pbVar8[9];
                  if (pbVar23 == (byte *)0xa) {
                    return pbVar16;
                  }
                  pbVar10[10] = pbVar8[10];
                  if (pbVar23 == (byte *)0xb) {
                    return pbVar16;
                  }
                  pbVar10[0xb] = pbVar8[0xb];
                  if (pbVar23 == (byte *)0xc) {
                    return pbVar16;
                  }
                  pbVar10[0xc] = pbVar8[0xc];
                  if (pbVar23 == (byte *)0xd) {
                    return pbVar16;
                  }
                  pbVar10[0xd] = pbVar8[0xd];
                  return pbVar16;
                }
LAB_0c3266ac:
                if (pbVar13 != (byte *)0x0) {
                  uVar25 = (int)pbVar13 * uVar20;
                  uVar26 = uVar25 & 7;
                  if (uVar26 == 0) {
                    cVar1 = *(char *)(iVar14 + 0x178);
                    pbVar23 = (byte *)0x0;
                    pbVar16 = pbVar23;
                    pbVar8 = pbVar23;
                  }
                  else {
                    if (uVar20 < 8) {
                      uVar22 = uVar25 + 7 >> 3;
                    }
                    else {
                      uVar22 = (int)pbVar13 * (uint)(bVar3 >> 3);
                    }
                    if ((*(uint *)(iVar14 + 0xa8) & 0x10000) == 0) {
                      pbVar8 = (byte *)(0xff >> uVar26);
                    }
                    else {
                      pbVar8 = (byte *)(0xff << uVar26);
                    }
                    cVar1 = *(char *)(iVar14 + 0x178);
                    pbVar23 = (byte *)(uint)pbVar34[uVar22 - 1];
                    pbVar16 = pbVar34 + (uVar22 - 1);
                  }
                  if (cVar1 != '\0') {
                    pbVar10 = *(byte **)(iVar14 + 0xa8);
                    uVar38 = CONCAT44(pbVar12,pbVar10);
                    if (((((uint)pbVar10 & 2) != 0) && (uVar9 < 6)) &&
                       ((uVar15 == 0 || ((uVar15 == 1 && ((bVar2 & 1) != 0)))))) {
                      in_r12 = (byte *)((uVar9 & 1) << (3 - (uVar9 + 1 >> 1) & 0xff) & 7);
                      if (pbVar13 <= in_r12) {
                        return pbVar10;
                      }
                      if (uVar20 < 8) {
                        if (((uint)pbVar10 & 0x10000) == 0) {
                          if (uVar15 == 0) {
                            iVar14 = 0;
                            if (uVar20 != 1) {
                              if (uVar20 == 2) {
                                iVar14 = 1;
                              }
                              else {
                                iVar14 = 2;
                              }
                            }
                            pbVar10 = *(byte **)((uVar9 + iVar14 * 6 + 0x12) * 4 + 0x2cd9eca8);
                          }
                          else {
                            iVar14 = 0;
                            if (uVar20 != 1) {
                              if (uVar20 == 2) {
                                iVar14 = 1;
                              }
                              else {
                                iVar14 = 2;
                              }
                            }
                            pbVar10 = *(byte **)((iVar14 * 3 + (uint)(bVar2 >> 1) + 9) * 4 +
                                                0x2cd9ed38);
                          }
                        }
                        else if (uVar15 == 0) {
                          iVar14 = 0;
                          if (uVar20 != 1) {
                            if (uVar20 == 2) {
                              iVar14 = 1;
                            }
                            else {
                              iVar14 = 2;
                            }
                          }
                          pbVar10 = *(byte **)((uVar9 + iVar14 * 6) * 4 + 0x2cd9eca8);
                        }
                        else {
                          if (uVar20 == 1) {
                            iVar14 = 0;
                          }
                          else if (uVar20 == 2) {
                            iVar14 = 1;
                          }
                          else {
                            iVar14 = 2;
                          }
                          pbVar10 = *(byte **)((iVar14 * 3 + (uint)(bVar2 >> 1)) * 4 + 0x2cd9ed38);
                        }
                        while( true ) {
                          if (((uint)pbVar10 & 0xff) != 0) {
                            if (((uint)pbVar10 & 0xff) == 0xff) {
                              *pbVar34 = *pbVar12;
                            }
                            else {
                              *pbVar34 = *pbVar34 ^ (*pbVar34 ^ *pbVar12) & (byte)pbVar10;
                            }
                          }
                          if (pbVar13 <= (byte *)(8 / uVar20)) break;
                          pbVar13 = pbVar13 + -(int)(8 / uVar20);
                          pbVar34 = pbVar34 + 1;
                          pbVar12 = pbVar12 + 1;
                          pbVar10 = (byte *)((uint)pbVar10 >> 8 | (int)pbVar10 << 0x18);
                        }
                        goto LAB_0c3267b4;
                      }
                      goto LAB_0c3267e6;
                    }
                  }
                  if (uVar20 < 8) {
                    uVar15 = uVar25 + 7 >> 3;
                  }
                  else {
                    uVar15 = (uint)(bVar3 >> 3) * (int)pbVar13;
                  }
                  pbVar10 = (byte *)func_0x0c595e30(pbVar34,pbVar12,uVar15);
LAB_0c3267b4:
                  if (pbVar16 != (byte *)0x0) {
                    *pbVar16 = *pbVar16 ^ ((byte)pbVar23 ^ *pbVar16) & (byte)pbVar8;
                  }
                  return pbVar10;
                }
                iVar14 = FUN_0c31bab8(iVar14,0x2cbf77f4,0,iVar14,UNRECOVERED_JUMPTABLE,uVar26,
                                      pbVar16,pbVar23,&uStack_e8,pbVar8);
              }
              FUN_0c31bab8(iVar14,0x2cbf77b4);
LAB_0c326a7c:
              pbVar16 = (byte *)((uint)pbVar23 & 0xfffffffc);
              do {
                *(undefined4 *)(pbVar10 + (int)pbVar13) = *(undefined4 *)(pbVar8 + (int)pbVar13);
                pbVar13 = pbVar13 + 4;
              } while (pbVar16 != pbVar13);
              pbVar13 = pbVar23 + -(int)pbVar16;
              if (pbVar16 == pbVar23) {
                return pbVar13;
              }
              pbVar10[((uint)pbVar23 >> 2) * 4] = pbVar8[((uint)pbVar23 >> 2) * 4];
              if (pbVar13 == (byte *)0x1) {
                return (byte *)0x1;
              }
              (pbVar10 + (int)pbVar16)[1] = (pbVar8 + (int)pbVar16)[1];
              if (pbVar13 == (byte *)0x2) {
                return (byte *)0x2;
              }
              (pbVar10 + (int)pbVar16)[2] = (pbVar8 + (int)pbVar16)[2];
              return pbVar13;
            }
            bVar35 = (int)pbVar16 << 0x1d < 0;
            iVar11 = *(int *)(param_1 + 0x2d0);
            if (bVar35) {
              pbVar16 = (byte *)((uint)pbVar16 | 8);
            }
            if (bVar35) {
              *(byte **)(param_1 + 0xa0) = pbVar16;
            }
            uVar15 = uVar20 + 1;
            puStack_a0 = auStack_88;
            if (iVar11 == 0) {
LAB_0c3263ba:
              iVar11 = FUN_0c31bf40(param_1,uVar15);
              if (iVar11 == 0) {
                FUN_0c31b8f4(param_1,0x2cbf767c);
                FUN_0c3245cc(param_1,uVar20);
                iVar14 = 0x2cbf6e20;
                register0x00000054 = (BADSPACEBASE *)auStack_88;
                unaff_r4 = uStack_ac;
                unaff_r5 = uStack_a8;
                unaff_r7 = (undefined4 *)puStack_a0;
                goto code_r0x0c31bcb0;
              }
              func_0x0c596e18(iVar11,0,uVar15);
              *(int *)(param_1 + 0x2d0) = iVar11;
              *(uint *)(param_1 + 0x2d4) = uVar15;
            }
            else {
              puStack_a0 = auStack_88;
              if (*(uint *)(param_1 + 0x2d4) < uVar15) {
                *(undefined4 *)(param_1 + 0x2d0) = 0;
                *(undefined4 *)(param_1 + 0x2d4) = 0;
                puStack_a0 = auStack_88;
                FUN_0c31c09c(param_1,iVar11);
                goto LAB_0c3263ba;
              }
            }
            FUN_0c31f788(param_1,iVar11,uVar20);
            FUN_0c318c5c(param_1,iVar11,uVar20);
            pbVar16 = (byte *)FUN_0c324150(param_1);
            if (pbVar16 != (byte *)0x0) {
              return pbVar16;
            }
            if (uVar20 != 0) {
              pcVar21 = (char *)(iVar11 + -1);
              uVar15 = 0;
              do {
                uVar26 = uVar15;
                pcVar21 = pcVar21 + 1;
                if (*pcVar21 == '\0') {
                  uVar9 = uVar26;
                  uVar26 = uVar26 - 1;
                  break;
                }
                uVar15 = uVar26 + 1;
                uVar9 = uVar20;
              } while (uVar20 != uVar26 + 1);
              if (uVar26 < 0x4f) {
                if (uVar20 < uVar9 + 5) goto LAB_0c3263d4;
                cVar1 = *(char *)(iVar11 + uVar9 + 1);
                if ((cVar1 != '\0') &&
                   ((cVar1 != '\x01' || (*(char *)(iVar11 + uVar9 + 2) != '\0')))) {
                  iVar14 = 0x2cbf7708;
                  goto LAB_0c3263d6;
                }
                uVar26 = uVar9 + 3;
                uVar15 = uVar26;
                if (uVar26 < uVar20) {
                  pcVar21 = (char *)(uVar9 + 2 + iVar11);
                  do {
                    pcVar21 = pcVar21 + 1;
                    uVar9 = uVar15 + 1;
                    if (*pcVar21 == '\0') break;
                    uVar15 = uVar9;
                  } while (uVar9 < uVar20);
                }
                uVar25 = uVar15 + 1;
                uVar9 = uVar25;
                if (uVar25 < uVar20) {
                  pcVar21 = (char *)(uVar15 + iVar11);
                  do {
                    pcVar21 = pcVar21 + 1;
                    uVar15 = uVar9 + 1;
                    if (*pcVar21 == '\0') break;
                    uVar9 = uVar15;
                  } while (uVar15 < uVar20);
                }
                uVar9 = uVar9 + 1;
                if (cVar1 == '\0') {
                  if (uVar20 < uVar9) goto LAB_0c3263d4;
                  *(undefined1 *)(iVar11 + uVar20) = 0;
                  iStack_d0 = uVar20 - uVar9;
                  uStack_cc = 1;
                }
                else {
                  if (uVar20 <= uVar9) {
LAB_0c3263d4:
                    iVar14 = 0x2cbf6148;
                    goto LAB_0c3263d6;
                  }
                  iStack_d0 = -1;
                  iVar14 = FUN_0c3241d0(param_1,uVar20,uVar9,&iStack_d0);
                  if (iVar14 == 1) {
                    iVar11 = *(int *)(param_1 + 0x2d0);
                    *(undefined1 *)(iVar11 + iStack_d0 + uVar9) = 0;
                  }
                  else {
                    iVar14 = *(int *)(param_1 + 200);
                    if (iVar14 != 0) goto LAB_0c3263d6;
                    *(undefined1 *)(iVar11 + iStack_d0 + uVar9) = 0;
                  }
                  uStack_cc = 2;
                }
                uStack_b8 = iVar11 + uVar26;
                iStack_c4 = iVar11 + uVar9;
                iStack_b4 = iVar11 + uVar25;
                uStack_c0 = 0;
                iStack_c8 = iVar11;
                iStack_bc = iStack_d0;
                iVar14 = FUN_0c327d14(param_1,pbVar8,&uStack_cc,1);
                if (iVar14 == 0) {
                  return (byte *)0x0;
                }
                iVar14 = 0x2cbe79e8;
                goto LAB_0c3263d6;
              }
            }
            iVar14 = 0x2cbf74c4;
            register0x00000054 = (BADSPACEBASE *)auStack_88;
            unaff_r4 = uStack_ac;
            unaff_r5 = uStack_a8;
            unaff_r7 = (undefined4 *)puStack_a0;
          }
          else {
            if (iVar14 == 1) {
              register0x00000054 = (BADSPACEBASE *)auStack_88;
              uVar15 = param_1;
              unaff_r5 = uVar26;
              unaff_r6 = extraout_r1;
              unaff_r7 = (undefined4 *)puVar33;
              puStack_a0 = puVar32;
              goto code_r0x0c3245cc;
            }
            *(int *)(param_1 + 0x2b0) = iVar14 + -1;
            if (iVar14 + -1 != 1) goto LAB_0c326326;
            puStack_a0 = auStack_88;
            FUN_0c3245cc(param_1,uVar20);
            iVar14 = 0x2cbf7664;
LAB_0c3263d6:
            register0x00000054 = (BADSPACEBASE *)auStack_88;
            unaff_r4 = uStack_ac;
            unaff_r5 = uStack_a8;
            unaff_r7 = (undefined4 *)puStack_a0;
          }
          goto code_r0x0c31bcb0;
        }
        bVar35 = (int)(uVar15 << 0x1d) < 0;
        iVar14 = *(int *)(unaff_r4 + 0x2d0);
        if (bVar35) {
          uVar15 = uVar15 | 8;
        }
        if (bVar35) {
          *(uint *)(unaff_r4 + 0xa0) = uVar15;
        }
        if (iVar14 == 0) {
LAB_0c326226:
          iVar14 = FUN_0c31bf40(unaff_r4,uVar26);
          if (iVar14 == 0) {
            FUN_0c3245cc(unaff_r4,uVar26);
            iVar14 = 0x2cbf6e20;
            register0x00000054 = (BADSPACEBASE *)&uStack_40;
            param_1 = unaff_r4;
            unaff_r4 = uStack_5c;
            unaff_r7 = puVar31;
            goto code_r0x0c31bcb0;
          }
          func_0x0c596e18(iVar14,0,uVar26);
          *(int *)(unaff_r4 + 0x2d0) = iVar14;
          *(uint *)(unaff_r4 + 0x2d4) = uVar26;
        }
        else if (*(uint *)(unaff_r4 + 0x2d4) < uVar26) {
          *(undefined4 *)(unaff_r4 + 0x2d0) = 0;
          *(undefined4 *)(unaff_r4 + 0x2d4) = 0;
          FUN_0c31c09c(unaff_r4,iVar14);
          goto LAB_0c326226;
        }
        FUN_0c31f788(unaff_r4,iVar14,uVar26);
        FUN_0c318c5c(unaff_r4,iVar14,uVar26);
        pbVar8 = (byte *)FUN_0c324150(unaff_r4);
        if (pbVar8 != (byte *)0x0) {
          return pbVar8;
        }
        if (uVar26 != 0) {
          pcVar21 = (char *)(iVar14 + -1);
          uVar15 = 0;
          do {
            uVar20 = uVar15;
            pcVar21 = pcVar21 + 1;
            if (*pcVar21 == '\0') {
              uVar9 = uVar20;
              uVar20 = uVar20 - 1;
              break;
            }
            uVar15 = uVar20 + 1;
            uVar9 = uVar26;
          } while (uVar26 != uVar20 + 1);
          if (uVar20 < 0x4f) {
            if (uVar26 < uVar9 + 3) {
              iVar14 = 0x2cbf6148;
              register0x00000054 = (BADSPACEBASE *)&uStack_40;
              param_1 = unaff_r4;
              unaff_r4 = uStack_5c;
              unaff_r7 = puVar29;
              goto code_r0x0c31bcb0;
            }
            bVar3 = *(byte *)(iVar14 + uVar9 + 1);
            uVar15 = (uint)bVar3;
            if (uVar15 == 0) {
              iStack_84 = -1;
              pbVar8 = (byte *)FUN_0c3241d0(unaff_r4,uVar26,uVar9 + 2,&iStack_84);
              if (pbVar8 == (byte *)0x1) {
                iVar14 = *(int *)(unaff_r4 + 0x2d0);
                if (iVar14 == 0) {
                  iVar14 = 0x2cbf76cc;
                }
                else {
                  iStack_78 = uVar9 + 2 + iVar14;
                  *(byte *)(iVar14 + iStack_84 + uVar9 + 2) = bVar3;
                  iStack_74 = iStack_84;
                  uStack_80 = uVar15;
                  iStack_7c = iVar14;
                  uStack_70 = uVar15;
                  uStack_6c = uVar15;
                  uStack_68 = uVar15;
                  iVar14 = FUN_0c327d14(unaff_r4,extraout_r1,&uStack_80,1);
                  if (iVar14 == 0) {
                    return (byte *)0x0;
                  }
                  iVar14 = 0x2cbe79e8;
                }
              }
              else {
                iVar14 = *(int *)(unaff_r4 + 200);
                if (iVar14 == 0) {
                  return pbVar8;
                }
              }
            }
            else {
              iVar14 = 0x2cbf76ec;
            }
            goto LAB_0c3261de;
          }
        }
        iVar14 = 0x2cbf74c4;
        register0x00000054 = (BADSPACEBASE *)&uStack_40;
        param_1 = unaff_r4;
        unaff_r4 = uStack_5c;
        unaff_r7 = puVar30;
      }
      else {
        if (iVar14 == 1) {
          register0x00000054 = (BADSPACEBASE *)&uStack_40;
          uVar15 = unaff_r4;
          unaff_r4 = param_1;
          unaff_r6 = param_3;
          unaff_r7 = puVar27;
          goto code_r0x0c3245cc;
        }
        *(int *)(unaff_r4 + 0x2b0) = iVar14 + -1;
        if (iVar14 + -1 != 1) goto LAB_0c32615e;
        FUN_0c3245cc(unaff_r4,uVar26);
        iVar14 = 0x2cbf7664;
LAB_0c3261de:
        register0x00000054 = (BADSPACEBASE *)&uStack_40;
        param_1 = unaff_r4;
        unaff_r4 = uStack_5c;
        unaff_r7 = puVar28;
      }
    }
code_r0x0c31bcb0:
    uVar37 = CONCAT44(iVar14,param_1);
    iVar14 = *(int *)(param_1 + 0xa4) << 0xb;
    if (-1 < iVar14) {
      *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
      *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
      uVar5 = 0xc31bcc5;
      uVar37 = FUN_0c31bc90();
      pcVar21 = (char *)((ulonglong)uVar37 >> 0x20);
      iVar11 = (int)uVar37;
      *(undefined4 *)((int)register0x00000054 + -0xc) = uVar5;
      *(undefined4 **)((int)register0x00000054 + -0x10) =
           (undefined4 *)((int)register0x00000054 + -8);
      puVar36 = (uint *)((int)register0x00000054 + -0x14);
      *puVar36 = unaff_r4;
      *(int *)((int)register0x00000054 + -0x18) = iVar14;
      uVar15 = *(uint *)(iVar11 + 0xa0) & 0x8000;
      if (*(int *)(iVar11 + 0xa4) << 0xb < 0) {
        if ((uVar15 == 0) || (uVar15 = *(uint *)(iVar11 + 0x148), uVar15 == 0)) {
          UNRECOVERED_JUMPTABLE = *(code **)((int)register0x00000054 + -0x18);
          uVar20 = *puVar36;
          *(undefined4 *)((int)register0x00000054 + -0xc) =
               *(undefined4 *)((int)register0x00000054 + -0xc);
          *(undefined4 *)((int)register0x00000054 + -0x10) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          *puVar36 = unaff_r5;
          *(uint *)((int)register0x00000054 + -0x18) = uVar20;
          pcVar18 = pcVar21;
          if (iVar11 != 0) {
            if (*pcVar21 == '#') {
              if (pcVar21[1] == ' ') {
                pcVar18 = pcVar21 + 1;
              }
              else if (pcVar21[2] == ' ') {
                pcVar18 = pcVar21 + 2;
              }
              else if (pcVar21[3] == ' ') {
                pcVar18 = pcVar21 + 3;
              }
              else if (pcVar21[4] == ' ') {
                pcVar18 = pcVar21 + 4;
              }
              else if (pcVar21[5] == ' ') {
                pcVar18 = pcVar21 + 5;
              }
              else if (pcVar21[6] == ' ') {
                pcVar18 = pcVar21 + 6;
              }
              else if (pcVar21[7] == ' ') {
                pcVar18 = pcVar21 + 7;
              }
              else if (pcVar21[8] == ' ') {
                pcVar18 = pcVar21 + 8;
              }
              else if (pcVar21[9] == ' ') {
                pcVar18 = pcVar21 + 9;
              }
              else if (pcVar21[10] == ' ') {
                pcVar18 = pcVar21 + 10;
              }
              else if (pcVar21[0xb] == ' ') {
                pcVar18 = pcVar21 + 0xb;
              }
              else if (pcVar21[0xc] == ' ') {
                pcVar18 = pcVar21 + 0xc;
              }
              else if (pcVar21[0xd] == ' ') {
                pcVar18 = pcVar21 + 0xd;
              }
              else if (pcVar21[0xe] == ' ') {
                pcVar18 = pcVar21 + 0xe;
              }
              else {
                pcVar18 = pcVar21 + 0xf;
              }
            }
            UNRECOVERED_JUMPTABLE = *(code **)(iVar11 + 0x7c);
            if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              pbVar8 = (byte *)(*UNRECOVERED_JUMPTABLE)(iVar11,pcVar18);
              return pbVar8;
            }
          }
          uVar5 = FUN_0ca47eb0(2,pcVar21,uVar15,UNRECOVERED_JUMPTABLE);
          FUN_0ca47ba0(uVar5,0x2cbf6854,pcVar18);
          iVar14 = FUN_0ca47eb0(2);
          uVar15 = *(uint *)((int)register0x00000054 + -0x18);
          uVar20 = *puVar36;
          uVar5 = *(undefined4 *)((int)register0x00000054 + -0x10);
          uVar6 = *(undefined4 *)((int)register0x00000054 + -0xc);
          register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
          goto code_r0x0ca47a88;
        }
      }
      else {
        if ((uVar15 == 0) || (*(int *)(iVar11 + 0x148) == 0)) {
          FUN_0c31bab8(iVar11,pcVar21);
        }
        uVar37 = FUN_0c31bc90();
      }
      unaff_r4 = *puVar36;
      unaff_r7 = *(undefined4 **)((int)register0x00000054 + -0x10);
      in_lr = *(undefined4 *)((int)register0x00000054 + -0xc);
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
    }
    uVar5 = (undefined4)((ulonglong)uVar37 >> 0x20);
    iVar14 = (int)uVar37;
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r5;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r4;
    puVar19 = (undefined4 *)((int)register0x00000054 + -0xe8);
    if (iVar14 == 0) {
      uVar6 = FUN_0ca47eb0(2);
      FUN_0ca47ba0(uVar6,0x2cbf6854,uVar5);
      iVar14 = FUN_0ca47eb0(2);
      uVar15 = *(uint *)((int)register0x00000054 + -0x10);
      uVar20 = *(uint *)((int)register0x00000054 + -0xc);
      uVar5 = *(undefined4 *)((int)register0x00000054 + -8);
      uVar6 = *(undefined4 *)((int)register0x00000054 + -4);
code_r0x0ca47a88:
      *(undefined4 *)((int)register0x00000054 + -4) = uVar6;
      *(undefined4 *)((int)register0x00000054 + -8) = uVar5;
      *(uint *)((int)register0x00000054 + -0xc) = uVar20;
      *(uint *)((int)register0x00000054 + -0x10) = uVar15;
      pbVar8 = (byte *)0xa;
      FUN_0ca47e70(iVar14);
      *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
      iVar11 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar14);
      if ((iVar11 < 1) ||
         (((int)((uint)*(byte *)(iVar14 + 0x7e) << 0x1d) < 0 &&
          (iVar11 = FUN_0ca47954(iVar14), iVar11 < 0)))) {
        pbVar8 = (byte *)0xffffffff;
      }
      FUN_0ca47e80(iVar14);
      return pbVar8;
    }
    FUN_0c31b4ac(*(undefined4 *)(iVar14 + 0x148),(undefined4 *)((int)register0x00000054 + -0xe8),
                 uVar5);
    if (*(char *)((int)register0x00000054 + -0xe8) == '#') {
      if (*(char *)((int)register0x00000054 + -0xe7) == ' ') {
        puVar19 = (undefined4 *)((int)register0x00000054 + -0xe7);
      }
      else if (*(char *)((int)register0x00000054 + -0xe6) == ' ') {
        puVar19 = (undefined4 *)((int)register0x00000054 + -0xe6);
      }
      else if (*(char *)((int)register0x00000054 + -0xe5) == ' ') {
        puVar19 = (undefined4 *)((int)register0x00000054 + -0xe5);
      }
      else if (*(char *)((int)register0x00000054 + -0xe4) == ' ') {
        puVar19 = (undefined4 *)((int)register0x00000054 + -0xe4);
      }
      else if (*(char *)((int)register0x00000054 + -0xe3) == ' ') {
        puVar19 = (undefined4 *)((int)register0x00000054 + -0xe3);
      }
      else if (*(char *)((int)register0x00000054 + -0xe2) == ' ') {
        puVar19 = (undefined4 *)((int)register0x00000054 + -0xe2);
      }
      else if (*(char *)((int)register0x00000054 + -0xe1) == ' ') {
        puVar19 = (undefined4 *)((int)register0x00000054 + -0xe1);
      }
      else if (*(char *)((int)register0x00000054 + -0xe0) == ' ') {
        puVar19 = (undefined4 *)((int)register0x00000054 + -0xe0);
      }
      else if (*(char *)((int)register0x00000054 + -0xdf) == ' ') {
        puVar19 = (undefined4 *)((int)register0x00000054 + -0xdf);
      }
      else if (*(char *)((int)register0x00000054 + -0xde) == ' ') {
        puVar19 = (undefined4 *)((int)register0x00000054 + -0xde);
      }
      else if (*(char *)((int)register0x00000054 + -0xdd) == ' ') {
        puVar19 = (undefined4 *)((int)register0x00000054 + -0xdd);
      }
      else if (*(char *)((int)register0x00000054 + -0xdc) == ' ') {
        puVar19 = (undefined4 *)((int)register0x00000054 + -0xdc);
      }
      else if (*(char *)((int)register0x00000054 + -0xdb) == ' ') {
        puVar19 = (undefined4 *)((int)register0x00000054 + -0xdb);
      }
      else {
        if (*(char *)((int)register0x00000054 + -0xda) != ' ') {
          UNRECOVERED_JUMPTABLE = *(code **)(iVar14 + 0x7c);
          puVar19 = (undefined4 *)((int)register0x00000054 + -0xd9);
          goto joined_r0x0c31b98a;
        }
        puVar19 = (undefined4 *)((int)register0x00000054 + -0xda);
      }
    }
    UNRECOVERED_JUMPTABLE = *(code **)(iVar14 + 0x7c);
joined_r0x0c31b98a:
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar5 = FUN_0ca47eb0(2);
      FUN_0ca47ba0(uVar5,0x2cbf6854,puVar19);
      uVar5 = FUN_0ca47eb0(2);
      pbVar8 = (byte *)FUN_0ca47a88(10,uVar5);
      return pbVar8;
    }
    pbVar8 = (byte *)(*UNRECOVERED_JUMPTABLE)(iVar14,puVar19);
    return pbVar8;
  }
  uVar15 = param_1;
  uVar20 = param_3;
  if (iVar14 != 1) {
    *(int *)(param_1 + 0x2b0) = iVar14 + -1;
    if (iVar14 + -1 != 1) goto LAB_0c32601a;
    FUN_0c3245cc(param_1,param_3);
    iVar14 = 0x2cbf7664;
    goto code_r0x0c31bcb0;
  }
code_r0x0c3245cc:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r8;
  *(undefined4 **)((int)register0x00000054 + -0xc) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0x10) = unaff_r6;
  *(uint *)((int)register0x00000054 + -0x14) = unaff_r5;
  *(uint *)((int)register0x00000054 + -0x18) = unaff_r4;
  if (uVar20 == 0) {
LAB_0c324672:
    iVar14 = *(int *)(uVar15 + 0x148) << 2;
    uVar20 = *(uint *)(uVar15 + 0xa4);
    if (iVar14 < 0) goto LAB_0c324616;
LAB_0c324680:
    if ((int)(uVar20 << 0x14) < 0) goto LAB_0c324684;
  }
  else {
    if (uVar15 == 0) {
      do {
        if (uVar20 < 0x401) {
          uVar20 = 0;
        }
        else {
          uVar20 = uVar20 - 0x400;
        }
      } while (uVar20 != 0);
      goto LAB_0c324672;
    }
    do {
      unaff_r5 = uVar20;
      if (0x3ff < uVar20) {
        unaff_r5 = 0x400;
      }
      FUN_0c31f788(uVar15,(undefined4 *)((int)register0x00000054 + -0x418),unaff_r5);
      uVar20 = uVar20 - unaff_r5;
      FUN_0c318c5c(uVar15,(undefined4 *)((int)register0x00000054 + -0x418),unaff_r5);
    } while (uVar20 != 0);
    uVar20 = *(uint *)(uVar15 + 0xa4);
    iVar14 = *(int *)(uVar15 + 0x148) << 2;
    if (-1 < iVar14) goto LAB_0c324680;
LAB_0c324616:
    if ((uVar20 & 0x300) == 0x300) {
LAB_0c324684:
      *(undefined4 *)(uVar15 + 0x2dc) = 0x81;
      FUN_0c31f788(uVar15,(undefined4 *)((int)register0x00000054 + -0x418),4);
      return (byte *)0x0;
    }
  }
  *(undefined4 *)(uVar15 + 0x2dc) = 0x81;
  FUN_0c31f788(uVar15,(undefined4 *)((int)register0x00000054 + -0x418),4);
  uVar20 = *(uint *)((int)register0x00000054 + -0x418);
  if (*(uint *)(uVar15 + 0x164) ==
      (uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18
      )) {
    return (byte *)0x0;
  }
  iVar11 = *(int *)(uVar15 + 0x148);
  if (iVar11 << 2 < 0) {
    if (-1 < *(int *)(uVar15 + 0xa4) << 0x16) goto LAB_0c32464e;
  }
  else {
    iVar11 = *(int *)(uVar15 + 0xa4) << 0x15;
    if (iVar11 < 0) {
LAB_0c32464e:
      FUN_0c31b8f4(uVar15,0x2cbf7340);
      return (byte *)0x1;
    }
  }
  uVar5 = 0xc3246a5;
  uVar37 = FUN_0c31bc90(uVar15,0x2cbf7340);
  uVar20 = (uint)((ulonglong)uVar37 >> 0x20);
  iVar7 = (int)uVar37;
  *(char *)(iVar7 + 0xd) = (char)uVar37;
  *(undefined4 *)((int)register0x00000054 + -0x41c) = uVar5;
  *(undefined4 **)((int)register0x00000054 + -0x420) =
       (undefined4 *)((int)register0x00000054 + -0x418);
  *(uint *)((int)register0x00000054 + -0x424) = uVar15;
  *(uint *)((int)register0x00000054 + -0x428) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x42c) = iVar14;
  *(int *)((int)register0x00000054 + -0x430) = iVar11;
  if (*(int *)(iVar7 + 0x2c0) == 0) {
    uVar15 = *(uint *)(iVar7 + 0x2b4);
  }
  else {
    FUN_0c31c09c();
    uVar15 = *(uint *)(iVar7 + 0x2b4);
    *(undefined4 *)(iVar7 + 0x2c0) = 0;
  }
  if ((uVar15 != 0) && (uVar15 < uVar20)) {
LAB_0c3246fe:
    FUN_0c3245cc(iVar7,uVar20);
    FUN_0c31bcb0(iVar7,0x2cbf73ec);
    return (byte *)0x0;
  }
  uVar15 = *(uint *)(iVar7 + 0x148);
  *(uint *)(iVar7 + 0x2b8) =
       uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18
  ;
  *(uint *)(iVar7 + 0x2c4) = uVar20;
  *(char *)(iVar7 + 0x2c8) = (char)*(undefined4 *)(iVar7 + 0xa0);
  *(undefined1 *)(iVar7 + 700) = 0;
  if (uVar20 == 0) {
    *(undefined4 *)(iVar7 + 0x2c0) = 0;
  }
  else {
    iVar14 = FUN_0c31c068(iVar7,uVar20);
    *(int *)(iVar7 + 0x2c0) = iVar14;
    if (iVar14 == 0) goto LAB_0c3246fe;
    FUN_0c31f788(iVar7,iVar14,uVar20);
    FUN_0c318c5c(iVar7,iVar14,uVar20);
  }
  FUN_0c324150(iVar7);
  return (byte *)0x1;
}


