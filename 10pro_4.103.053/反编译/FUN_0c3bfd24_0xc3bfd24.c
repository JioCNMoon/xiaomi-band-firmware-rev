// FUN_0c3bfd24 @ 0xc3bfd24  (thumb)

byte * FUN_0c3bfd24(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  byte bVar10;
  undefined1 uVar11;
  ushort uVar12;
  int iVar13;
  uint uVar14;
  byte *pbVar15;
  char *pcVar16;
  int *piVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 uVar20;
  bool bVar21;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined8 uVar22;
  undefined1 auStack_120 [4];
  undefined4 *puStack_11c;
  int iStack_118;
  int iStack_114;
  undefined1 auStack_110 [4];
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined2 uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [4];
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined2 uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined1 *puStack_b0;
  byte *pbStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_98 [4];
  byte *pbStack_94;
  undefined1 auStack_90 [4];
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined2 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  int iStack_3c;
  undefined4 *puStack_38;
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_20;
  
  uStack_20 = param_4;
  puVar1 = (undefined4 *)FUN_0c9c1e5c(4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x2cda4a7c;
  }
  puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0x2cda4a94;
    puVar2[1] = puVar1;
  }
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[3] = puVar2;
    *puVar1 = 0x2cda4aac;
    puVar1[1] = 0;
    puVar1[2] = 0;
  }
  piVar17 = *(int **)(param_1 + 0x20);
  *(undefined4 **)(param_1 + 0x1c) = puVar2;
  *(undefined4 **)(param_1 + 0x20) = puVar1;
  if (piVar17 != (int *)0x0) {
    iVar7 = piVar17[1];
    piVar17[1] = iVar7 + -1;
    if (iVar7 == 0) {
      if (*(code **)(*piVar17 + 8) == (code *)0xc3b83c1) {
        if ((int *)piVar17[3] != (int *)0x0) {
          (**(code **)(*(int *)piVar17[3] + 4))();
        }
      }
      else {
        (**(code **)(*piVar17 + 8))(piVar17);
      }
      FUN_0c9c1c5c(piVar17);
    }
    puVar2 = *(undefined4 **)(param_1 + 0x1c);
  }
  *(undefined4 **)(param_1 + 0x24) = puVar2;
  uVar12 = *(ushort *)(param_1 + 0xc) & 0x1f0;
  if (uVar12 == 0x20) {
LAB_0c3bfdd4:
    pbVar3 = (byte *)FUN_0c3bf7c4(param_1,param_2,param_3);
    return pbVar3;
  }
  if (uVar12 < 0x21) {
    if ((*(ushort *)(param_1 + 0xc) & 0x1f0) == 0) {
      pbVar3 = (byte *)FUN_0c3c0178(param_1,param_2,param_3);
      return pbVar3;
    }
    pbVar3 = (byte *)FUN_0c3bf9c0(param_1,param_2,param_3);
    return pbVar3;
  }
  if (uVar12 == 0x80) {
    pbVar3 = (byte *)FUN_0c3bfc0c(param_1,param_2,param_3);
    return pbVar3;
  }
  if (uVar12 == 0x100) {
    pbVar3 = (byte *)FUN_0c3bf8a8(param_1,param_2,param_3);
    return pbVar3;
  }
  if (uVar12 == 0x40) goto LAB_0c3bfdd4;
  uVar22 = FUN_0ca47fd4();
  pbVar3 = (byte *)((ulonglong)uVar22 >> 0x20);
  iVar7 = (int)uVar22;
  *(short *)(iVar7 + 0x1e) = (short)((ulonglong)uVar22 >> 0x20);
  if (pbVar3 == (byte *)0x3034f884) {
    return (byte *)0x3034f884;
  }
  bVar10 = *pbVar3;
  iStack_3c = param_1;
  puStack_38 = puVar2;
  piStack_34 = piVar17;
  puStack_30 = &uStack_20;
  uStack_2c = param_2;
  if (bVar10 != 0x5c) {
    if (bVar10 < 0x5d) {
      if (bVar10 != 0x24) {
        if (bVar10 != 0x28) {
          return pbVar3;
        }
        if (pbVar3 == (byte *)0x3034f883) {
          return (byte *)0x3034f883;
        }
        if (pbVar3[1] != 0x3f) {
          return pbVar3;
        }
        if (pbVar3 == (byte *)0x3034f882) {
          return (byte *)0x3034f882;
        }
        pbStack_94 = (byte *)0x3034f884;
        if (pbVar3[2] == 0x21) {
          FUN_0c9b6cc4(auStack_68);
          uStack_64 = FUN_0c9b67e0(auStack_68,0x20120084);
          uStack_60 = FUN_0c9b67e0(auStack_68,0x2011fe08);
          iStack_58 = 0;
          uStack_54 = 0;
          uStack_50 = 0;
          uStack_4c = 0;
          piStack_48 = (int *)0x0;
          uStack_44 = 0;
          uStack_5c = *(undefined2 *)(iVar7 + 0xc);
          pbVar3 = (byte *)FUN_0c3bfd24(auStack_68,pbVar3 + 3,pbStack_94);
          iVar13 = iStack_58;
          uVar18 = *(undefined4 *)(iVar7 + 0x10);
          puVar1 = (undefined4 *)FUN_0c9c1e5c(0x38);
          if (puVar1 != (undefined4 *)0x0) {
            puVar1[1] = *(undefined4 *)(*(int *)(iVar7 + 0x24) + 4);
            *puVar1 = 0x2cda4b88;
            FUN_0c9b60cc(puVar1 + 2,auStack_68);
            puVar1[4] = uStack_60;
            puVar1[3] = uStack_64;
            *(undefined2 *)(puVar1 + 5) = uStack_5c;
            puVar1[7] = uStack_54;
            puVar1[6] = iStack_58;
            puVar1[8] = uStack_50;
            puVar1[9] = uStack_4c;
            puVar1[10] = piStack_48;
            if (piStack_48 != (int *)0x0) {
              piVar17 = piStack_48 + 1;
              do {
                ExclusiveAccess(piVar17);
                bVar21 = (bool)hasExclusiveAccess(piVar17);
              } while (!bVar21);
              *piVar17 = *piVar17 + 1;
            }
            *(undefined1 *)(puVar1 + 0xd) = 1;
            puVar1[0xc] = uVar18;
            puVar1[0xb] = uStack_44;
          }
          piVar17 = piStack_48;
          *(undefined4 **)(*(int *)(iVar7 + 0x24) + 4) = puVar1;
          *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)(*(int *)(iVar7 + 0x24) + 4);
          *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + iVar13;
          if ((pbStack_94 != pbVar3) && (*pbVar3 == 0x29)) {
            if ((piStack_48 != (int *)0x0) &&
               (iVar7 = piStack_48[1], piStack_48[1] = iVar7 + -1, iVar7 == 0)) {
              if (*(code **)(*piStack_48 + 8) == (code *)0xc3b83c1) {
                if ((int *)piStack_48[3] != (int *)0x0) {
                  (**(code **)(*(int *)piStack_48[3] + 4))();
                }
              }
              else {
                (**(code **)(*piStack_48 + 8))(piStack_48);
              }
              FUN_0c9c1c5c(piVar17);
            }
            FUN_0c9b60ec(auStack_68);
            return pbVar3 + 1;
          }
        }
        else {
          if (pbVar3[2] != 0x3d) {
            return pbVar3;
          }
          FUN_0c9b6cc4(auStack_90);
          uStack_8c = FUN_0c9b67e0(auStack_90,0x20120084);
          uStack_88 = FUN_0c9b67e0(auStack_90,0x2011fe08);
          iStack_80 = 0;
          uStack_7c = 0;
          uStack_78 = 0;
          uStack_74 = 0;
          piStack_70 = (int *)0x0;
          uStack_6c = 0;
          uStack_84 = *(undefined2 *)(iVar7 + 0xc);
          pbVar3 = (byte *)FUN_0c3bfd24(auStack_90,pbVar3 + 3,pbStack_94);
          iVar13 = iStack_80;
          uVar18 = *(undefined4 *)(iVar7 + 0x10);
          puVar1 = (undefined4 *)FUN_0c9c1e5c(0x38);
          if (puVar1 != (undefined4 *)0x0) {
            puVar1[1] = *(undefined4 *)(*(int *)(iVar7 + 0x24) + 4);
            *puVar1 = 0x2cda4b88;
            FUN_0c9b60cc(puVar1 + 2,auStack_90);
            puVar1[4] = uStack_88;
            puVar1[3] = uStack_8c;
            *(undefined2 *)(puVar1 + 5) = uStack_84;
            puVar1[7] = uStack_7c;
            puVar1[6] = iStack_80;
            puVar1[8] = uStack_78;
            puVar1[9] = uStack_74;
            puVar1[10] = piStack_70;
            if (piStack_70 != (int *)0x0) {
              piVar17 = piStack_70 + 1;
              do {
                ExclusiveAccess(piVar17);
                bVar21 = (bool)hasExclusiveAccess(piVar17);
              } while (!bVar21);
              *piVar17 = *piVar17 + 1;
            }
            *(undefined1 *)(puVar1 + 0xd) = 0;
            puVar1[0xc] = uVar18;
            puVar1[0xb] = uStack_6c;
          }
          piVar17 = piStack_70;
          *(undefined4 **)(*(int *)(iVar7 + 0x24) + 4) = puVar1;
          *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)(*(int *)(iVar7 + 0x24) + 4);
          *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + iVar13;
          if ((pbStack_94 != pbVar3) && (*pbVar3 == 0x29)) {
            if ((piStack_70 != (int *)0x0) &&
               (iVar7 = piStack_70[1], piStack_70[1] = iVar7 + -1, iVar7 == 0)) {
              if (*(code **)(*piStack_70 + 8) == (code *)0xc3b83c1) {
                if ((int *)piStack_70[3] != (int *)0x0) {
                  (**(code **)(*(int *)piStack_70[3] + 4))();
                }
              }
              else {
                (**(code **)(*piStack_70 + 8))(piStack_70);
              }
              FUN_0c9c1c5c(piVar17);
            }
            FUN_0c9b60ec(auStack_90);
            return pbVar3 + 1;
          }
        }
        pbVar8 = pbStack_94;
        uVar22 = FUN_0ca47fd4();
        pbVar15 = (byte *)((ulonglong)uVar22 >> 0x20);
        pcVar5 = (char *)uVar22;
        *(short *)(pcVar5 + 0x1e) = (short)((ulonglong)uVar22 >> 0x20);
        iVar19 = *(int *)(pcVar5 + 0x24);
        puStack_bc = puVar1;
        iStack_b8 = iVar13;
        iStack_b4 = iVar7;
        puStack_b0 = auStack_98;
        pbStack_ac = pbVar3;
        uStack_a8 = param_3;
        uStack_a4 = uVar18;
        pbVar4 = (byte *)FUN_0c3bfe18(pcVar5,pbVar15,pbVar8,(uint)auStack_98 >> 0x10);
        pbVar3 = pbVar15;
        if (pbVar15 == pbVar4) goto LAB_0c3c01aa;
        do {
          do {
            pbVar3 = pbVar4;
            pbVar4 = (byte *)FUN_0c3bfe18(pcVar5,pbVar3,pbVar8);
          } while (pbVar3 != pbVar4);
LAB_0c3c01aa:
          uVar18 = *(undefined4 *)(pcVar5 + 0x24);
          iVar7 = *(int *)(pcVar5 + 0x10);
          pbVar4 = (byte *)FUN_0c3c066c(pcVar5,pbVar3,pbVar8);
        } while ((pbVar3 != pbVar4) &&
                (pbVar4 = (byte *)FUN_0c3bc10c(pcVar5,pbVar4,pbVar8,uVar18,iVar7 + 1,
                                               *(int *)(pcVar5 + 0x10) + 1), pbVar3 != pbVar4));
        if (pbVar15 == pbVar3) {
          puVar1 = (undefined4 *)FUN_0c9c1e5c(8);
          iVar7 = *(int *)(pcVar5 + 0x24);
          if (puVar1 != (undefined4 *)0x0) {
            uVar18 = *(undefined4 *)(iVar7 + 4);
            *puVar1 = 0x2cda4a94;
            puVar1[1] = uVar18;
          }
          *(undefined4 **)(iVar7 + 4) = puVar1;
          *(undefined4 *)(pcVar5 + 0x24) = *(undefined4 *)(*(int *)(pcVar5 + 0x24) + 4);
        }
joined_r0x0c3c01e4:
        if ((pbVar8 == pbVar3) || (*pbVar3 != 0x7c)) {
          return pbVar3;
        }
        iStack_114 = *(int *)(pcVar5 + 0x24);
        pbVar15 = pbVar3 + 1;
        pbVar4 = pbVar15;
LAB_0c3c01fe:
        pbVar3 = pbVar4;
        if (pbVar8 == pbVar3) goto LAB_0c3c0224;
        bVar10 = *pbVar3;
        if (bVar10 == 0x5c) {
          if (pbVar8 == pbVar3 + 1) goto LAB_0c3c0224;
          if (pbVar3[1] == 0x62) {
            puVar1 = (undefined4 *)FUN_0c9c1e5c(0x18);
            if (puVar1 != (undefined4 *)0x0) {
              puVar1[1] = *(undefined4 *)(*(int *)(pcVar5 + 0x24) + 4);
              *puVar1 = 0x2cda4b70;
              FUN_0c9b60cc(puVar1 + 2,pcVar5);
              uVar11 = 0;
LAB_0c3c0348:
              *(undefined1 *)(puVar1 + 5) = uVar11;
              puVar1[4] = *(undefined4 *)(pcVar5 + 8);
              puVar1[3] = *(undefined4 *)(pcVar5 + 4);
            }
          }
          else {
            if (pbVar3[1] != 0x42) goto LAB_0c3c0224;
            puVar1 = (undefined4 *)FUN_0c9c1e5c(0x18);
            if (puVar1 != (undefined4 *)0x0) {
              puVar1[1] = *(undefined4 *)(*(int *)(pcVar5 + 0x24) + 4);
              *puVar1 = 0x2cda4b70;
              FUN_0c9b60cc(puVar1 + 2,pcVar5);
              uVar11 = 1;
              goto LAB_0c3c0348;
            }
          }
          pbVar4 = pbVar3 + 2;
          *(undefined4 **)(*(int *)(pcVar5 + 0x24) + 4) = puVar1;
          *(undefined4 *)(pcVar5 + 0x24) = *(undefined4 *)(*(int *)(pcVar5 + 0x24) + 4);
        }
        else {
          if (bVar10 < 0x5d) {
            if (bVar10 != 0x24) {
              if ((((bVar10 != 0x28) || (pbVar8 == pbVar3 + 1)) || (pbVar3[1] != 0x3f)) ||
                 (pbVar8 == pbVar3 + 2)) goto LAB_0c3c0224;
              if (pbVar3[2] != 0x21) {
                if (pbVar3[2] != 0x3d) goto LAB_0c3c0224;
                FUN_0c9b6cc4(auStack_110);
                uStack_10c = FUN_0c9b67e0(auStack_110,0x20120084);
                uStack_108 = FUN_0c9b67e0(auStack_110,0x2011fe08);
                uStack_104 = *(undefined2 *)(pcVar5 + 0xc);
                iStack_100 = 0;
                uStack_fc = 0;
                uStack_f8 = 0;
                uStack_f4 = 0;
                piStack_f0 = (int *)0x0;
                uStack_ec = 0;
                pbVar4 = (byte *)FUN_0c3bfd24(auStack_110,pbVar3 + 3,pbVar8);
                iStack_118 = iStack_100;
                uVar18 = *(undefined4 *)(pcVar5 + 0x10);
                puVar1 = (undefined4 *)FUN_0c9c1e5c(0x38);
                if (puVar1 != (undefined4 *)0x0) {
                  puVar1[1] = *(undefined4 *)(*(int *)(pcVar5 + 0x24) + 4);
                  *puVar1 = 0x2cda4b88;
                  puStack_11c = puVar1;
                  FUN_0c9b60cc(puVar1 + 2,auStack_110);
                  puStack_11c[4] = uStack_108;
                  puStack_11c[3] = uStack_10c;
                  *(undefined2 *)(puStack_11c + 5) = uStack_104;
                  puStack_11c[7] = uStack_fc;
                  puStack_11c[6] = iStack_100;
                  puStack_11c[8] = uStack_f8;
                  puStack_11c[9] = uStack_f4;
                  puStack_11c[10] = piStack_f0;
                  if (piStack_f0 != (int *)0x0) {
                    piVar17 = piStack_f0 + 1;
                    do {
                      ExclusiveAccess(piVar17);
                      bVar21 = (bool)hasExclusiveAccess(piVar17);
                    } while (!bVar21);
                    *piVar17 = *piVar17 + 1;
                  }
                  *(undefined1 *)(puStack_11c + 0xd) = 0;
                  puStack_11c[0xc] = uVar18;
                  puStack_11c[0xb] = uStack_ec;
                  puVar1 = puStack_11c;
                }
                piVar17 = piStack_f0;
                *(undefined4 **)(*(int *)(pcVar5 + 0x24) + 4) = puVar1;
                *(undefined4 *)(pcVar5 + 0x24) = *(undefined4 *)(*(int *)(pcVar5 + 0x24) + 4);
                *(int *)(pcVar5 + 0x10) = *(int *)(pcVar5 + 0x10) + iStack_118;
                if ((pbVar8 == pbVar4) || (*pbVar4 != 0x29)) goto LAB_0c3c0654;
                pbVar4 = pbVar4 + 1;
                if ((piStack_f0 != (int *)0x0) &&
                   (iVar7 = piStack_f0[1], piStack_f0[1] = iVar7 + -1, iVar7 == 0)) {
                  if (*(code **)(*piStack_f0 + 8) == (code *)0xc3b83c1) {
                    if ((int *)piStack_f0[3] != (int *)0x0) {
                      (**(code **)(*(int *)piStack_f0[3] + 4))();
                    }
                  }
                  else {
                    (**(code **)(*piStack_f0 + 8))(piStack_f0);
                  }
                  FUN_0c9c1c5c(piVar17);
                }
                FUN_0c9b60ec(auStack_110);
                goto LAB_0c3c0294;
              }
              FUN_0c9b6cc4(auStack_e8);
              uStack_e4 = FUN_0c9b67e0(auStack_e8,0x20120084);
              uStack_e0 = FUN_0c9b67e0(auStack_e8,0x2011fe08);
              uStack_dc = *(undefined2 *)(pcVar5 + 0xc);
              iStack_d8 = 0;
              uStack_d4 = 0;
              uStack_d0 = 0;
              uStack_cc = 0;
              piStack_c8 = (int *)0x0;
              uStack_c4 = 0;
              pbVar4 = (byte *)FUN_0c3bfd24(auStack_e8,pbVar3 + 3,pbVar8);
              iStack_118 = iStack_d8;
              uVar18 = *(undefined4 *)(pcVar5 + 0x10);
              puVar1 = (undefined4 *)FUN_0c9c1e5c(0x38);
              if (puVar1 != (undefined4 *)0x0) {
                puVar1[1] = *(undefined4 *)(*(int *)(pcVar5 + 0x24) + 4);
                *puVar1 = 0x2cda4b88;
                puStack_11c = puVar1;
                FUN_0c9b60cc(puVar1 + 2,auStack_e8);
                puStack_11c[4] = uStack_e0;
                puStack_11c[3] = uStack_e4;
                *(undefined2 *)(puStack_11c + 5) = uStack_dc;
                puStack_11c[7] = uStack_d4;
                puStack_11c[6] = iStack_d8;
                puStack_11c[8] = uStack_d0;
                puStack_11c[9] = uStack_cc;
                puStack_11c[10] = piStack_c8;
                if (piStack_c8 != (int *)0x0) {
                  piVar17 = piStack_c8 + 1;
                  do {
                    ExclusiveAccess(piVar17);
                    bVar21 = (bool)hasExclusiveAccess(piVar17);
                  } while (!bVar21);
                  *piVar17 = *piVar17 + 1;
                }
                *(undefined1 *)(puStack_11c + 0xd) = 1;
                puStack_11c[0xc] = uVar18;
                puStack_11c[0xb] = uStack_c4;
                puVar1 = puStack_11c;
              }
              piVar17 = piStack_c8;
              *(undefined4 **)(*(int *)(pcVar5 + 0x24) + 4) = puVar1;
              *(undefined4 *)(pcVar5 + 0x24) = *(undefined4 *)(*(int *)(pcVar5 + 0x24) + 4);
              *(int *)(pcVar5 + 0x10) = *(int *)(pcVar5 + 0x10) + iStack_118;
              if ((pbVar8 == pbVar4) || (*pbVar4 != 0x29)) {
LAB_0c3c0654:
                uVar20 = 0xc3c0659;
                iVar7 = iStack_118;
                uVar22 = FUN_0ca47fd4();
                pbVar3 = (byte *)((ulonglong)uVar22 >> 0x20);
                coprocessor_moveto(0,0,0,iVar7,in_cr8,in_cr1);
                uRam00000030 = (undefined2)((ulonglong)uVar22 >> 0x20);
                uVar14 = (uint)auStack_120 >> 0x10;
                uVar9 = 0xf1074606;
                if (pbVar3 == (byte *)0xf1074606) {
                  return (byte *)0xf1074606;
                }
                uVar6 = (uint)*pbVar3;
                if (uVar6 < 0x5d) {
                  if (uVar6 < 0x28) {
                    if (uVar6 < 0x24) goto LAB_0c3c077a;
                  }
                  else {
                    uVar14 = uVar6 - 0x28;
                    pcVar16 = (char *)0xf1074606;
                    switch(uVar6) {
                    case 0x28:
                      pbVar4 = pbVar3 + 1;
                      if (pbVar4 == (byte *)0xf1074606) goto LAB_0c3c07e6;
                      if (((pbVar3 == (byte *)0xf1074604) || (pbVar3[1] != 0x3f)) ||
                         (pbVar3[2] != 0x3a)) {
                        pbVar3 = pbVar4;
                        if ((int)((uint)uRam0000001e << 0x1e) < 0) goto LAB_0c3c06fa;
                        puVar1 = (undefined4 *)FUN_0c9c1e5c(0xc);
                        iVar7 = iRam00000036;
                        if (puVar1 == (undefined4 *)0x0) goto LAB_0c3c07bc;
                        pbVar3 = pbRam00000022 + 1;
                        pbRam00000022 = pbVar3;
                        puVar1[1] = *(undefined4 *)(iRam00000036 + 4);
                        puVar1[2] = pbVar3;
                        *puVar1 = 0x2cda4b40;
                        goto LAB_0c3c07bc;
                      }
                      iRam0000002a = iRam0000002a + 1;
                      pcVar5 = (char *)FUN_0c3c0178(0x12,pbVar3 + 3,0xf1074606);
                      if ((pcVar5 == (char *)0xf1074606) || (*pcVar5 != ')')) {
LAB_0c3c07e6:
                        do {
                          puVar1 = (undefined4 *)FUN_0ca47fd4();
                          iVar7 = iRam00000036;
LAB_0c3c07bc:
                          *(undefined4 **)(iVar7 + 4) = puVar1;
                          iRam00000036 = *(int *)(iRam00000036 + 4);
                          pbVar3 = pbVar4;
LAB_0c3c06fa:
                          pbVar4 = pbRam00000022;
                          iRam0000002a = iRam0000002a + 1;
                          pcVar5 = (char *)FUN_0c3c0178(0x12,pbVar3,pcVar16);
                        } while ((pcVar16 == pcVar5) || (*pcVar5 != ')'));
                        if (-1 < (int)((uint)uRam0000001e << 0x1e)) {
                          puVar1 = (undefined4 *)FUN_0c9c1e5c(0xc);
                          iVar7 = iRam00000036;
                          if (puVar1 != (undefined4 *)0x0) {
                            puVar1[1] = *(undefined4 *)(iRam00000036 + 4);
                            puVar1[2] = pbVar4;
                            *puVar1 = 0x2cda4b58;
                          }
                          *(undefined4 **)(iVar7 + 4) = puVar1;
                          iRam00000036 = *(int *)(iRam00000036 + 4);
                        }
                      }
                      iRam0000002a = iRam0000002a + -1;
                      return (byte *)(pcVar5 + 1);
                    default:
                      if (0x3f < uVar6) goto LAB_0c3c077a;
                      break;
                    case 0x2a:
                    case 0x2b:
                    case 0x3f:
                      goto LAB_0c3c07e6;
                    case 0x2e:
                      puVar1 = (undefined4 *)FUN_0c9c1e5c(8);
                      iVar7 = iRam00000036;
                      if (puVar1 != (undefined4 *)0x0) {
                        uVar18 = *(undefined4 *)(iRam00000036 + 4);
                        *puVar1 = 0x2cda4a64;
                        puVar1[1] = uVar18;
                      }
                      *(undefined4 **)(iVar7 + 4) = puVar1;
                      iRam00000036 = *(undefined4 *)(iRam00000036 + 4);
                      return pbVar3 + 1;
                    case 0x5b:
                      pbVar3 = (byte *)FUN_0c3bedcc(0x12,pbVar3,0xf1074606);
                      return pbVar3;
                    case 0x5c:
                      pbVar3 = (byte *)FUN_0c3bcdac(0x12,pbVar3,0xf1074606,uVar14,(int)uVar22 << 2,
                                                    pcVar5,uVar18,auStack_120,pbVar4,uVar20);
                      return pbVar3;
                    }
                  }
                  uVar9 = uVar6 - 0x24 & 0xff;
                  uVar14 = (0x80004e1U >> uVar9) << 0x1f;
                  if ((int)uVar14 < 0) {
                    return pbVar3;
                  }
                }
                else {
                  pcVar16 = pcVar5;
                  if (uVar6 == 0x7b) goto LAB_0c3c07e6;
                  if (uVar6 < 0x5f) {
                    return pbVar3;
                  }
                  uVar14 = uVar6 - 0x7b;
                  if (uVar14 < 3) {
                    return pbVar3;
                  }
                }
LAB_0c3c077a:
                FUN_0c3bc9c0(0x12,uVar6,uVar9,uVar14);
                return pbVar3 + 1;
              }
              pbVar4 = pbVar4 + 1;
              if ((piStack_c8 != (int *)0x0) &&
                 (iVar7 = piStack_c8[1], piStack_c8[1] = iVar7 + -1, iVar7 == 0)) {
                if (*(code **)(*piStack_c8 + 8) == (code *)0xc3b83c1) {
                  if ((int *)piStack_c8[3] != (int *)0x0) {
                    (**(code **)(*(int *)piStack_c8[3] + 4))();
                  }
                }
                else {
                  (**(code **)(*piStack_c8 + 8))(piStack_c8);
                }
                FUN_0c9c1c5c(piVar17);
              }
              FUN_0c9b60ec(auStack_e8);
              goto LAB_0c3c0294;
            }
            puVar1 = (undefined4 *)FUN_0c9c1e5c(0xc);
            if (puVar1 == (undefined4 *)0x0) {
LAB_0c3c064c:
              iVar7 = *(int *)(pcVar5 + 0x24);
            }
            else {
              uVar9 = (uint)*(ushort *)(pcVar5 + 0xc);
              iVar7 = *(int *)(pcVar5 + 0x24);
              bVar21 = (*(ushort *)(pcVar5 + 0xc) & 0x1f0) != 0;
              if (bVar21) {
                uVar9 = 0;
              }
              uVar18 = *(undefined4 *)(iVar7 + 4);
              if (!bVar21) {
                uVar9 = (uVar9 << 0x15) >> 0x1f;
              }
              *puVar1 = 0x2cda4b28;
              puVar1[1] = uVar18;
              *(char *)(puVar1 + 2) = (char)uVar9;
            }
          }
          else {
            if (bVar10 != 0x5e) goto LAB_0c3c0224;
            puVar1 = (undefined4 *)FUN_0c9c1e5c(0xc);
            if (puVar1 == (undefined4 *)0x0) goto LAB_0c3c064c;
            uVar9 = (uint)*(ushort *)(pcVar5 + 0xc);
            iVar7 = *(int *)(pcVar5 + 0x24);
            bVar21 = (*(ushort *)(pcVar5 + 0xc) & 0x1f0) != 0;
            if (bVar21) {
              uVar9 = 0;
            }
            uVar18 = *(undefined4 *)(iVar7 + 4);
            if (!bVar21) {
              uVar9 = (uVar9 << 0x15) >> 0x1f;
            }
            *puVar1 = 0x2cda4b10;
            puVar1[1] = uVar18;
            *(char *)(puVar1 + 2) = (char)uVar9;
          }
          *(undefined4 **)(iVar7 + 4) = puVar1;
          pbVar4 = pbVar3 + 1;
          *(undefined4 *)(pcVar5 + 0x24) = *(undefined4 *)(*(int *)(pcVar5 + 0x24) + 4);
        }
LAB_0c3c0294:
        if (pbVar3 != pbVar4) goto LAB_0c3c01fe;
LAB_0c3c0224:
        uVar18 = *(undefined4 *)(pcVar5 + 0x24);
        iVar7 = *(int *)(pcVar5 + 0x10);
        pbVar4 = (byte *)FUN_0c3c066c(pcVar5,pbVar3,pbVar8);
        if ((pbVar3 == pbVar4) ||
           (pbVar4 = (byte *)FUN_0c3bc10c(pcVar5,pbVar4,pbVar8,uVar18,iVar7 + 1,
                                          *(int *)(pcVar5 + 0x10) + 1), pbVar3 == pbVar4))
        goto LAB_0c3c029c;
        goto LAB_0c3c01fe;
      }
      puVar1 = (undefined4 *)FUN_0c9c1e5c(0xc);
      if (puVar1 != (undefined4 *)0x0) {
        iVar13 = *(int *)(iVar7 + 0x24);
        if ((*(ushort *)(iVar7 + 0xc) & 0x1f0) == 0) {
          bVar10 = (byte)(((uint)*(ushort *)(iVar7 + 0xc) << 0x15) >> 0x1f);
        }
        else {
          bVar10 = 0;
        }
        uVar18 = *(undefined4 *)(iVar13 + 4);
        *(byte *)(puVar1 + 2) = bVar10;
        puVar1[1] = uVar18;
        *puVar1 = 0x2cda4b28;
        goto LAB_0c3bfe78;
      }
    }
    else {
      if (bVar10 != 0x5e) {
        return pbVar3;
      }
      puVar1 = (undefined4 *)FUN_0c9c1e5c(0xc);
      if (puVar1 != (undefined4 *)0x0) {
        iVar13 = *(int *)(iVar7 + 0x24);
        if ((*(ushort *)(iVar7 + 0xc) & 0x1f0) == 0) {
          bVar10 = (byte)(((uint)*(ushort *)(iVar7 + 0xc) << 0x15) >> 0x1f);
        }
        else {
          bVar10 = 0;
        }
        uVar18 = *(undefined4 *)(iVar13 + 4);
        *(byte *)(puVar1 + 2) = bVar10;
        puVar1[1] = uVar18;
        *puVar1 = 0x2cda4b10;
        goto LAB_0c3bfe78;
      }
    }
    iVar13 = *(int *)(iVar7 + 0x24);
LAB_0c3bfe78:
    *(undefined4 **)(iVar13 + 4) = puVar1;
    *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)(*(int *)(iVar7 + 0x24) + 4);
    return pbVar3 + 1;
  }
  if (pbVar3 == (byte *)0x3034f883) {
    return (byte *)0x3034f883;
  }
  if (pbVar3[1] == 0x62) {
    puVar1 = (undefined4 *)FUN_0c9c1e5c(0x18);
    if (puVar1 == (undefined4 *)0x0) goto LAB_0c3bfeee;
    puVar1[1] = *(undefined4 *)(*(int *)(iVar7 + 0x24) + 4);
    *puVar1 = 0x2cda4b70;
    FUN_0c9b60cc(puVar1 + 2,iVar7);
    uVar11 = 0;
  }
  else {
    if (pbVar3[1] != 0x42) {
      return pbVar3;
    }
    puVar1 = (undefined4 *)FUN_0c9c1e5c(0x18);
    if (puVar1 == (undefined4 *)0x0) goto LAB_0c3bfeee;
    puVar1[1] = *(undefined4 *)(*(int *)(iVar7 + 0x24) + 4);
    *puVar1 = 0x2cda4b70;
    FUN_0c9b60cc(puVar1 + 2,iVar7);
    uVar11 = 1;
  }
  uVar18 = *(undefined4 *)(iVar7 + 8);
  puVar1[3] = *(undefined4 *)(iVar7 + 4);
  puVar1[4] = uVar18;
  *(undefined1 *)(puVar1 + 5) = uVar11;
LAB_0c3bfeee:
  *(undefined4 **)(*(int *)(iVar7 + 0x24) + 4) = puVar1;
  *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)(*(int *)(iVar7 + 0x24) + 4);
  return pbVar3 + 2;
LAB_0c3c029c:
  iVar7 = iStack_114;
  if (pbVar15 == pbVar3) {
    puVar1 = (undefined4 *)FUN_0c9c1e5c(8);
    iVar13 = *(int *)(pcVar5 + 0x24);
    if (puVar1 != (undefined4 *)0x0) {
      uVar18 = *(undefined4 *)(iVar13 + 4);
      *puVar1 = 0x2cda4a94;
      puVar1[1] = uVar18;
    }
    *(undefined4 **)(iVar13 + 4) = puVar1;
    *(undefined4 *)(pcVar5 + 0x24) = *(undefined4 *)(*(int *)(pcVar5 + 0x24) + 4);
  }
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    uVar18 = *(undefined4 *)(iVar7 + 4);
    puVar1[1] = *(undefined4 *)(iVar19 + 4);
    puVar1[2] = uVar18;
    *puVar1 = 0x2cda4ae0;
  }
  *(undefined4 **)(iVar19 + 4) = puVar1;
  *(undefined4 *)(iVar7 + 4) = 0;
  puVar1 = (undefined4 *)FUN_0c9c1e5c(8);
  if (puVar1 != (undefined4 *)0x0) {
    uVar18 = *(undefined4 *)(*(int *)(pcVar5 + 0x24) + 4);
    *puVar1 = 0x2cda4a94;
    puVar1[1] = uVar18;
  }
  *(undefined4 **)(iVar7 + 4) = puVar1;
  *(undefined4 *)(*(int *)(pcVar5 + 0x24) + 4) = 0;
  puVar1 = (undefined4 *)FUN_0c9c1e5c(8);
  if (puVar1 == (undefined4 *)0x0) {
    iVar13 = *(int *)(pcVar5 + 0x24);
  }
  else {
    uVar18 = *(undefined4 *)(iVar7 + 4);
    iVar13 = *(int *)(pcVar5 + 0x24);
    *puVar1 = 0x2cda4af8;
    puVar1[1] = uVar18;
  }
  *(undefined4 **)(iVar13 + 4) = puVar1;
  *(undefined4 *)(pcVar5 + 0x24) = *(undefined4 *)(iVar7 + 4);
  goto joined_r0x0c3c01e4;
}


