// FUN_0c3bfe18 @ 0xc3bfe18  (thumb)

byte * FUN_0c3bfe18(int param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  byte bVar9;
  undefined1 uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  char *pcVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 uVar18;
  bool bVar19;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined8 uVar20;
  undefined1 auStack_100 [4];
  undefined4 *puStack_fc;
  int iStack_f8;
  int iStack_f4;
  undefined1 auStack_f0 [4];
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined2 uStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int *piStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [4];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined2 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int *piStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_9c;
  int iStack_98;
  int iStack_94;
  undefined1 *puStack_90;
  byte *pbStack_8c;
  undefined1 auStack_78 [4];
  byte *pbStack_74;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined2 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  
  if (param_2 == param_3) {
    return param_2;
  }
  bVar9 = *param_2;
  if (bVar9 != 0x5c) {
    if (bVar9 < 0x5d) {
      if (bVar9 != 0x24) {
        if (bVar9 != 0x28) {
          return param_2;
        }
        if (param_3 == param_2 + 1) {
          return param_2;
        }
        if (param_2[1] != 0x3f) {
          return param_2;
        }
        if (param_3 == param_2 + 2) {
          return param_2;
        }
        pbStack_74 = param_3;
        if (param_2[2] == 0x21) {
          FUN_0c9b6cc4(auStack_48);
          uStack_44 = FUN_0c9b67e0(auStack_48,0x20120084);
          uStack_40 = FUN_0c9b67e0(auStack_48,0x2011fe08);
          iStack_38 = 0;
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          piStack_28 = (int *)0x0;
          uStack_24 = 0;
          uStack_3c = *(undefined2 *)(param_1 + 0xc);
          pbVar1 = (byte *)FUN_0c3bfd24(auStack_48,param_2 + 3,pbStack_74);
          iVar6 = iStack_38;
          uVar16 = *(undefined4 *)(param_1 + 0x10);
          puVar2 = (undefined4 *)FUN_0c9c1e5c(0x38);
          if (puVar2 != (undefined4 *)0x0) {
            puVar2[1] = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
            *puVar2 = 0x2cda4b88;
            FUN_0c9b60cc(puVar2 + 2,auStack_48);
            puVar2[4] = uStack_40;
            puVar2[3] = uStack_44;
            *(undefined2 *)(puVar2 + 5) = uStack_3c;
            puVar2[7] = uStack_34;
            puVar2[6] = iStack_38;
            puVar2[8] = uStack_30;
            puVar2[9] = uStack_2c;
            puVar2[10] = piStack_28;
            if (piStack_28 != (int *)0x0) {
              piVar11 = piStack_28 + 1;
              do {
                ExclusiveAccess(piVar11);
                bVar19 = (bool)hasExclusiveAccess(piVar11);
              } while (!bVar19);
              *piVar11 = *piVar11 + 1;
            }
            *(undefined1 *)(puVar2 + 0xd) = 1;
            puVar2[0xc] = uVar16;
            puVar2[0xb] = uStack_24;
          }
          piVar11 = piStack_28;
          *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar2;
          *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + iVar6;
          if ((pbStack_74 != pbVar1) && (*pbVar1 == 0x29)) {
            if ((piStack_28 != (int *)0x0) &&
               (iVar6 = piStack_28[1], piStack_28[1] = iVar6 + -1, iVar6 == 0)) {
              if (*(code **)(*piStack_28 + 8) == (code *)0xc3b83c1) {
                if ((int *)piStack_28[3] != (int *)0x0) {
                  (**(code **)(*(int *)piStack_28[3] + 4))();
                }
              }
              else {
                (**(code **)(*piStack_28 + 8))(piStack_28);
              }
              FUN_0c9c1c5c(piVar11);
            }
            FUN_0c9b60ec(auStack_48);
            return pbVar1 + 1;
          }
        }
        else {
          if (param_2[2] != 0x3d) {
            return param_2;
          }
          FUN_0c9b6cc4(auStack_70);
          uStack_6c = FUN_0c9b67e0(auStack_70,0x20120084);
          uStack_68 = FUN_0c9b67e0(auStack_70,0x2011fe08);
          iStack_60 = 0;
          uStack_5c = 0;
          uStack_58 = 0;
          uStack_54 = 0;
          piStack_50 = (int *)0x0;
          uStack_4c = 0;
          uStack_64 = *(undefined2 *)(param_1 + 0xc);
          pbVar1 = (byte *)FUN_0c3bfd24(auStack_70,param_2 + 3,pbStack_74);
          iVar6 = iStack_60;
          uVar16 = *(undefined4 *)(param_1 + 0x10);
          puVar2 = (undefined4 *)FUN_0c9c1e5c(0x38);
          if (puVar2 != (undefined4 *)0x0) {
            puVar2[1] = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
            *puVar2 = 0x2cda4b88;
            FUN_0c9b60cc(puVar2 + 2,auStack_70);
            puVar2[4] = uStack_68;
            puVar2[3] = uStack_6c;
            *(undefined2 *)(puVar2 + 5) = uStack_64;
            puVar2[7] = uStack_5c;
            puVar2[6] = iStack_60;
            puVar2[8] = uStack_58;
            puVar2[9] = uStack_54;
            puVar2[10] = piStack_50;
            if (piStack_50 != (int *)0x0) {
              piVar11 = piStack_50 + 1;
              do {
                ExclusiveAccess(piVar11);
                bVar19 = (bool)hasExclusiveAccess(piVar11);
              } while (!bVar19);
              *piVar11 = *piVar11 + 1;
            }
            *(undefined1 *)(puVar2 + 0xd) = 0;
            puVar2[0xc] = uVar16;
            puVar2[0xb] = uStack_4c;
          }
          piVar11 = piStack_50;
          *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar2;
          *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + iVar6;
          if ((pbStack_74 != pbVar1) && (*pbVar1 == 0x29)) {
            if ((piStack_50 != (int *)0x0) &&
               (iVar6 = piStack_50[1], piStack_50[1] = iVar6 + -1, iVar6 == 0)) {
              if (*(code **)(*piStack_50 + 8) == (code *)0xc3b83c1) {
                if ((int *)piStack_50[3] != (int *)0x0) {
                  (**(code **)(*(int *)piStack_50[3] + 4))();
                }
              }
              else {
                (**(code **)(*piStack_50 + 8))(piStack_50);
              }
              FUN_0c9c1c5c(piVar11);
            }
            FUN_0c9b60ec(auStack_70);
            return pbVar1 + 1;
          }
        }
        pbVar7 = pbStack_74;
        uVar20 = FUN_0ca47fd4();
        pbVar14 = (byte *)((ulonglong)uVar20 >> 0x20);
        pcVar4 = (char *)uVar20;
        *(short *)(pcVar4 + 0x1e) = (short)((ulonglong)uVar20 >> 0x20);
        iVar17 = *(int *)(pcVar4 + 0x24);
        puStack_9c = puVar2;
        iStack_98 = iVar6;
        iStack_94 = param_1;
        puStack_90 = auStack_78;
        pbStack_8c = pbVar1;
        pbVar3 = (byte *)FUN_0c3bfe18(pcVar4,pbVar14,pbVar7,(uint)auStack_78 >> 0x10);
        pbVar1 = pbVar14;
        if (pbVar14 == pbVar3) goto LAB_0c3c01aa;
        do {
          do {
            pbVar1 = pbVar3;
            pbVar3 = (byte *)FUN_0c3bfe18(pcVar4,pbVar1,pbVar7);
          } while (pbVar1 != pbVar3);
LAB_0c3c01aa:
          uVar16 = *(undefined4 *)(pcVar4 + 0x24);
          iVar6 = *(int *)(pcVar4 + 0x10);
          pbVar3 = (byte *)FUN_0c3c066c(pcVar4,pbVar1,pbVar7);
        } while ((pbVar1 != pbVar3) &&
                (pbVar3 = (byte *)FUN_0c3bc10c(pcVar4,pbVar3,pbVar7,uVar16,iVar6 + 1,
                                               *(int *)(pcVar4 + 0x10) + 1), pbVar1 != pbVar3));
        if (pbVar14 == pbVar1) {
          puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
          iVar6 = *(int *)(pcVar4 + 0x24);
          if (puVar2 != (undefined4 *)0x0) {
            uVar16 = *(undefined4 *)(iVar6 + 4);
            *puVar2 = 0x2cda4a94;
            puVar2[1] = uVar16;
          }
          *(undefined4 **)(iVar6 + 4) = puVar2;
          *(undefined4 *)(pcVar4 + 0x24) = *(undefined4 *)(*(int *)(pcVar4 + 0x24) + 4);
        }
joined_r0x0c3c01e4:
        if ((pbVar7 == pbVar1) || (*pbVar1 != 0x7c)) {
          return pbVar1;
        }
        iStack_f4 = *(int *)(pcVar4 + 0x24);
        pbVar14 = pbVar1 + 1;
        pbVar3 = pbVar14;
LAB_0c3c01fe:
        pbVar1 = pbVar3;
        if (pbVar7 == pbVar1) goto LAB_0c3c0224;
        bVar9 = *pbVar1;
        if (bVar9 == 0x5c) {
          if (pbVar7 == pbVar1 + 1) goto LAB_0c3c0224;
          if (pbVar1[1] == 0x62) {
            puVar2 = (undefined4 *)FUN_0c9c1e5c(0x18);
            if (puVar2 != (undefined4 *)0x0) {
              puVar2[1] = *(undefined4 *)(*(int *)(pcVar4 + 0x24) + 4);
              *puVar2 = 0x2cda4b70;
              FUN_0c9b60cc(puVar2 + 2,pcVar4);
              uVar10 = 0;
LAB_0c3c0348:
              *(undefined1 *)(puVar2 + 5) = uVar10;
              puVar2[4] = *(undefined4 *)(pcVar4 + 8);
              puVar2[3] = *(undefined4 *)(pcVar4 + 4);
            }
          }
          else {
            if (pbVar1[1] != 0x42) goto LAB_0c3c0224;
            puVar2 = (undefined4 *)FUN_0c9c1e5c(0x18);
            if (puVar2 != (undefined4 *)0x0) {
              puVar2[1] = *(undefined4 *)(*(int *)(pcVar4 + 0x24) + 4);
              *puVar2 = 0x2cda4b70;
              FUN_0c9b60cc(puVar2 + 2,pcVar4);
              uVar10 = 1;
              goto LAB_0c3c0348;
            }
          }
          pbVar3 = pbVar1 + 2;
          *(undefined4 **)(*(int *)(pcVar4 + 0x24) + 4) = puVar2;
          *(undefined4 *)(pcVar4 + 0x24) = *(undefined4 *)(*(int *)(pcVar4 + 0x24) + 4);
        }
        else {
          if (bVar9 < 0x5d) {
            if (bVar9 != 0x24) {
              if ((((bVar9 != 0x28) || (pbVar7 == pbVar1 + 1)) || (pbVar1[1] != 0x3f)) ||
                 (pbVar7 == pbVar1 + 2)) goto LAB_0c3c0224;
              if (pbVar1[2] != 0x21) {
                if (pbVar1[2] != 0x3d) goto LAB_0c3c0224;
                FUN_0c9b6cc4(auStack_f0);
                uStack_ec = FUN_0c9b67e0(auStack_f0,0x20120084);
                uStack_e8 = FUN_0c9b67e0(auStack_f0,0x2011fe08);
                uStack_e4 = *(undefined2 *)(pcVar4 + 0xc);
                iStack_e0 = 0;
                uStack_dc = 0;
                uStack_d8 = 0;
                uStack_d4 = 0;
                piStack_d0 = (int *)0x0;
                uStack_cc = 0;
                pbVar3 = (byte *)FUN_0c3bfd24(auStack_f0,pbVar1 + 3,pbVar7);
                iStack_f8 = iStack_e0;
                uVar16 = *(undefined4 *)(pcVar4 + 0x10);
                puVar2 = (undefined4 *)FUN_0c9c1e5c(0x38);
                if (puVar2 != (undefined4 *)0x0) {
                  puVar2[1] = *(undefined4 *)(*(int *)(pcVar4 + 0x24) + 4);
                  *puVar2 = 0x2cda4b88;
                  puStack_fc = puVar2;
                  FUN_0c9b60cc(puVar2 + 2,auStack_f0);
                  puStack_fc[4] = uStack_e8;
                  puStack_fc[3] = uStack_ec;
                  *(undefined2 *)(puStack_fc + 5) = uStack_e4;
                  puStack_fc[7] = uStack_dc;
                  puStack_fc[6] = iStack_e0;
                  puStack_fc[8] = uStack_d8;
                  puStack_fc[9] = uStack_d4;
                  puStack_fc[10] = piStack_d0;
                  if (piStack_d0 != (int *)0x0) {
                    piVar11 = piStack_d0 + 1;
                    do {
                      ExclusiveAccess(piVar11);
                      bVar19 = (bool)hasExclusiveAccess(piVar11);
                    } while (!bVar19);
                    *piVar11 = *piVar11 + 1;
                  }
                  *(undefined1 *)(puStack_fc + 0xd) = 0;
                  puStack_fc[0xc] = uVar16;
                  puStack_fc[0xb] = uStack_cc;
                  puVar2 = puStack_fc;
                }
                piVar11 = piStack_d0;
                *(undefined4 **)(*(int *)(pcVar4 + 0x24) + 4) = puVar2;
                *(undefined4 *)(pcVar4 + 0x24) = *(undefined4 *)(*(int *)(pcVar4 + 0x24) + 4);
                *(int *)(pcVar4 + 0x10) = *(int *)(pcVar4 + 0x10) + iStack_f8;
                if ((pbVar7 == pbVar3) || (*pbVar3 != 0x29)) goto LAB_0c3c0654;
                pbVar3 = pbVar3 + 1;
                if ((piStack_d0 != (int *)0x0) &&
                   (iVar6 = piStack_d0[1], piStack_d0[1] = iVar6 + -1, iVar6 == 0)) {
                  if (*(code **)(*piStack_d0 + 8) == (code *)0xc3b83c1) {
                    if ((int *)piStack_d0[3] != (int *)0x0) {
                      (**(code **)(*(int *)piStack_d0[3] + 4))();
                    }
                  }
                  else {
                    (**(code **)(*piStack_d0 + 8))(piStack_d0);
                  }
                  FUN_0c9c1c5c(piVar11);
                }
                FUN_0c9b60ec(auStack_f0);
                goto LAB_0c3c0294;
              }
              FUN_0c9b6cc4(auStack_c8);
              uStack_c4 = FUN_0c9b67e0(auStack_c8,0x20120084);
              uStack_c0 = FUN_0c9b67e0(auStack_c8,0x2011fe08);
              uStack_bc = *(undefined2 *)(pcVar4 + 0xc);
              iStack_b8 = 0;
              uStack_b4 = 0;
              uStack_b0 = 0;
              uStack_ac = 0;
              piStack_a8 = (int *)0x0;
              uStack_a4 = 0;
              pbVar3 = (byte *)FUN_0c3bfd24(auStack_c8,pbVar1 + 3,pbVar7);
              iStack_f8 = iStack_b8;
              uVar16 = *(undefined4 *)(pcVar4 + 0x10);
              puVar2 = (undefined4 *)FUN_0c9c1e5c(0x38);
              if (puVar2 != (undefined4 *)0x0) {
                puVar2[1] = *(undefined4 *)(*(int *)(pcVar4 + 0x24) + 4);
                *puVar2 = 0x2cda4b88;
                puStack_fc = puVar2;
                FUN_0c9b60cc(puVar2 + 2,auStack_c8);
                puStack_fc[4] = uStack_c0;
                puStack_fc[3] = uStack_c4;
                *(undefined2 *)(puStack_fc + 5) = uStack_bc;
                puStack_fc[7] = uStack_b4;
                puStack_fc[6] = iStack_b8;
                puStack_fc[8] = uStack_b0;
                puStack_fc[9] = uStack_ac;
                puStack_fc[10] = piStack_a8;
                if (piStack_a8 != (int *)0x0) {
                  piVar11 = piStack_a8 + 1;
                  do {
                    ExclusiveAccess(piVar11);
                    bVar19 = (bool)hasExclusiveAccess(piVar11);
                  } while (!bVar19);
                  *piVar11 = *piVar11 + 1;
                }
                *(undefined1 *)(puStack_fc + 0xd) = 1;
                puStack_fc[0xc] = uVar16;
                puStack_fc[0xb] = uStack_a4;
                puVar2 = puStack_fc;
              }
              piVar11 = piStack_a8;
              *(undefined4 **)(*(int *)(pcVar4 + 0x24) + 4) = puVar2;
              *(undefined4 *)(pcVar4 + 0x24) = *(undefined4 *)(*(int *)(pcVar4 + 0x24) + 4);
              *(int *)(pcVar4 + 0x10) = *(int *)(pcVar4 + 0x10) + iStack_f8;
              if ((pbVar7 == pbVar3) || (*pbVar3 != 0x29)) {
LAB_0c3c0654:
                uVar18 = 0xc3c0659;
                iVar6 = iStack_f8;
                uVar20 = FUN_0ca47fd4();
                pbVar1 = (byte *)((ulonglong)uVar20 >> 0x20);
                coprocessor_moveto(0,0,0,iVar6,in_cr8,in_cr1);
                uRam00000030 = (undefined2)((ulonglong)uVar20 >> 0x20);
                uVar13 = (uint)auStack_100 >> 0x10;
                uVar8 = 0xf1074606;
                if (pbVar1 == (byte *)0xf1074606) {
                  return (byte *)0xf1074606;
                }
                uVar5 = (uint)*pbVar1;
                if (uVar5 < 0x5d) {
                  if (uVar5 < 0x28) {
                    if (uVar5 < 0x24) goto LAB_0c3c077a;
                  }
                  else {
                    uVar13 = uVar5 - 0x28;
                    pcVar15 = (char *)0xf1074606;
                    switch(uVar5) {
                    case 0x28:
                      pbVar3 = pbVar1 + 1;
                      if (pbVar3 == (byte *)0xf1074606) goto LAB_0c3c07e6;
                      if (((pbVar1 == (byte *)0xf1074604) || (pbVar1[1] != 0x3f)) ||
                         (pbVar1[2] != 0x3a)) {
                        pbVar1 = pbVar3;
                        if ((int)((uint)uRam0000001e << 0x1e) < 0) goto LAB_0c3c06fa;
                        puVar2 = (undefined4 *)FUN_0c9c1e5c(0xc);
                        iVar6 = iRam00000036;
                        if (puVar2 == (undefined4 *)0x0) goto LAB_0c3c07bc;
                        pbVar1 = pbRam00000022 + 1;
                        pbRam00000022 = pbVar1;
                        puVar2[1] = *(undefined4 *)(iRam00000036 + 4);
                        puVar2[2] = pbVar1;
                        *puVar2 = 0x2cda4b40;
                        goto LAB_0c3c07bc;
                      }
                      iRam0000002a = iRam0000002a + 1;
                      pcVar4 = (char *)FUN_0c3c0178(0x12,pbVar1 + 3,0xf1074606);
                      if ((pcVar4 == (char *)0xf1074606) || (*pcVar4 != ')')) {
LAB_0c3c07e6:
                        do {
                          puVar2 = (undefined4 *)FUN_0ca47fd4();
                          iVar6 = iRam00000036;
LAB_0c3c07bc:
                          *(undefined4 **)(iVar6 + 4) = puVar2;
                          iRam00000036 = *(int *)(iRam00000036 + 4);
                          pbVar1 = pbVar3;
LAB_0c3c06fa:
                          pbVar3 = pbRam00000022;
                          iRam0000002a = iRam0000002a + 1;
                          pcVar4 = (char *)FUN_0c3c0178(0x12,pbVar1,pcVar15);
                        } while ((pcVar15 == pcVar4) || (*pcVar4 != ')'));
                        if (-1 < (int)((uint)uRam0000001e << 0x1e)) {
                          puVar2 = (undefined4 *)FUN_0c9c1e5c(0xc);
                          iVar6 = iRam00000036;
                          if (puVar2 != (undefined4 *)0x0) {
                            puVar2[1] = *(undefined4 *)(iRam00000036 + 4);
                            puVar2[2] = pbVar3;
                            *puVar2 = 0x2cda4b58;
                          }
                          *(undefined4 **)(iVar6 + 4) = puVar2;
                          iRam00000036 = *(int *)(iRam00000036 + 4);
                        }
                      }
                      iRam0000002a = iRam0000002a + -1;
                      return (byte *)(pcVar4 + 1);
                    default:
                      if (0x3f < uVar5) goto LAB_0c3c077a;
                      break;
                    case 0x2a:
                    case 0x2b:
                    case 0x3f:
                      goto LAB_0c3c07e6;
                    case 0x2e:
                      puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
                      iVar6 = iRam00000036;
                      if (puVar2 != (undefined4 *)0x0) {
                        uVar16 = *(undefined4 *)(iRam00000036 + 4);
                        *puVar2 = 0x2cda4a64;
                        puVar2[1] = uVar16;
                      }
                      *(undefined4 **)(iVar6 + 4) = puVar2;
                      iRam00000036 = *(undefined4 *)(iRam00000036 + 4);
                      return pbVar1 + 1;
                    case 0x5b:
                      pbVar1 = (byte *)FUN_0c3bedcc(0x12,pbVar1,0xf1074606);
                      return pbVar1;
                    case 0x5c:
                      pbVar1 = (byte *)FUN_0c3bcdac(0x12,pbVar1,0xf1074606,uVar13,(int)uVar20 << 2,
                                                    pcVar4,uVar16,auStack_100,pbVar3,uVar18);
                      return pbVar1;
                    }
                  }
                  uVar8 = uVar5 - 0x24 & 0xff;
                  uVar13 = (0x80004e1U >> uVar8) << 0x1f;
                  if ((int)uVar13 < 0) {
                    return pbVar1;
                  }
                }
                else {
                  pcVar15 = pcVar4;
                  if (uVar5 == 0x7b) goto LAB_0c3c07e6;
                  if (uVar5 < 0x5f) {
                    return pbVar1;
                  }
                  uVar13 = uVar5 - 0x7b;
                  if (uVar13 < 3) {
                    return pbVar1;
                  }
                }
LAB_0c3c077a:
                FUN_0c3bc9c0(0x12,uVar5,uVar8,uVar13);
                return pbVar1 + 1;
              }
              pbVar3 = pbVar3 + 1;
              if ((piStack_a8 != (int *)0x0) &&
                 (iVar6 = piStack_a8[1], piStack_a8[1] = iVar6 + -1, iVar6 == 0)) {
                if (*(code **)(*piStack_a8 + 8) == (code *)0xc3b83c1) {
                  if ((int *)piStack_a8[3] != (int *)0x0) {
                    (**(code **)(*(int *)piStack_a8[3] + 4))();
                  }
                }
                else {
                  (**(code **)(*piStack_a8 + 8))(piStack_a8);
                }
                FUN_0c9c1c5c(piVar11);
              }
              FUN_0c9b60ec(auStack_c8);
              goto LAB_0c3c0294;
            }
            puVar2 = (undefined4 *)FUN_0c9c1e5c(0xc);
            if (puVar2 == (undefined4 *)0x0) {
LAB_0c3c064c:
              iVar6 = *(int *)(pcVar4 + 0x24);
            }
            else {
              uVar8 = (uint)*(ushort *)(pcVar4 + 0xc);
              iVar6 = *(int *)(pcVar4 + 0x24);
              bVar19 = (*(ushort *)(pcVar4 + 0xc) & 0x1f0) != 0;
              if (bVar19) {
                uVar8 = 0;
              }
              uVar16 = *(undefined4 *)(iVar6 + 4);
              if (!bVar19) {
                uVar8 = (uVar8 << 0x15) >> 0x1f;
              }
              *puVar2 = 0x2cda4b28;
              puVar2[1] = uVar16;
              *(char *)(puVar2 + 2) = (char)uVar8;
            }
          }
          else {
            if (bVar9 != 0x5e) goto LAB_0c3c0224;
            puVar2 = (undefined4 *)FUN_0c9c1e5c(0xc);
            if (puVar2 == (undefined4 *)0x0) goto LAB_0c3c064c;
            uVar8 = (uint)*(ushort *)(pcVar4 + 0xc);
            iVar6 = *(int *)(pcVar4 + 0x24);
            bVar19 = (*(ushort *)(pcVar4 + 0xc) & 0x1f0) != 0;
            if (bVar19) {
              uVar8 = 0;
            }
            uVar16 = *(undefined4 *)(iVar6 + 4);
            if (!bVar19) {
              uVar8 = (uVar8 << 0x15) >> 0x1f;
            }
            *puVar2 = 0x2cda4b10;
            puVar2[1] = uVar16;
            *(char *)(puVar2 + 2) = (char)uVar8;
          }
          *(undefined4 **)(iVar6 + 4) = puVar2;
          pbVar3 = pbVar1 + 1;
          *(undefined4 *)(pcVar4 + 0x24) = *(undefined4 *)(*(int *)(pcVar4 + 0x24) + 4);
        }
LAB_0c3c0294:
        if (pbVar1 != pbVar3) goto LAB_0c3c01fe;
LAB_0c3c0224:
        uVar16 = *(undefined4 *)(pcVar4 + 0x24);
        iVar6 = *(int *)(pcVar4 + 0x10);
        pbVar3 = (byte *)FUN_0c3c066c(pcVar4,pbVar1,pbVar7);
        if ((pbVar1 == pbVar3) ||
           (pbVar3 = (byte *)FUN_0c3bc10c(pcVar4,pbVar3,pbVar7,uVar16,iVar6 + 1,
                                          *(int *)(pcVar4 + 0x10) + 1), pbVar1 == pbVar3))
        goto LAB_0c3c029c;
        goto LAB_0c3c01fe;
      }
      puVar2 = (undefined4 *)FUN_0c9c1e5c(0xc);
      if (puVar2 != (undefined4 *)0x0) {
        iVar6 = *(int *)(param_1 + 0x24);
        if ((*(ushort *)(param_1 + 0xc) & 0x1f0) == 0) {
          bVar9 = (byte)(((uint)*(ushort *)(param_1 + 0xc) << 0x15) >> 0x1f);
        }
        else {
          bVar9 = 0;
        }
        uVar16 = *(undefined4 *)(iVar6 + 4);
        *(byte *)(puVar2 + 2) = bVar9;
        puVar2[1] = uVar16;
        *puVar2 = 0x2cda4b28;
        goto LAB_0c3bfe78;
      }
    }
    else {
      if (bVar9 != 0x5e) {
        return param_2;
      }
      puVar2 = (undefined4 *)FUN_0c9c1e5c(0xc);
      if (puVar2 != (undefined4 *)0x0) {
        iVar6 = *(int *)(param_1 + 0x24);
        if ((*(ushort *)(param_1 + 0xc) & 0x1f0) == 0) {
          bVar9 = (byte)(((uint)*(ushort *)(param_1 + 0xc) << 0x15) >> 0x1f);
        }
        else {
          bVar9 = 0;
        }
        uVar16 = *(undefined4 *)(iVar6 + 4);
        *(byte *)(puVar2 + 2) = bVar9;
        puVar2[1] = uVar16;
        *puVar2 = 0x2cda4b10;
        goto LAB_0c3bfe78;
      }
    }
    iVar6 = *(int *)(param_1 + 0x24);
LAB_0c3bfe78:
    *(undefined4 **)(iVar6 + 4) = puVar2;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
    return param_2 + 1;
  }
  if (param_3 == param_2 + 1) {
    return param_2;
  }
  if (param_2[1] == 0x62) {
    puVar2 = (undefined4 *)FUN_0c9c1e5c(0x18);
    if (puVar2 == (undefined4 *)0x0) goto LAB_0c3bfeee;
    puVar2[1] = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
    *puVar2 = 0x2cda4b70;
    FUN_0c9b60cc(puVar2 + 2,param_1);
    uVar10 = 0;
  }
  else {
    if (param_2[1] != 0x42) {
      return param_2;
    }
    puVar2 = (undefined4 *)FUN_0c9c1e5c(0x18);
    if (puVar2 == (undefined4 *)0x0) goto LAB_0c3bfeee;
    puVar2[1] = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
    *puVar2 = 0x2cda4b70;
    FUN_0c9b60cc(puVar2 + 2,param_1);
    uVar10 = 1;
  }
  uVar16 = *(undefined4 *)(param_1 + 8);
  puVar2[3] = *(undefined4 *)(param_1 + 4);
  puVar2[4] = uVar16;
  *(undefined1 *)(puVar2 + 5) = uVar10;
LAB_0c3bfeee:
  *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar2;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  return param_2 + 2;
LAB_0c3c029c:
  iVar6 = iStack_f4;
  if (pbVar14 == pbVar1) {
    puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
    iVar12 = *(int *)(pcVar4 + 0x24);
    if (puVar2 != (undefined4 *)0x0) {
      uVar16 = *(undefined4 *)(iVar12 + 4);
      *puVar2 = 0x2cda4a94;
      puVar2[1] = uVar16;
    }
    *(undefined4 **)(iVar12 + 4) = puVar2;
    *(undefined4 *)(pcVar4 + 0x24) = *(undefined4 *)(*(int *)(pcVar4 + 0x24) + 4);
  }
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0xc);
  if (puVar2 != (undefined4 *)0x0) {
    uVar16 = *(undefined4 *)(iVar6 + 4);
    puVar2[1] = *(undefined4 *)(iVar17 + 4);
    puVar2[2] = uVar16;
    *puVar2 = 0x2cda4ae0;
  }
  *(undefined4 **)(iVar17 + 4) = puVar2;
  *(undefined4 *)(iVar6 + 4) = 0;
  puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
  if (puVar2 != (undefined4 *)0x0) {
    uVar16 = *(undefined4 *)(*(int *)(pcVar4 + 0x24) + 4);
    *puVar2 = 0x2cda4a94;
    puVar2[1] = uVar16;
  }
  *(undefined4 **)(iVar6 + 4) = puVar2;
  *(undefined4 *)(*(int *)(pcVar4 + 0x24) + 4) = 0;
  puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
  if (puVar2 == (undefined4 *)0x0) {
    iVar12 = *(int *)(pcVar4 + 0x24);
  }
  else {
    uVar16 = *(undefined4 *)(iVar6 + 4);
    iVar12 = *(int *)(pcVar4 + 0x24);
    *puVar2 = 0x2cda4af8;
    puVar2[1] = uVar16;
  }
  *(undefined4 **)(iVar12 + 4) = puVar2;
  *(undefined4 *)(pcVar4 + 0x24) = *(undefined4 *)(iVar6 + 4);
  goto joined_r0x0c3c01e4;
}


