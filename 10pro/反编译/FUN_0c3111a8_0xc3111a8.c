// FUN_0c3111a8 @ 0xc3111a8  (thumb)

byte * FUN_0c3111a8(void)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  byte *extraout_r1;
  byte *extraout_r1_00;
  uint uVar9;
  int *piVar10;
  byte *pbVar11;
  byte bVar12;
  undefined1 uVar13;
  undefined2 in_r3;
  int unaff_r4;
  byte *pbVar14;
  int unaff_r5;
  int *piVar15;
  int iVar16;
  byte *pbVar17;
  byte *unaff_r6;
  uint unaff_r7;
  int iVar18;
  int *piVar19;
  undefined4 uVar20;
  int *piVar21;
  bool bVar22;
  undefined8 uVar23;
  byte *pbStack_f8;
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
  undefined4 uStack_94;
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
  ushort uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  uint uStack_1c;
  
  *(int *)(unaff_r7 + 0x30) = unaff_r4;
  *(undefined2 *)(unaff_r7 + 0x24) = in_r3;
  *(int *)(unaff_r7 + 0x3c) = unaff_r4;
  iVar2 = FUN_0c311038();
  if (unaff_r5 != iVar2) {
LAB_0c3113ee:
    heapcheck();
    unaff_r6[5] = (byte)unaff_r4;
    pbStack_74 = &stack0x000002ac;
    uStack_1c = unaff_r7 >> 0x10;
    if (extraout_r1 == pbStack_74) {
      return extraout_r1;
    }
    bVar12 = *extraout_r1;
    if (bVar12 != 0x5c) {
      if (bVar12 < 0x5d) {
        if (bVar12 != 0x24) {
          if (bVar12 != 0x28) {
            return extraout_r1;
          }
          if (pbStack_74 == extraout_r1 + 1) {
            return extraout_r1;
          }
          if (extraout_r1[1] != 0x3f) {
            return extraout_r1;
          }
          if (pbStack_74 == extraout_r1 + 2) {
            return extraout_r1;
          }
          if (extraout_r1[2] == 0x21) {
            FUN_0c151d08(auStack_48);
            uStack_44 = FUN_0c151908(auStack_48,0x200f7174);
            uStack_40 = FUN_0c151908(auStack_48,0x200f6ef8);
            iStack_38 = 0;
            uStack_34 = 0;
            uStack_30 = 0;
            uStack_2c = 0;
            piStack_28 = (int *)0x0;
            uStack_24 = 0;
            uStack_3c = uRam0000001b;
            pbVar4 = (byte *)FUN_0c311038(auStack_48,extraout_r1 + 3,pbStack_74);
            iVar18 = iStack_38;
            iVar2 = iRam0000001f;
            puVar5 = (undefined4 *)FUN_0c689664(0x38);
            if (puVar5 != (undefined4 *)0x0) {
              puVar5[1] = *(undefined4 *)(iRam00000033 + 4);
              *puVar5 = 0x2cd007d0;
              FUN_0c150f80(puVar5 + 2,auStack_48);
              puVar5[4] = uStack_40;
              puVar5[3] = uStack_44;
              *(ushort *)(puVar5 + 5) = uStack_3c;
              puVar5[7] = uStack_34;
              puVar5[6] = iStack_38;
              puVar5[8] = uStack_30;
              puVar5[9] = uStack_2c;
              puVar5[10] = piStack_28;
              if (piStack_28 != (int *)0x0) {
                piVar19 = piStack_28 + 1;
                do {
                  ExclusiveAccess(piVar19);
                  bVar22 = (bool)hasExclusiveAccess(piVar19);
                } while (!bVar22);
                *piVar19 = *piVar19 + 1;
              }
              *(undefined1 *)(puVar5 + 0xd) = 1;
              puVar5[0xc] = iVar2;
              puVar5[0xb] = uStack_24;
            }
            piVar19 = piStack_28;
            *(undefined4 **)(iRam00000033 + 4) = puVar5;
            iRam00000033 = *(undefined4 *)(iRam00000033 + 4);
            iRam0000001f = iRam0000001f + iVar18;
            if ((pbStack_74 != pbVar4) && (*pbVar4 == 0x29)) {
              if ((piStack_28 != (int *)0x0) &&
                 (iVar2 = piStack_28[1], piStack_28[1] = iVar2 + -1, iVar2 == 0)) {
                if (*(code **)(*piStack_28 + 8) == (code *)&UNK_0c3c9229) {
                  if ((int *)piStack_28[3] != (int *)0x0) {
                    (**(code **)(*(int *)piStack_28[3] + 4))();
                  }
                }
                else {
                  (**(code **)(*piStack_28 + 8))(piStack_28);
                }
                FUN_0c15ca60(piVar19);
              }
              FUN_0c150fa0(auStack_48);
              return pbVar4 + 1;
            }
          }
          else {
            if (extraout_r1[2] != 0x3d) {
              return extraout_r1;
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
            pbStack_64 = (byte *)CONCAT22(pbStack_64._2_2_,uRam0000001b);
            pbVar4 = (byte *)FUN_0c311038(auStack_70,extraout_r1 + 3,pbStack_74);
            iVar18 = iStack_60;
            iVar2 = iRam0000001f;
            puVar5 = (undefined4 *)FUN_0c689664(0x38);
            if (puVar5 != (undefined4 *)0x0) {
              puVar5[1] = *(undefined4 *)(iRam00000033 + 4);
              *puVar5 = 0x2cd007d0;
              FUN_0c150f80(puVar5 + 2,auStack_70);
              puVar5[4] = uStack_68;
              puVar5[3] = uStack_6c;
              *(undefined2 *)(puVar5 + 5) = pbStack_64._0_2_;
              puVar5[7] = uStack_5c;
              puVar5[6] = iStack_60;
              puVar5[8] = uStack_58;
              puVar5[9] = uStack_54;
              puVar5[10] = piStack_50;
              if (piStack_50 != (int *)0x0) {
                piVar19 = piStack_50 + 1;
                do {
                  ExclusiveAccess(piVar19);
                  bVar22 = (bool)hasExclusiveAccess(piVar19);
                } while (!bVar22);
                *piVar19 = *piVar19 + 1;
              }
              *(undefined1 *)(puVar5 + 0xd) = 0;
              puVar5[0xc] = iVar2;
              puVar5[0xb] = uStack_4c;
            }
            piVar19 = piStack_50;
            *(undefined4 **)(iRam00000033 + 4) = puVar5;
            iRam00000033 = *(undefined4 *)(iRam00000033 + 4);
            iRam0000001f = iRam0000001f + iVar18;
            if ((pbStack_74 != pbVar4) && (*pbVar4 == 0x29)) {
              if ((piStack_50 != (int *)0x0) &&
                 (iVar2 = piStack_50[1], piStack_50[1] = iVar2 + -1, iVar2 == 0)) {
                if (*(code **)(*piStack_50 + 8) == (code *)&UNK_0c3c9229) {
                  if ((int *)piStack_50[3] != (int *)0x0) {
                    (**(code **)(*(int *)piStack_50[3] + 4))();
                  }
                }
                else {
                  (**(code **)(*piStack_50 + 8))(piStack_50);
                }
                FUN_0c15ca60(piVar19);
              }
              FUN_0c150fa0(auStack_70);
              return pbVar4 + 1;
            }
          }
          pbVar11 = pbStack_74;
          uVar23 = heapcheck();
          pbVar14 = (byte *)((ulonglong)uVar23 >> 0x20);
          pbVar17 = (byte *)uVar23;
          uStack_9c = (uint)auStack_78 >> 0x10;
          uStack_94 = 0xf;
          iVar2 = *(int *)(pbVar17 + 0x24);
          iStack_98 = iVar18;
          puStack_90 = auStack_78;
          pbStack_8c = pbVar4;
          pbVar6 = (byte *)FUN_0c311408(pbVar17,pbVar14,pbVar11);
          pbVar4 = pbVar14;
          if (pbVar14 == pbVar6) goto LAB_0c31179a;
          do {
            do {
              pbVar4 = pbVar6;
              pbVar6 = (byte *)FUN_0c311408(pbVar17,pbVar4,pbVar11);
            } while (pbVar4 != pbVar6);
LAB_0c31179a:
            uVar20 = *(undefined4 *)(pbVar17 + 0x24);
            pbVar6 = (byte *)FUN_0c311c5c(pbVar17,pbVar4,pbVar11);
          } while ((pbVar4 != pbVar6) &&
                  (pbVar6 = (byte *)FUN_0c30d420(pbVar17,pbVar6,pbVar11,uVar20), pbVar4 != pbVar6));
          if (pbVar14 == pbVar4) {
            puVar5 = (undefined4 *)FUN_0c689664(8);
            iVar18 = *(int *)(pbVar17 + 0x24);
            if (puVar5 != (undefined4 *)0x0) {
              uVar20 = *(undefined4 *)(iVar18 + 4);
              *puVar5 = 0x2cd006dc;
              puVar5[1] = uVar20;
            }
            *(undefined4 **)(iVar18 + 4) = puVar5;
            *(undefined4 *)(pbVar17 + 0x24) = *(undefined4 *)(*(int *)(pbVar17 + 0x24) + 4);
          }
joined_r0x0c3117d4:
          if ((pbVar11 == pbVar4) || (*pbVar4 != 0x7c)) {
            return pbVar4;
          }
          iVar18 = *(int *)(pbVar17 + 0x24);
          pbVar14 = pbVar4 + 1;
          pbVar6 = pbVar14;
LAB_0c3117ee:
          pbVar4 = pbVar6;
          if (pbVar11 == pbVar4) goto LAB_0c311814;
          bVar12 = *pbVar4;
          if (bVar12 == 0x5c) {
            if (pbVar11 == pbVar4 + 1) goto LAB_0c311814;
            if (pbVar4[1] == 0x62) {
              puVar5 = (undefined4 *)FUN_0c689664(0x18);
              if (puVar5 != (undefined4 *)0x0) {
                puVar5[1] = *(undefined4 *)(*(int *)(pbVar17 + 0x24) + 4);
                *puVar5 = 0x2cd007b8;
                FUN_0c150f80(puVar5 + 2,pbVar17);
                uVar13 = 0;
LAB_0c311938:
                *(undefined1 *)(puVar5 + 5) = uVar13;
                puVar5[4] = *(undefined4 *)(pbVar17 + 8);
                puVar5[3] = *(undefined4 *)(pbVar17 + 4);
              }
            }
            else {
              if (pbVar4[1] != 0x42) goto LAB_0c311814;
              puVar5 = (undefined4 *)FUN_0c689664(0x18);
              if (puVar5 != (undefined4 *)0x0) {
                puVar5[1] = *(undefined4 *)(*(int *)(pbVar17 + 0x24) + 4);
                *puVar5 = 0x2cd007b8;
                FUN_0c150f80(puVar5 + 2,pbVar17);
                uVar13 = 1;
                goto LAB_0c311938;
              }
            }
            pbVar6 = pbVar4 + 2;
            *(undefined4 **)(*(int *)(pbVar17 + 0x24) + 4) = puVar5;
            *(undefined4 *)(pbVar17 + 0x24) = *(undefined4 *)(*(int *)(pbVar17 + 0x24) + 4);
          }
          else {
            if (bVar12 < 0x5d) {
              if (bVar12 != 0x24) {
                if ((((bVar12 != 0x28) || (pbVar11 == pbVar4 + 1)) || (pbVar4[1] != 0x3f)) ||
                   (pbVar11 == pbVar4 + 2)) goto LAB_0c311814;
                if (pbVar4[2] != 0x21) {
                  if (pbVar4[2] != 0x3d) goto LAB_0c311814;
                  FUN_0c151d08(auStack_f0);
                  uStack_ec = FUN_0c151908(auStack_f0,0x200f7174);
                  uStack_e8 = FUN_0c151908(auStack_f0,0x200f6ef8);
                  uStack_e4 = *(undefined2 *)(pbVar17 + 0xc);
                  pbStack_e0 = (byte *)0x0;
                  uStack_dc = 0;
                  uStack_d8 = 0;
                  uStack_d4 = 0;
                  piStack_d0 = (int *)0x0;
                  uStack_cc = 0;
                  pbVar6 = (byte *)FUN_0c311038(auStack_f0,pbVar4 + 3,pbVar11);
                  pbVar1 = pbStack_e0;
                  pbStack_f8 = pbStack_e0;
                  iVar16 = *(int *)(pbVar17 + 0x10);
                  puVar5 = (undefined4 *)FUN_0c689664(0x38);
                  if (puVar5 != (undefined4 *)0x0) {
                    puVar5[1] = *(undefined4 *)(*(int *)(pbVar17 + 0x24) + 4);
                    *puVar5 = 0x2cd007d0;
                    FUN_0c150f80(puVar5 + 2,auStack_f0);
                    puVar5[4] = uStack_e8;
                    puVar5[3] = uStack_ec;
                    *(undefined2 *)(puVar5 + 5) = uStack_e4;
                    puVar5[7] = uStack_dc;
                    puVar5[6] = pbStack_e0;
                    puVar5[8] = uStack_d8;
                    puVar5[9] = uStack_d4;
                    puVar5[10] = piStack_d0;
                    if (piStack_d0 != (int *)0x0) {
                      piVar19 = piStack_d0 + 1;
                      do {
                        ExclusiveAccess(piVar19);
                        bVar22 = (bool)hasExclusiveAccess(piVar19);
                      } while (!bVar22);
                      *piVar19 = *piVar19 + 1;
                    }
                    *(undefined1 *)(puVar5 + 0xd) = 0;
                    puVar5[0xc] = iVar16;
                    puVar5[0xb] = uStack_cc;
                  }
                  piVar19 = piStack_d0;
                  *(undefined4 **)(*(int *)(pbVar17 + 0x24) + 4) = puVar5;
                  *(undefined4 *)(pbVar17 + 0x24) = *(undefined4 *)(*(int *)(pbVar17 + 0x24) + 4);
                  *(byte **)(pbVar17 + 0x10) = pbVar1 + *(int *)(pbVar17 + 0x10);
                  if ((pbVar11 == pbVar6) || (*pbVar6 != 0x29)) goto LAB_0c311c44;
                  pbVar6 = pbVar6 + 1;
                  if ((piStack_d0 != (int *)0x0) &&
                     (iVar16 = piStack_d0[1], piStack_d0[1] = iVar16 + -1, iVar16 == 0)) {
                    if (*(code **)(*piStack_d0 + 8) == (code *)&UNK_0c3c9229) {
                      if ((int *)piStack_d0[3] != (int *)0x0) {
                        (**(code **)(*(int *)piStack_d0[3] + 4))();
                      }
                    }
                    else {
                      (**(code **)(*piStack_d0 + 8))(piStack_d0);
                    }
                    FUN_0c15ca60(piVar19);
                  }
                  FUN_0c150fa0(auStack_f0);
                  goto LAB_0c311884;
                }
                FUN_0c151d08(auStack_c8);
                uStack_c4 = FUN_0c151908(auStack_c8,0x200f7174);
                uStack_c0 = FUN_0c151908(auStack_c8,0x200f6ef8);
                uStack_bc = *(undefined2 *)(pbVar17 + 0xc);
                pbStack_b8 = (byte *)0x0;
                uStack_b4 = 0;
                uStack_b0 = 0;
                uStack_ac = 0;
                piStack_a8 = (int *)0x0;
                uStack_a4 = 0;
                pbVar6 = (byte *)FUN_0c311038(auStack_c8,pbVar4 + 3,pbVar11);
                pbVar1 = pbStack_b8;
                pbStack_f8 = pbStack_b8;
                iVar16 = *(int *)(pbVar17 + 0x10);
                puVar5 = (undefined4 *)FUN_0c689664(0x38);
                if (puVar5 != (undefined4 *)0x0) {
                  puVar5[1] = *(undefined4 *)(*(int *)(pbVar17 + 0x24) + 4);
                  *puVar5 = 0x2cd007d0;
                  FUN_0c150f80(puVar5 + 2,auStack_c8);
                  puVar5[4] = uStack_c0;
                  puVar5[3] = uStack_c4;
                  *(undefined2 *)(puVar5 + 5) = uStack_bc;
                  puVar5[7] = uStack_b4;
                  puVar5[6] = pbStack_b8;
                  puVar5[8] = uStack_b0;
                  puVar5[9] = uStack_ac;
                  puVar5[10] = piStack_a8;
                  if (piStack_a8 != (int *)0x0) {
                    piVar19 = piStack_a8 + 1;
                    do {
                      ExclusiveAccess(piVar19);
                      bVar22 = (bool)hasExclusiveAccess(piVar19);
                    } while (!bVar22);
                    *piVar19 = *piVar19 + 1;
                  }
                  *(undefined1 *)(puVar5 + 0xd) = 1;
                  puVar5[0xc] = iVar16;
                  puVar5[0xb] = uStack_a4;
                }
                piVar19 = piStack_a8;
                *(undefined4 **)(*(int *)(pbVar17 + 0x24) + 4) = puVar5;
                *(undefined4 *)(pbVar17 + 0x24) = *(undefined4 *)(*(int *)(pbVar17 + 0x24) + 4);
                *(byte **)(pbVar17 + 0x10) = pbVar1 + *(int *)(pbVar17 + 0x10);
                if ((pbVar11 == pbVar6) || (*pbVar6 != 0x29)) {
LAB_0c311c44:
                  heapcheck();
                  *(char *)(iVar16 + 5) = (char)pbVar4;
                  iVar2 = (int)pbStack_f8 * -0x80000000;
                  if (extraout_r1_00 == pbStack_f8) {
                    return extraout_r1_00;
                  }
                  uVar9 = (uint)*extraout_r1_00;
                  pbStack_64 = pbStack_f8;
                  if (uVar9 < 0x5d) {
                    if (uVar9 < 0x28) {
                      if (uVar9 < 0x24) goto LAB_0c311d6a;
                    }
                    else {
                      pbVar17 = pbStack_f8;
                      switch(uVar9) {
                      case 0x28:
                        pbVar6 = extraout_r1_00 + 1;
                        if (pbStack_f8 == pbVar6) goto LAB_0c311dd6;
                        if (((pbStack_f8 == extraout_r1_00 + 2) || (extraout_r1_00[1] != 0x3f)) ||
                           (extraout_r1_00[2] != 0x3a)) {
                          pbVar4 = pbVar6;
                          if ((int)((uint)*(ushort *)(iVar2 + 0xc) << 0x1e) < 0) goto LAB_0c311cea;
                          puVar5 = (undefined4 *)FUN_0c689664(0xc);
                          if (puVar5 == (undefined4 *)0x0) goto code_r0x0c311dda;
                          iVar18 = *(int *)(iVar2 + 0x24);
                          iVar16 = *(int *)(iVar2 + 0x10) + 1;
                          *(int *)(iVar2 + 0x10) = iVar16;
                          puVar5[1] = *(undefined4 *)(iVar18 + 4);
                          puVar5[2] = iVar16;
                          *puVar5 = 0x2cd00788;
                          goto LAB_0c311dac;
                        }
                        *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
                        pbVar4 = (byte *)FUN_0c311768(iVar2,extraout_r1_00 + 3,pbStack_f8);
                        if ((pbStack_f8 == pbVar4) || (*pbVar4 != 0x29)) {
LAB_0c311dd6:
                          do {
                            puVar5 = (undefined4 *)heapcheck();
                            pbStack_f8 = pbVar17;
code_r0x0c311dda:
                            iVar18 = *(int *)(iVar2 + 0x24);
LAB_0c311dac:
                            *(undefined4 **)(iVar18 + 4) = puVar5;
                            *(undefined4 *)(iVar2 + 0x24) =
                                 *(undefined4 *)(*(int *)(iVar2 + 0x24) + 4);
                            pbVar4 = pbVar6;
LAB_0c311cea:
                            *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
                            pbVar6 = *(byte **)(iVar2 + 0x10);
                            pbVar4 = (byte *)FUN_0c311768(iVar2,pbVar4,pbStack_f8);
                            pbVar17 = pbStack_f8;
                          } while ((pbStack_f8 == pbVar4) || (*pbVar4 != 0x29));
                          if (-1 < (int)((uint)*(ushort *)(iVar2 + 0xc) << 0x1e)) {
                            puVar5 = (undefined4 *)FUN_0c689664(0xc);
                            iVar18 = *(int *)(iVar2 + 0x24);
                            if (puVar5 != (undefined4 *)0x0) {
                              puVar5[1] = *(undefined4 *)(iVar18 + 4);
                              puVar5[2] = pbVar6;
                              *puVar5 = 0x2cd007a0;
                            }
                            *(undefined4 **)(iVar18 + 4) = puVar5;
                            *(undefined4 *)(iVar2 + 0x24) =
                                 *(undefined4 *)(*(int *)(iVar2 + 0x24) + 4);
                          }
                        }
                        *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + -1;
                        return pbVar4 + 1;
                      default:
                        if (0x3f < uVar9) goto LAB_0c311d6a;
                        break;
                      case 0x2a:
                      case 0x2b:
                      case 0x3f:
                        goto LAB_0c311dd6;
                      case 0x2e:
                        puVar5 = (undefined4 *)FUN_0c689664(8);
                        iVar18 = *(int *)(iVar2 + 0x24);
                        if (puVar5 != (undefined4 *)0x0) {
                          uVar20 = *(undefined4 *)(iVar18 + 4);
                          *puVar5 = 0x2cd006ac;
                          puVar5[1] = uVar20;
                        }
                        *(undefined4 **)(iVar18 + 4) = puVar5;
                        *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(*(int *)(iVar2 + 0x24) + 4);
                        return extraout_r1_00 + 1;
                      case 0x5b:
                        pbVar4 = (byte *)FUN_0c3100e0(iVar2,extraout_r1_00,pbStack_f8);
                        return pbVar4;
                      case 0x5c:
                        pbVar4 = (byte *)FUN_0c30e0c0(iVar2,extraout_r1_00,pbStack_f8);
                        return pbVar4;
                      }
                    }
                    if ((int)((0x80004e1U >> (uVar9 - 0x24 & 0xff)) << 0x1f) < 0) {
                      return extraout_r1_00;
                    }
                  }
                  else {
                    if (uVar9 == 0x7b) goto LAB_0c311dd6;
                    if (uVar9 < 0x5f) {
                      return extraout_r1_00;
                    }
                    if (uVar9 - 0x7b < 3) {
                      return extraout_r1_00;
                    }
                  }
LAB_0c311d6a:
                  FUN_0c30dcd4(iVar2);
                  return extraout_r1_00 + 1;
                }
                pbVar6 = pbVar6 + 1;
                if ((piStack_a8 != (int *)0x0) &&
                   (iVar16 = piStack_a8[1], piStack_a8[1] = iVar16 + -1, iVar16 == 0)) {
                  if (*(code **)(*piStack_a8 + 8) == (code *)&UNK_0c3c9229) {
                    if ((int *)piStack_a8[3] != (int *)0x0) {
                      (**(code **)(*(int *)piStack_a8[3] + 4))();
                    }
                  }
                  else {
                    (**(code **)(*piStack_a8 + 8))(piStack_a8);
                  }
                  FUN_0c15ca60(piVar19);
                }
                FUN_0c150fa0(auStack_c8);
                goto LAB_0c311884;
              }
              puVar5 = (undefined4 *)FUN_0c689664(0xc);
              if (puVar5 == (undefined4 *)0x0) {
LAB_0c311c3c:
                iVar16 = *(int *)(pbVar17 + 0x24);
              }
              else {
                uVar9 = (uint)*(ushort *)(pbVar17 + 0xc);
                iVar16 = *(int *)(pbVar17 + 0x24);
                bVar22 = (*(ushort *)(pbVar17 + 0xc) & 0x1f0) != 0;
                if (bVar22) {
                  uVar9 = 0;
                }
                uVar20 = *(undefined4 *)(iVar16 + 4);
                if (!bVar22) {
                  uVar9 = (uVar9 << 0x15) >> 0x1f;
                }
                *puVar5 = 0x2cd00770;
                puVar5[1] = uVar20;
                *(char *)(puVar5 + 2) = (char)uVar9;
              }
            }
            else {
              if (bVar12 != 0x5e) goto LAB_0c311814;
              puVar5 = (undefined4 *)FUN_0c689664(0xc);
              if (puVar5 == (undefined4 *)0x0) goto LAB_0c311c3c;
              uVar9 = (uint)*(ushort *)(pbVar17 + 0xc);
              iVar16 = *(int *)(pbVar17 + 0x24);
              bVar22 = (*(ushort *)(pbVar17 + 0xc) & 0x1f0) != 0;
              if (bVar22) {
                uVar9 = 0;
              }
              uVar20 = *(undefined4 *)(iVar16 + 4);
              if (!bVar22) {
                uVar9 = (uVar9 << 0x15) >> 0x1f;
              }
              *puVar5 = 0x2cd00758;
              puVar5[1] = uVar20;
              *(char *)(puVar5 + 2) = (char)uVar9;
            }
            *(undefined4 **)(iVar16 + 4) = puVar5;
            pbVar6 = pbVar4 + 1;
            *(undefined4 *)(pbVar17 + 0x24) = *(undefined4 *)(*(int *)(pbVar17 + 0x24) + 4);
          }
LAB_0c311884:
          if (pbVar4 != pbVar6) goto LAB_0c3117ee;
LAB_0c311814:
          uVar20 = *(undefined4 *)(pbVar17 + 0x24);
          pbVar6 = (byte *)FUN_0c311c5c(pbVar17,pbVar4,pbVar11);
          if ((pbVar4 == pbVar6) ||
             (pbVar6 = (byte *)FUN_0c30d420(pbVar17,pbVar6,pbVar11,uVar20), pbVar4 == pbVar6))
          goto LAB_0c31188c;
          goto LAB_0c3117ee;
        }
        puVar5 = (undefined4 *)FUN_0c689664(0xc);
        iVar2 = iRam00000033;
        if (puVar5 != (undefined4 *)0x0) {
          if ((uRam0000001b & 0x1f0) == 0) {
            bVar12 = (byte)(((uint)uRam0000001b << 0x15) >> 0x1f);
          }
          else {
            bVar12 = 0;
          }
          uVar20 = *(undefined4 *)(iRam00000033 + 4);
          *(byte *)(puVar5 + 2) = bVar12;
          puVar5[1] = uVar20;
          *puVar5 = 0x2cd00770;
        }
      }
      else {
        if (bVar12 != 0x5e) {
          return extraout_r1;
        }
        puVar5 = (undefined4 *)FUN_0c689664(0xc);
        iVar2 = iRam00000033;
        if (puVar5 != (undefined4 *)0x0) {
          if ((uRam0000001b & 0x1f0) == 0) {
            bVar12 = (byte)(((uint)uRam0000001b << 0x15) >> 0x1f);
          }
          else {
            bVar12 = 0;
          }
          uVar20 = *(undefined4 *)(iRam00000033 + 4);
          *(byte *)(puVar5 + 2) = bVar12;
          puVar5[1] = uVar20;
          *puVar5 = 0x2cd00758;
        }
      }
      *(undefined4 **)(iVar2 + 4) = puVar5;
      iRam00000033 = *(undefined4 *)(iRam00000033 + 4);
      return extraout_r1 + 1;
    }
    if (pbStack_74 == extraout_r1 + 1) {
      return extraout_r1;
    }
    if (extraout_r1[1] == 0x62) {
      puVar5 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c3114de;
      puVar5[1] = *(undefined4 *)(iRam00000033 + 4);
      *puVar5 = 0x2cd007b8;
      FUN_0c150f80(puVar5 + 2,0xf);
      uVar13 = 0;
    }
    else {
      if (extraout_r1[1] != 0x42) {
        return extraout_r1;
      }
      puVar5 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c3114de;
      puVar5[1] = *(undefined4 *)(iRam00000033 + 4);
      *puVar5 = 0x2cd007b8;
      FUN_0c150f80(puVar5 + 2,0xf);
      uVar13 = 1;
    }
    uVar20 = uRam00000017;
    puVar5[3] = uRam00000013;
    puVar5[4] = uVar20;
    *(undefined1 *)(puVar5 + 5) = uVar13;
LAB_0c3114de:
    *(undefined4 **)(iRam00000033 + 4) = puVar5;
    iRam00000033 = *(undefined4 *)(iRam00000033 + 4);
    return extraout_r1 + 2;
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
    uVar9 = *(uint *)(unaff_r7 + 0x10);
    unaff_r4 = *(int *)(unaff_r7 + 0x14);
  }
  else {
    unaff_r4 = unaff_r7 + 0xd;
    uVar9 = (uint)(*(byte *)(unaff_r7 + 0xc) >> 1);
  }
  *(undefined4 *)(unaff_r7 + 0x58) = 0;
  *(undefined4 *)(unaff_r7 + 0x5c) = 0;
  *(undefined4 *)(unaff_r7 + 0x40) = 0;
  *(undefined4 *)(unaff_r7 + 0x44) = 0;
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  *(undefined4 *)(unaff_r7 + 0x4c) = 0;
  *(undefined4 *)(unaff_r7 + 0x50) = 0;
  *(undefined4 *)(unaff_r7 + 0x54) = 0;
  *(undefined4 *)(unaff_r7 + 0x60) = 0;
  *(undefined4 *)(unaff_r7 + 100) = 0;
  *(undefined4 *)(unaff_r7 + 0x68) = 0;
  *(undefined4 *)(unaff_r7 + 0x6c) = 0;
  *(undefined4 *)(unaff_r7 + 0x70) = 0;
  *(undefined4 *)(unaff_r7 + 0x74) = 0;
  unaff_r6 = (byte *)FUN_0c30d084(unaff_r7 + 0x18,unaff_r4,uVar9 + unaff_r4,unaff_r7 + 0x40);
  piVar19 = *(int **)(unaff_r7 + 0x40);
  iVar2 = *(int *)(unaff_r7 + 0x44) - (int)piVar19;
  if (iVar2 == 0) {
    uVar9 = (uint)*(byte *)(unaff_r7 + 0x6c);
    if (piVar19 == (int *)0x0) {
      if (unaff_r6 != (byte *)0x0) {
        unaff_r6 = (byte *)(uVar9 ^ 1);
      }
      goto LAB_0c311248;
    }
    piVar15 = (int *)0x0;
    piVar3 = (int *)0x0;
LAB_0c311226:
    FUN_0c688864(piVar19,*(int *)(unaff_r7 + 0x48) - (int)piVar19);
LAB_0c311232:
    if (unaff_r6 != (byte *)0x0) {
      unaff_r6 = (byte *)(uVar9 ^ 1);
    }
    if (piVar3 == (int *)0x0) goto LAB_0c311248;
  }
  else {
    iVar18 = *(int *)(unaff_r7 + 0x58);
    if (iVar2 < 0) goto LAB_0c3113ee;
    *(int *)(unaff_r7 + 4) = iVar2;
    piVar3 = (int *)FUN_0c689664(iVar2);
    iVar2 = *(int *)(unaff_r7 + 4);
    piVar15 = (int *)((int)piVar3 + iVar2);
    piVar10 = piVar3;
    if (piVar3 == piVar15) {
LAB_0c311354:
      uVar9 = (uint)*(byte *)(unaff_r7 + 0x6c);
      if (piVar19 != (int *)0x0) {
        FUN_0c688864(piVar19,*(int *)(unaff_r7 + 0x48) - (int)piVar19);
      }
      goto LAB_0c311232;
    }
    do {
      if (piVar10 != (int *)0x0) {
        *piVar10 = 0;
        piVar10[1] = 0;
        *(undefined1 *)(piVar10 + 2) = 0;
      }
      piVar10 = piVar10 + 3;
    } while (piVar15 != piVar10);
    iVar16 = ((iVar2 - 0xcU >> 2) * 0x2aaaaaab & 0x3fffffff) + 1;
    piVar15 = piVar3 + iVar16 * 3;
    uVar9 = (iVar16 * 0xc >> 2) * -0x55555555;
    if (piVar3 != piVar15) {
      uVar7 = (iVar2 >> 2) * -0x55555555;
      if (uVar7 != 0) {
        uVar8 = uVar7;
        if (uVar9 <= uVar7) {
          uVar8 = uVar9;
        }
        uVar7 = 0;
        piVar10 = piVar3;
        piVar21 = piVar19;
        do {
          uVar7 = uVar7 + 1;
          *piVar10 = (*piVar21 - iVar18) + unaff_r4;
          piVar10[1] = (piVar21[1] - iVar18) + unaff_r4;
          *(char *)(piVar10 + 2) = (char)piVar21[2];
          piVar21 = piVar21 + 3;
          piVar10 = piVar10 + 3;
        } while (uVar7 < uVar8);
        if (uVar9 <= uVar7) goto LAB_0c311354;
      }
      iVar16 = *(int *)(unaff_r7 + 0x50);
      iVar2 = *(int *)(unaff_r7 + 0x4c);
      uVar13 = *(undefined1 *)(unaff_r7 + 0x54);
      piVar10 = piVar3 + uVar7 * 3;
      do {
        uVar7 = uVar7 + 1;
        *piVar10 = unaff_r4 + (iVar2 - iVar18);
        piVar10[1] = (iVar16 - iVar18) + unaff_r4;
        *(undefined1 *)(piVar10 + 2) = uVar13;
        piVar10 = piVar10 + 3;
      } while (uVar7 <= uVar9 && uVar9 - uVar7 != 0);
      goto LAB_0c311354;
    }
    uVar9 = (uint)*(byte *)(unaff_r7 + 0x6c);
    if (piVar19 != (int *)0x0) goto LAB_0c311226;
    if (unaff_r6 != (byte *)0x0) {
      unaff_r6 = (byte *)(uVar9 ^ 1);
    }
  }
  FUN_0c688864(piVar3,(int)piVar15 - (int)piVar3);
LAB_0c311248:
  piVar19 = *(int **)(unaff_r7 + 0x38);
  if ((piVar19 != (int *)0x0) && (iVar2 = piVar19[1], piVar19[1] = iVar2 + -1, iVar2 == 0)) {
    if (*(code **)(*piVar19 + 8) == (code *)&UNK_0c3c9229) {
      if ((int *)piVar19[3] != (int *)0x0) {
        (**(code **)(*(int *)piVar19[3] + 4))();
      }
    }
    else {
      (**(code **)(*piVar19 + 8))(piVar19);
    }
    FUN_0c15ca60(piVar19);
  }
  FUN_0c150fa0(unaff_r7 + 0x18);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f)) {
    return unaff_r6;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x14),*(uint *)(unaff_r7 + 0xc) & 0xfffffffe);
  return unaff_r6;
LAB_0c31188c:
  if (pbVar14 == pbVar4) {
    puVar5 = (undefined4 *)FUN_0c689664(8);
    iVar16 = *(int *)(pbVar17 + 0x24);
    if (puVar5 != (undefined4 *)0x0) {
      uVar20 = *(undefined4 *)(iVar16 + 4);
      *puVar5 = 0x2cd006dc;
      puVar5[1] = uVar20;
    }
    *(undefined4 **)(iVar16 + 4) = puVar5;
    *(undefined4 *)(pbVar17 + 0x24) = *(undefined4 *)(*(int *)(pbVar17 + 0x24) + 4);
  }
  puVar5 = (undefined4 *)FUN_0c689664(0xc);
  if (puVar5 != (undefined4 *)0x0) {
    uVar20 = *(undefined4 *)(iVar18 + 4);
    puVar5[1] = *(undefined4 *)(iVar2 + 4);
    puVar5[2] = uVar20;
    *puVar5 = 0x2cd00728;
  }
  *(undefined4 **)(iVar2 + 4) = puVar5;
  *(undefined4 *)(iVar18 + 4) = 0;
  puVar5 = (undefined4 *)FUN_0c689664(8);
  if (puVar5 != (undefined4 *)0x0) {
    uVar20 = *(undefined4 *)(*(int *)(pbVar17 + 0x24) + 4);
    *puVar5 = 0x2cd006dc;
    puVar5[1] = uVar20;
  }
  *(undefined4 **)(iVar18 + 4) = puVar5;
  *(undefined4 *)(*(int *)(pbVar17 + 0x24) + 4) = 0;
  puVar5 = (undefined4 *)FUN_0c689664(8);
  if (puVar5 == (undefined4 *)0x0) {
    iVar16 = *(int *)(pbVar17 + 0x24);
  }
  else {
    uVar20 = *(undefined4 *)(iVar18 + 4);
    iVar16 = *(int *)(pbVar17 + 0x24);
    *puVar5 = 0x2cd00740;
    puVar5[1] = uVar20;
  }
  *(undefined4 **)(iVar16 + 4) = puVar5;
  *(undefined4 *)(pbVar17 + 0x24) = *(undefined4 *)(iVar18 + 4);
  goto joined_r0x0c3117d4;
}


