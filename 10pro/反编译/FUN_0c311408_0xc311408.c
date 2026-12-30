// FUN_0c311408 @ 0xc311408  (thumb)

byte * FUN_0c311408(int param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *extraout_r1;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte bVar8;
  undefined1 uVar9;
  int *piVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 uVar14;
  int iVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined1 auStack_100 [4];
  undefined4 *puStack_fc;
  byte *pbStack_f8;
  int iStack_f4;
  undefined1 auStack_f0 [4];
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined2 uStack_e4;
  byte *pbStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int *piStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [4];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined2 uStack_bc;
  byte *pbStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int *piStack_a8;
  undefined4 uStack_a4;
  uint uStack_9c;
  int iStack_98;
  int iStack_94;
  undefined1 *puStack_90;
  byte *pbStack_8c;
  undefined1 auStack_78 [4];
  byte *pbStack_74;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  byte *pbStack_64;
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
  bVar8 = *param_2;
  if (bVar8 != 0x5c) {
    if (bVar8 < 0x5d) {
      if (bVar8 != 0x24) {
        if (bVar8 != 0x28) {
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
          FUN_0c151d08(auStack_48);
          uStack_44 = FUN_0c151908(auStack_48,0x200f7174);
          uStack_40 = FUN_0c151908(auStack_48,0x200f6ef8);
          iStack_38 = 0;
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          piStack_28 = (int *)0x0;
          uStack_24 = 0;
          uStack_3c = *(undefined2 *)(param_1 + 0xc);
          pbVar1 = (byte *)FUN_0c311038(auStack_48,param_2 + 3,pbStack_74);
          iVar6 = iStack_38;
          uVar14 = *(undefined4 *)(param_1 + 0x10);
          puVar2 = (undefined4 *)FUN_0c689664(0x38);
          if (puVar2 != (undefined4 *)0x0) {
            puVar2[1] = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
            *puVar2 = 0x2cd007d0;
            FUN_0c150f80(puVar2 + 2,auStack_48);
            puVar2[4] = uStack_40;
            puVar2[3] = uStack_44;
            *(undefined2 *)(puVar2 + 5) = uStack_3c;
            puVar2[7] = uStack_34;
            puVar2[6] = iStack_38;
            puVar2[8] = uStack_30;
            puVar2[9] = uStack_2c;
            puVar2[10] = piStack_28;
            if (piStack_28 != (int *)0x0) {
              piVar10 = piStack_28 + 1;
              do {
                ExclusiveAccess(piVar10);
                bVar16 = (bool)hasExclusiveAccess(piVar10);
              } while (!bVar16);
              *piVar10 = *piVar10 + 1;
            }
            *(undefined1 *)(puVar2 + 0xd) = 1;
            puVar2[0xc] = uVar14;
            puVar2[0xb] = uStack_24;
          }
          piVar10 = piStack_28;
          *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar2;
          *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + iVar6;
          if ((pbStack_74 != pbVar1) && (*pbVar1 == 0x29)) {
            if ((piStack_28 != (int *)0x0) &&
               (iVar6 = piStack_28[1], piStack_28[1] = iVar6 + -1, iVar6 == 0)) {
              if (*(code **)(*piStack_28 + 8) == (code *)&UNK_0c3c9229) {
                if ((int *)piStack_28[3] != (int *)0x0) {
                  (**(code **)(*(int *)piStack_28[3] + 4))();
                }
              }
              else {
                (**(code **)(*piStack_28 + 8))(piStack_28);
              }
              FUN_0c15ca60(piVar10);
            }
            FUN_0c150fa0(auStack_48);
            return pbVar1 + 1;
          }
        }
        else {
          if (param_2[2] != 0x3d) {
            return param_2;
          }
          FUN_0c151d08(auStack_70);
          uStack_6c = FUN_0c151908(auStack_70,0x200f7174);
          uStack_68 = FUN_0c151908(auStack_70,0x200f6ef8);
          iStack_60 = 0;
          uStack_5c = 0;
          uStack_58 = 0;
          uStack_54 = 0;
          piStack_50 = (int *)0x0;
          uStack_4c = 0;
          pbStack_64 = (byte *)CONCAT22(pbStack_64._2_2_,*(undefined2 *)(param_1 + 0xc));
          pbVar1 = (byte *)FUN_0c311038(auStack_70,param_2 + 3,pbStack_74);
          iVar6 = iStack_60;
          uVar14 = *(undefined4 *)(param_1 + 0x10);
          puVar2 = (undefined4 *)FUN_0c689664(0x38);
          if (puVar2 != (undefined4 *)0x0) {
            puVar2[1] = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
            *puVar2 = 0x2cd007d0;
            FUN_0c150f80(puVar2 + 2,auStack_70);
            puVar2[4] = uStack_68;
            puVar2[3] = uStack_6c;
            *(undefined2 *)(puVar2 + 5) = pbStack_64._0_2_;
            puVar2[7] = uStack_5c;
            puVar2[6] = iStack_60;
            puVar2[8] = uStack_58;
            puVar2[9] = uStack_54;
            puVar2[10] = piStack_50;
            if (piStack_50 != (int *)0x0) {
              piVar10 = piStack_50 + 1;
              do {
                ExclusiveAccess(piVar10);
                bVar16 = (bool)hasExclusiveAccess(piVar10);
              } while (!bVar16);
              *piVar10 = *piVar10 + 1;
            }
            *(undefined1 *)(puVar2 + 0xd) = 0;
            puVar2[0xc] = uVar14;
            puVar2[0xb] = uStack_4c;
          }
          piVar10 = piStack_50;
          *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar2;
          *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + iVar6;
          if ((pbStack_74 != pbVar1) && (*pbVar1 == 0x29)) {
            if ((piStack_50 != (int *)0x0) &&
               (iVar6 = piStack_50[1], piStack_50[1] = iVar6 + -1, iVar6 == 0)) {
              if (*(code **)(*piStack_50 + 8) == (code *)&UNK_0c3c9229) {
                if ((int *)piStack_50[3] != (int *)0x0) {
                  (**(code **)(*(int *)piStack_50[3] + 4))();
                }
              }
              else {
                (**(code **)(*piStack_50 + 8))(piStack_50);
              }
              FUN_0c15ca60(piVar10);
            }
            FUN_0c150fa0(auStack_70);
            return pbVar1 + 1;
          }
        }
        pbVar7 = pbStack_74;
        uVar17 = heapcheck();
        pbVar13 = (byte *)((ulonglong)uVar17 >> 0x20);
        pbVar3 = (byte *)uVar17;
        uStack_9c = (uint)auStack_78 >> 0x10;
        iVar15 = *(int *)(pbVar3 + 0x24);
        iStack_98 = iVar6;
        iStack_94 = param_1;
        puStack_90 = auStack_78;
        pbStack_8c = pbVar1;
        pbVar4 = (byte *)FUN_0c311408(pbVar3,pbVar13,pbVar7);
        pbVar1 = pbVar13;
        if (pbVar13 == pbVar4) goto LAB_0c31179a;
        do {
          do {
            pbVar1 = pbVar4;
            pbVar4 = (byte *)FUN_0c311408(pbVar3,pbVar1,pbVar7);
          } while (pbVar1 != pbVar4);
LAB_0c31179a:
          uVar14 = *(undefined4 *)(pbVar3 + 0x24);
          iVar6 = *(int *)(pbVar3 + 0x10);
          pbVar4 = (byte *)FUN_0c311c5c(pbVar3,pbVar1,pbVar7);
        } while ((pbVar1 != pbVar4) &&
                (pbVar4 = (byte *)FUN_0c30d420(pbVar3,pbVar4,pbVar7,uVar14,iVar6 + 1,
                                               *(int *)(pbVar3 + 0x10) + 1), pbVar1 != pbVar4));
        if (pbVar13 == pbVar1) {
          puVar2 = (undefined4 *)FUN_0c689664(8);
          iVar6 = *(int *)(pbVar3 + 0x24);
          if (puVar2 != (undefined4 *)0x0) {
            uVar14 = *(undefined4 *)(iVar6 + 4);
            *puVar2 = 0x2cd006dc;
            puVar2[1] = uVar14;
          }
          *(undefined4 **)(iVar6 + 4) = puVar2;
          *(undefined4 *)(pbVar3 + 0x24) = *(undefined4 *)(*(int *)(pbVar3 + 0x24) + 4);
        }
joined_r0x0c3117d4:
        if ((pbVar7 == pbVar1) || (*pbVar1 != 0x7c)) {
          return pbVar1;
        }
        iStack_f4 = *(int *)(pbVar3 + 0x24);
        pbVar13 = pbVar1 + 1;
        pbVar4 = pbVar13;
LAB_0c3117ee:
        pbVar1 = pbVar4;
        if (pbVar7 == pbVar1) goto LAB_0c311814;
        bVar8 = *pbVar1;
        if (bVar8 == 0x5c) {
          if (pbVar7 == pbVar1 + 1) goto LAB_0c311814;
          if (pbVar1[1] == 0x62) {
            puVar2 = (undefined4 *)FUN_0c689664(0x18);
            if (puVar2 != (undefined4 *)0x0) {
              puVar2[1] = *(undefined4 *)(*(int *)(pbVar3 + 0x24) + 4);
              *puVar2 = 0x2cd007b8;
              FUN_0c150f80(puVar2 + 2,pbVar3);
              uVar9 = 0;
LAB_0c311938:
              *(undefined1 *)(puVar2 + 5) = uVar9;
              puVar2[4] = *(undefined4 *)(pbVar3 + 8);
              puVar2[3] = *(undefined4 *)(pbVar3 + 4);
            }
          }
          else {
            if (pbVar1[1] != 0x42) goto LAB_0c311814;
            puVar2 = (undefined4 *)FUN_0c689664(0x18);
            if (puVar2 != (undefined4 *)0x0) {
              puVar2[1] = *(undefined4 *)(*(int *)(pbVar3 + 0x24) + 4);
              *puVar2 = 0x2cd007b8;
              FUN_0c150f80(puVar2 + 2,pbVar3);
              uVar9 = 1;
              goto LAB_0c311938;
            }
          }
          pbVar4 = pbVar1 + 2;
          *(undefined4 **)(*(int *)(pbVar3 + 0x24) + 4) = puVar2;
          *(undefined4 *)(pbVar3 + 0x24) = *(undefined4 *)(*(int *)(pbVar3 + 0x24) + 4);
        }
        else {
          if (bVar8 < 0x5d) {
            if (bVar8 != 0x24) {
              if ((((bVar8 != 0x28) || (pbVar7 == pbVar1 + 1)) || (pbVar1[1] != 0x3f)) ||
                 (pbVar7 == pbVar1 + 2)) goto LAB_0c311814;
              if (pbVar1[2] != 0x21) {
                if (pbVar1[2] != 0x3d) goto LAB_0c311814;
                FUN_0c151d08(auStack_f0);
                uStack_ec = FUN_0c151908(auStack_f0,0x200f7174);
                uStack_e8 = FUN_0c151908(auStack_f0,0x200f6ef8);
                uStack_e4 = *(undefined2 *)(pbVar3 + 0xc);
                pbStack_e0 = (byte *)0x0;
                uStack_dc = 0;
                uStack_d8 = 0;
                uStack_d4 = 0;
                piStack_d0 = (int *)0x0;
                uStack_cc = 0;
                pbVar4 = (byte *)FUN_0c311038(auStack_f0,pbVar1 + 3,pbVar7);
                pbStack_f8 = pbStack_e0;
                iVar6 = *(int *)(pbVar3 + 0x10);
                puVar2 = (undefined4 *)FUN_0c689664(0x38);
                if (puVar2 != (undefined4 *)0x0) {
                  puVar2[1] = *(undefined4 *)(*(int *)(pbVar3 + 0x24) + 4);
                  *puVar2 = 0x2cd007d0;
                  puStack_fc = puVar2;
                  FUN_0c150f80(puVar2 + 2,auStack_f0);
                  puStack_fc[4] = uStack_e8;
                  puStack_fc[3] = uStack_ec;
                  *(undefined2 *)(puStack_fc + 5) = uStack_e4;
                  puStack_fc[7] = uStack_dc;
                  puStack_fc[6] = pbStack_e0;
                  puStack_fc[8] = uStack_d8;
                  puStack_fc[9] = uStack_d4;
                  puStack_fc[10] = piStack_d0;
                  if (piStack_d0 != (int *)0x0) {
                    piVar10 = piStack_d0 + 1;
                    do {
                      ExclusiveAccess(piVar10);
                      bVar16 = (bool)hasExclusiveAccess(piVar10);
                    } while (!bVar16);
                    *piVar10 = *piVar10 + 1;
                  }
                  *(undefined1 *)(puStack_fc + 0xd) = 0;
                  puStack_fc[0xc] = iVar6;
                  puStack_fc[0xb] = uStack_cc;
                  puVar2 = puStack_fc;
                }
                piVar10 = piStack_d0;
                *(undefined4 **)(*(int *)(pbVar3 + 0x24) + 4) = puVar2;
                *(undefined4 *)(pbVar3 + 0x24) = *(undefined4 *)(*(int *)(pbVar3 + 0x24) + 4);
                pbVar12 = pbStack_f8 + *(int *)(pbVar3 + 0x10);
                *(byte **)(pbVar3 + 0x10) = pbVar12;
                if ((pbVar7 == pbVar4) || (pbVar12 = (byte *)(uint)*pbVar4, pbVar12 != (byte *)0x29)
                   ) goto LAB_0c311c44;
                pbVar4 = pbVar4 + 1;
                if ((piStack_d0 != (int *)0x0) &&
                   (iVar6 = piStack_d0[1], piStack_d0[1] = iVar6 + -1, iVar6 == 0)) {
                  if (*(code **)(*piStack_d0 + 8) == (code *)&UNK_0c3c9229) {
                    if ((int *)piStack_d0[3] != (int *)0x0) {
                      (**(code **)(*(int *)piStack_d0[3] + 4))();
                    }
                  }
                  else {
                    (**(code **)(*piStack_d0 + 8))(piStack_d0);
                  }
                  FUN_0c15ca60(piVar10);
                }
                FUN_0c150fa0(auStack_f0);
                goto LAB_0c311884;
              }
              FUN_0c151d08(auStack_c8);
              uStack_c4 = FUN_0c151908(auStack_c8,0x200f7174);
              uStack_c0 = FUN_0c151908(auStack_c8,0x200f6ef8);
              uStack_bc = *(undefined2 *)(pbVar3 + 0xc);
              pbStack_b8 = (byte *)0x0;
              uStack_b4 = 0;
              uStack_b0 = 0;
              uStack_ac = 0;
              piStack_a8 = (int *)0x0;
              uStack_a4 = 0;
              pbVar4 = (byte *)FUN_0c311038(auStack_c8,pbVar1 + 3,pbVar7);
              pbStack_f8 = pbStack_b8;
              iVar6 = *(int *)(pbVar3 + 0x10);
              puVar2 = (undefined4 *)FUN_0c689664(0x38);
              if (puVar2 != (undefined4 *)0x0) {
                puVar2[1] = *(undefined4 *)(*(int *)(pbVar3 + 0x24) + 4);
                *puVar2 = 0x2cd007d0;
                puStack_fc = puVar2;
                FUN_0c150f80(puVar2 + 2,auStack_c8);
                puStack_fc[4] = uStack_c0;
                puStack_fc[3] = uStack_c4;
                *(undefined2 *)(puStack_fc + 5) = uStack_bc;
                puStack_fc[7] = uStack_b4;
                puStack_fc[6] = pbStack_b8;
                puStack_fc[8] = uStack_b0;
                puStack_fc[9] = uStack_ac;
                puStack_fc[10] = piStack_a8;
                if (piStack_a8 != (int *)0x0) {
                  piVar10 = piStack_a8 + 1;
                  do {
                    ExclusiveAccess(piVar10);
                    bVar16 = (bool)hasExclusiveAccess(piVar10);
                  } while (!bVar16);
                  *piVar10 = *piVar10 + 1;
                }
                *(undefined1 *)(puStack_fc + 0xd) = 1;
                puStack_fc[0xc] = iVar6;
                puStack_fc[0xb] = uStack_a4;
                puVar2 = puStack_fc;
              }
              piVar10 = piStack_a8;
              *(undefined4 **)(*(int *)(pbVar3 + 0x24) + 4) = puVar2;
              *(undefined4 *)(pbVar3 + 0x24) = *(undefined4 *)(*(int *)(pbVar3 + 0x24) + 4);
              pbVar12 = pbStack_f8 + *(int *)(pbVar3 + 0x10);
              *(byte **)(pbVar3 + 0x10) = pbVar12;
              if ((pbVar7 == pbVar4) || (pbVar12 = (byte *)(uint)*pbVar4, pbVar12 != (byte *)0x29))
              {
LAB_0c311c44:
                uVar14 = 0xc311c49;
                pbVar7 = pbStack_f8;
                heapcheck();
                *(char *)(iVar6 + 5) = (char)pbVar1;
                iVar15 = (int)pbVar7 * -0x80000000;
                if (extraout_r1 == pbVar7) {
                  return extraout_r1;
                }
                uVar5 = (uint)*extraout_r1;
                pbStack_64 = pbVar7;
                if (uVar5 < 0x5d) {
                  if (uVar5 < 0x28) {
                    if (uVar5 < 0x24) goto LAB_0c311d6a;
                  }
                  else {
                    switch(uVar5) {
                    case 0x28:
                      pbVar4 = extraout_r1 + 1;
                      if (pbVar7 == pbVar4) goto LAB_0c311dd6;
                      if (((pbVar7 == extraout_r1 + 2) || (extraout_r1[1] != 0x3f)) ||
                         (extraout_r1[2] != 0x3a)) {
                        pbVar1 = pbVar4;
                        if ((int)((uint)*(ushort *)(iVar15 + 0xc) << 0x1e) < 0) goto LAB_0c311cea;
                        puVar2 = (undefined4 *)FUN_0c689664(0xc);
                        if (puVar2 == (undefined4 *)0x0) goto code_r0x0c311dda;
                        iVar6 = *(int *)(iVar15 + 0x24);
                        iVar11 = *(int *)(iVar15 + 0x10) + 1;
                        *(int *)(iVar15 + 0x10) = iVar11;
                        puVar2[1] = *(undefined4 *)(iVar6 + 4);
                        puVar2[2] = iVar11;
                        *puVar2 = 0x2cd00788;
                        goto LAB_0c311dac;
                      }
                      *(int *)(iVar15 + 0x18) = *(int *)(iVar15 + 0x18) + 1;
                      pbVar1 = (byte *)FUN_0c311768(iVar15,extraout_r1 + 3,pbVar7);
                      if ((pbVar7 == pbVar1) || (*pbVar1 != 0x29)) {
LAB_0c311dd6:
                        do {
                          puVar2 = (undefined4 *)heapcheck();
code_r0x0c311dda:
                          iVar6 = *(int *)(iVar15 + 0x24);
LAB_0c311dac:
                          *(undefined4 **)(iVar6 + 4) = puVar2;
                          *(undefined4 *)(iVar15 + 0x24) =
                               *(undefined4 *)(*(int *)(iVar15 + 0x24) + 4);
                          pbVar1 = pbVar4;
LAB_0c311cea:
                          *(int *)(iVar15 + 0x18) = *(int *)(iVar15 + 0x18) + 1;
                          pbVar4 = *(byte **)(iVar15 + 0x10);
                          pbVar1 = (byte *)FUN_0c311768(iVar15,pbVar1,pbVar7);
                        } while ((pbVar7 == pbVar1) || (*pbVar1 != 0x29));
                        if (-1 < (int)((uint)*(ushort *)(iVar15 + 0xc) << 0x1e)) {
                          puVar2 = (undefined4 *)FUN_0c689664(0xc);
                          iVar6 = *(int *)(iVar15 + 0x24);
                          if (puVar2 != (undefined4 *)0x0) {
                            puVar2[1] = *(undefined4 *)(iVar6 + 4);
                            puVar2[2] = pbVar4;
                            *puVar2 = 0x2cd007a0;
                          }
                          *(undefined4 **)(iVar6 + 4) = puVar2;
                          *(undefined4 *)(iVar15 + 0x24) =
                               *(undefined4 *)(*(int *)(iVar15 + 0x24) + 4);
                        }
                      }
                      *(int *)(iVar15 + 0x18) = *(int *)(iVar15 + 0x18) + -1;
                      return pbVar1 + 1;
                    default:
                      if (0x3f < uVar5) goto LAB_0c311d6a;
                      break;
                    case 0x2a:
                    case 0x2b:
                    case 0x3f:
                      goto LAB_0c311dd6;
                    case 0x2e:
                      puVar2 = (undefined4 *)FUN_0c689664(8);
                      iVar6 = *(int *)(iVar15 + 0x24);
                      if (puVar2 != (undefined4 *)0x0) {
                        uVar14 = *(undefined4 *)(iVar6 + 4);
                        *puVar2 = 0x2cd006ac;
                        puVar2[1] = uVar14;
                      }
                      *(undefined4 **)(iVar6 + 4) = puVar2;
                      *(undefined4 *)(iVar15 + 0x24) = *(undefined4 *)(*(int *)(iVar15 + 0x24) + 4);
                      return extraout_r1 + 1;
                    case 0x5b:
                      pbVar1 = (byte *)FUN_0c3100e0(iVar15,extraout_r1,pbVar7);
                      return pbVar1;
                    case 0x5c:
                      pbVar1 = (byte *)FUN_0c30e0c0(iVar15,extraout_r1,pbVar7,uVar5 - 0x28,
                                                    (int)pbVar12 << 0x1b,pbVar3,iVar6,auStack_100,
                                                    pbVar4,uVar14);
                      return pbVar1;
                    }
                  }
                  if ((int)((0x80004e1U >> (uVar5 - 0x24 & 0xff)) << 0x1f) < 0) {
                    return extraout_r1;
                  }
                }
                else {
                  pbVar7 = pbVar3;
                  if (uVar5 == 0x7b) goto LAB_0c311dd6;
                  if (uVar5 < 0x5f) {
                    return extraout_r1;
                  }
                  if (uVar5 - 0x7b < 3) {
                    return extraout_r1;
                  }
                }
LAB_0c311d6a:
                FUN_0c30dcd4(iVar15);
                return extraout_r1 + 1;
              }
              pbVar4 = pbVar4 + 1;
              if ((piStack_a8 != (int *)0x0) &&
                 (iVar6 = piStack_a8[1], piStack_a8[1] = iVar6 + -1, iVar6 == 0)) {
                if (*(code **)(*piStack_a8 + 8) == (code *)&UNK_0c3c9229) {
                  if ((int *)piStack_a8[3] != (int *)0x0) {
                    (**(code **)(*(int *)piStack_a8[3] + 4))();
                  }
                }
                else {
                  (**(code **)(*piStack_a8 + 8))(piStack_a8);
                }
                FUN_0c15ca60(piVar10);
              }
              FUN_0c150fa0(auStack_c8);
              goto LAB_0c311884;
            }
            puVar2 = (undefined4 *)FUN_0c689664(0xc);
            if (puVar2 == (undefined4 *)0x0) {
LAB_0c311c3c:
              iVar6 = *(int *)(pbVar3 + 0x24);
            }
            else {
              uVar5 = (uint)*(ushort *)(pbVar3 + 0xc);
              iVar6 = *(int *)(pbVar3 + 0x24);
              bVar16 = (*(ushort *)(pbVar3 + 0xc) & 0x1f0) != 0;
              if (bVar16) {
                uVar5 = 0;
              }
              uVar14 = *(undefined4 *)(iVar6 + 4);
              if (!bVar16) {
                uVar5 = (uVar5 << 0x15) >> 0x1f;
              }
              *puVar2 = 0x2cd00770;
              puVar2[1] = uVar14;
              *(char *)(puVar2 + 2) = (char)uVar5;
            }
          }
          else {
            if (bVar8 != 0x5e) goto LAB_0c311814;
            puVar2 = (undefined4 *)FUN_0c689664(0xc);
            if (puVar2 == (undefined4 *)0x0) goto LAB_0c311c3c;
            uVar5 = (uint)*(ushort *)(pbVar3 + 0xc);
            iVar6 = *(int *)(pbVar3 + 0x24);
            bVar16 = (*(ushort *)(pbVar3 + 0xc) & 0x1f0) != 0;
            if (bVar16) {
              uVar5 = 0;
            }
            uVar14 = *(undefined4 *)(iVar6 + 4);
            if (!bVar16) {
              uVar5 = (uVar5 << 0x15) >> 0x1f;
            }
            *puVar2 = 0x2cd00758;
            puVar2[1] = uVar14;
            *(char *)(puVar2 + 2) = (char)uVar5;
          }
          *(undefined4 **)(iVar6 + 4) = puVar2;
          pbVar4 = pbVar1 + 1;
          *(undefined4 *)(pbVar3 + 0x24) = *(undefined4 *)(*(int *)(pbVar3 + 0x24) + 4);
        }
LAB_0c311884:
        if (pbVar1 != pbVar4) goto LAB_0c3117ee;
LAB_0c311814:
        uVar14 = *(undefined4 *)(pbVar3 + 0x24);
        iVar6 = *(int *)(pbVar3 + 0x10);
        pbVar4 = (byte *)FUN_0c311c5c(pbVar3,pbVar1,pbVar7);
        if ((pbVar1 == pbVar4) ||
           (pbVar4 = (byte *)FUN_0c30d420(pbVar3,pbVar4,pbVar7,uVar14,iVar6 + 1,
                                          *(int *)(pbVar3 + 0x10) + 1), pbVar1 == pbVar4))
        goto LAB_0c31188c;
        goto LAB_0c3117ee;
      }
      puVar2 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar2 != (undefined4 *)0x0) {
        iVar6 = *(int *)(param_1 + 0x24);
        if ((*(ushort *)(param_1 + 0xc) & 0x1f0) == 0) {
          bVar8 = (byte)(((uint)*(ushort *)(param_1 + 0xc) << 0x15) >> 0x1f);
        }
        else {
          bVar8 = 0;
        }
        uVar14 = *(undefined4 *)(iVar6 + 4);
        *(byte *)(puVar2 + 2) = bVar8;
        puVar2[1] = uVar14;
        *puVar2 = 0x2cd00770;
        goto LAB_0c311468;
      }
    }
    else {
      if (bVar8 != 0x5e) {
        return param_2;
      }
      puVar2 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar2 != (undefined4 *)0x0) {
        iVar6 = *(int *)(param_1 + 0x24);
        if ((*(ushort *)(param_1 + 0xc) & 0x1f0) == 0) {
          bVar8 = (byte)(((uint)*(ushort *)(param_1 + 0xc) << 0x15) >> 0x1f);
        }
        else {
          bVar8 = 0;
        }
        uVar14 = *(undefined4 *)(iVar6 + 4);
        *(byte *)(puVar2 + 2) = bVar8;
        puVar2[1] = uVar14;
        *puVar2 = 0x2cd00758;
        goto LAB_0c311468;
      }
    }
    iVar6 = *(int *)(param_1 + 0x24);
LAB_0c311468:
    *(undefined4 **)(iVar6 + 4) = puVar2;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
    return param_2 + 1;
  }
  if (param_3 == param_2 + 1) {
    return param_2;
  }
  if (param_2[1] == 0x62) {
    puVar2 = (undefined4 *)FUN_0c689664(0x18);
    if (puVar2 == (undefined4 *)0x0) goto LAB_0c3114de;
    puVar2[1] = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
    *puVar2 = 0x2cd007b8;
    FUN_0c150f80(puVar2 + 2,param_1);
    uVar9 = 0;
  }
  else {
    if (param_2[1] != 0x42) {
      return param_2;
    }
    puVar2 = (undefined4 *)FUN_0c689664(0x18);
    if (puVar2 == (undefined4 *)0x0) goto LAB_0c3114de;
    puVar2[1] = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
    *puVar2 = 0x2cd007b8;
    FUN_0c150f80(puVar2 + 2,param_1);
    uVar9 = 1;
  }
  uVar14 = *(undefined4 *)(param_1 + 8);
  puVar2[3] = *(undefined4 *)(param_1 + 4);
  puVar2[4] = uVar14;
  *(undefined1 *)(puVar2 + 5) = uVar9;
LAB_0c3114de:
  *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar2;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  return param_2 + 2;
LAB_0c31188c:
  iVar6 = iStack_f4;
  if (pbVar13 == pbVar1) {
    puVar2 = (undefined4 *)FUN_0c689664(8);
    iVar11 = *(int *)(pbVar3 + 0x24);
    if (puVar2 != (undefined4 *)0x0) {
      uVar14 = *(undefined4 *)(iVar11 + 4);
      *puVar2 = 0x2cd006dc;
      puVar2[1] = uVar14;
    }
    *(undefined4 **)(iVar11 + 4) = puVar2;
    *(undefined4 *)(pbVar3 + 0x24) = *(undefined4 *)(*(int *)(pbVar3 + 0x24) + 4);
  }
  puVar2 = (undefined4 *)FUN_0c689664(0xc);
  if (puVar2 != (undefined4 *)0x0) {
    uVar14 = *(undefined4 *)(iVar6 + 4);
    puVar2[1] = *(undefined4 *)(iVar15 + 4);
    puVar2[2] = uVar14;
    *puVar2 = 0x2cd00728;
  }
  *(undefined4 **)(iVar15 + 4) = puVar2;
  *(undefined4 *)(iVar6 + 4) = 0;
  puVar2 = (undefined4 *)FUN_0c689664(8);
  if (puVar2 != (undefined4 *)0x0) {
    uVar14 = *(undefined4 *)(*(int *)(pbVar3 + 0x24) + 4);
    *puVar2 = 0x2cd006dc;
    puVar2[1] = uVar14;
  }
  *(undefined4 **)(iVar6 + 4) = puVar2;
  *(undefined4 *)(*(int *)(pbVar3 + 0x24) + 4) = 0;
  puVar2 = (undefined4 *)FUN_0c689664(8);
  if (puVar2 == (undefined4 *)0x0) {
    iVar11 = *(int *)(pbVar3 + 0x24);
  }
  else {
    uVar14 = *(undefined4 *)(iVar6 + 4);
    iVar11 = *(int *)(pbVar3 + 0x24);
    *puVar2 = 0x2cd00740;
    puVar2[1] = uVar14;
  }
  *(undefined4 **)(iVar11 + 4) = puVar2;
  *(undefined4 *)(pbVar3 + 0x24) = *(undefined4 *)(iVar6 + 4);
  goto joined_r0x0c3117d4;
}


