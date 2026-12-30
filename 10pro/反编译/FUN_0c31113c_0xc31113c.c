// FUN_0c31113c @ 0xc31113c  (thumb)

byte * FUN_0c31113c(byte *param_1)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  byte *extraout_r1;
  byte *extraout_r1_00;
  int *piVar9;
  byte *pbVar10;
  byte bVar11;
  undefined1 uVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  int *piVar16;
  int iVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint unaff_r7;
  int iVar20;
  int *piVar21;
  undefined4 unaff_r11;
  int *piVar22;
  bool bVar23;
  undefined8 uVar24;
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
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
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
  undefined4 uStack_18;
  undefined1 *puStack_14;
  
  pbVar19 = (byte *)(uint)*param_1;
  if (pbVar19 == (byte *)0x0) {
    return (byte *)0x0;
  }
  uVar2 = func_0x0c4c85b0();
  if (uVar2 < 0xb) {
    *(char *)(unaff_r7 + 0xc) = (char)(uVar2 << 1);
    iVar13 = unaff_r7 + 0xd;
    if (uVar2 != 0) goto LAB_0c3113a6;
  }
  else {
    uVar7 = uVar2 + 0x10 & 0xfffffff0;
    iVar13 = FUN_0c689664(uVar7);
    pbVar19 = (byte *)(uVar7 | 1);
    *(byte **)(unaff_r7 + 0xc) = pbVar19;
    *(uint *)(unaff_r7 + 0x10) = uVar2;
    *(int *)(unaff_r7 + 0x14) = iVar13;
LAB_0c3113a6:
    iVar13 = func_0x0c4c8db0(iVar13);
  }
  iVar14 = 0;
  *(undefined1 *)(iVar13 + uVar2) = 0;
  FUN_0c151d08(unaff_r7 + 0x18);
  uVar3 = FUN_0c151908(unaff_r7 + 0x18,0x200f7174);
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
  uVar3 = FUN_0c151908(unaff_r7 + 0x18,0x200f6ef8);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  *(undefined2 *)(unaff_r7 + 0x24) = 0x20;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0;
  iVar13 = FUN_0c311038(unaff_r7 + 0x18,0x2cb5ae14,0x2cb5ae53);
  if (iVar13 != 0x2cb5ae53) {
LAB_0c3113ee:
    heapcheck();
    pbVar19[5] = (byte)iVar14;
    puStack_14 = &stack0x0000014c;
    pbStack_74 = &stack0x000002ac;
    uStack_1c = unaff_r7 >> 0x10;
    uStack_18 = 0x2cb5ae53;
    if (extraout_r1 == pbStack_74) {
      return extraout_r1;
    }
    bVar11 = *extraout_r1;
    if (bVar11 != 0x5c) {
      if (bVar11 < 0x5d) {
        if (bVar11 != 0x24) {
          if (bVar11 != 0x28) {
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
            pbVar19 = (byte *)FUN_0c311038(auStack_48,extraout_r1 + 3,pbStack_74);
            iVar14 = iStack_38;
            iVar13 = iRam0000001f;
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
                piVar21 = piStack_28 + 1;
                do {
                  ExclusiveAccess(piVar21);
                  bVar23 = (bool)hasExclusiveAccess(piVar21);
                } while (!bVar23);
                *piVar21 = *piVar21 + 1;
              }
              *(undefined1 *)(puVar5 + 0xd) = 1;
              puVar5[0xc] = iVar13;
              puVar5[0xb] = uStack_24;
            }
            piVar21 = piStack_28;
            *(undefined4 **)(iRam00000033 + 4) = puVar5;
            iRam00000033 = *(undefined4 *)(iRam00000033 + 4);
            iRam0000001f = iRam0000001f + iVar14;
            if ((pbStack_74 != pbVar19) && (*pbVar19 == 0x29)) {
              if ((piStack_28 != (int *)0x0) &&
                 (iVar13 = piStack_28[1], piStack_28[1] = iVar13 + -1, iVar13 == 0)) {
                if (*(code **)(*piStack_28 + 8) == (code *)&UNK_0c3c9229) {
                  if ((int *)piStack_28[3] != (int *)0x0) {
                    (**(code **)(*(int *)piStack_28[3] + 4))();
                  }
                }
                else {
                  (**(code **)(*piStack_28 + 8))(piStack_28);
                }
                FUN_0c15ca60(piVar21);
              }
              FUN_0c150fa0(auStack_48);
              return pbVar19 + 1;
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
            pbVar19 = (byte *)FUN_0c311038(auStack_70,extraout_r1 + 3,pbStack_74);
            iVar14 = iStack_60;
            iVar13 = iRam0000001f;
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
                piVar21 = piStack_50 + 1;
                do {
                  ExclusiveAccess(piVar21);
                  bVar23 = (bool)hasExclusiveAccess(piVar21);
                } while (!bVar23);
                *piVar21 = *piVar21 + 1;
              }
              *(undefined1 *)(puVar5 + 0xd) = 0;
              puVar5[0xc] = iVar13;
              puVar5[0xb] = uStack_4c;
            }
            piVar21 = piStack_50;
            *(undefined4 **)(iRam00000033 + 4) = puVar5;
            iRam00000033 = *(undefined4 *)(iRam00000033 + 4);
            iRam0000001f = iRam0000001f + iVar14;
            if ((pbStack_74 != pbVar19) && (*pbVar19 == 0x29)) {
              if ((piStack_50 != (int *)0x0) &&
                 (iVar13 = piStack_50[1], piStack_50[1] = iVar13 + -1, iVar13 == 0)) {
                if (*(code **)(*piStack_50 + 8) == (code *)&UNK_0c3c9229) {
                  if ((int *)piStack_50[3] != (int *)0x0) {
                    (**(code **)(*(int *)piStack_50[3] + 4))();
                  }
                }
                else {
                  (**(code **)(*piStack_50 + 8))(piStack_50);
                }
                FUN_0c15ca60(piVar21);
              }
              FUN_0c150fa0(auStack_70);
              return pbVar19 + 1;
            }
          }
          uVar3 = 0xc311765;
          pbVar10 = pbStack_74;
          uVar24 = heapcheck();
          pbVar15 = (byte *)((ulonglong)uVar24 >> 0x20);
          pbVar18 = (byte *)uVar24;
          uStack_9c = (uint)auStack_78 >> 0x10;
          uStack_88 = 0;
          uStack_94 = 0xf;
          iVar20 = *(int *)(pbVar18 + 0x24);
          iStack_98 = iVar14;
          puStack_90 = auStack_78;
          pbStack_8c = pbVar19;
          iStack_84 = iVar13;
          uStack_80 = unaff_r11;
          uStack_7c = uVar3;
          pbVar6 = (byte *)FUN_0c311408(pbVar18,pbVar15,pbVar10);
          pbVar19 = pbVar15;
          if (pbVar15 == pbVar6) goto LAB_0c31179a;
          do {
            do {
              pbVar19 = pbVar6;
              pbVar6 = (byte *)FUN_0c311408(pbVar18,pbVar19,pbVar10);
            } while (pbVar19 != pbVar6);
LAB_0c31179a:
            uVar3 = *(undefined4 *)(pbVar18 + 0x24);
            pbVar6 = (byte *)FUN_0c311c5c(pbVar18,pbVar19,pbVar10);
          } while ((pbVar19 != pbVar6) &&
                  (pbVar6 = (byte *)FUN_0c30d420(pbVar18,pbVar6,pbVar10,uVar3), pbVar19 != pbVar6));
          if (pbVar15 == pbVar19) {
            puVar5 = (undefined4 *)FUN_0c689664(8);
            iVar13 = *(int *)(pbVar18 + 0x24);
            if (puVar5 != (undefined4 *)0x0) {
              uVar3 = *(undefined4 *)(iVar13 + 4);
              *puVar5 = 0x2cd006dc;
              puVar5[1] = uVar3;
            }
            *(undefined4 **)(iVar13 + 4) = puVar5;
            *(undefined4 *)(pbVar18 + 0x24) = *(undefined4 *)(*(int *)(pbVar18 + 0x24) + 4);
          }
joined_r0x0c3117d4:
          if ((pbVar10 == pbVar19) || (*pbVar19 != 0x7c)) {
            return pbVar19;
          }
          iVar13 = *(int *)(pbVar18 + 0x24);
          pbVar15 = pbVar19 + 1;
          pbVar6 = pbVar15;
LAB_0c3117ee:
          pbVar19 = pbVar6;
          if (pbVar10 == pbVar19) goto LAB_0c311814;
          bVar11 = *pbVar19;
          if (bVar11 == 0x5c) {
            if (pbVar10 == pbVar19 + 1) goto LAB_0c311814;
            if (pbVar19[1] == 0x62) {
              puVar5 = (undefined4 *)FUN_0c689664(0x18);
              if (puVar5 != (undefined4 *)0x0) {
                puVar5[1] = *(undefined4 *)(*(int *)(pbVar18 + 0x24) + 4);
                *puVar5 = 0x2cd007b8;
                FUN_0c150f80(puVar5 + 2,pbVar18);
                uVar12 = 0;
LAB_0c311938:
                *(undefined1 *)(puVar5 + 5) = uVar12;
                puVar5[4] = *(undefined4 *)(pbVar18 + 8);
                puVar5[3] = *(undefined4 *)(pbVar18 + 4);
              }
            }
            else {
              if (pbVar19[1] != 0x42) goto LAB_0c311814;
              puVar5 = (undefined4 *)FUN_0c689664(0x18);
              if (puVar5 != (undefined4 *)0x0) {
                puVar5[1] = *(undefined4 *)(*(int *)(pbVar18 + 0x24) + 4);
                *puVar5 = 0x2cd007b8;
                FUN_0c150f80(puVar5 + 2,pbVar18);
                uVar12 = 1;
                goto LAB_0c311938;
              }
            }
            pbVar6 = pbVar19 + 2;
            *(undefined4 **)(*(int *)(pbVar18 + 0x24) + 4) = puVar5;
            *(undefined4 *)(pbVar18 + 0x24) = *(undefined4 *)(*(int *)(pbVar18 + 0x24) + 4);
          }
          else {
            if (bVar11 < 0x5d) {
              if (bVar11 != 0x24) {
                if ((((bVar11 != 0x28) || (pbVar10 == pbVar19 + 1)) || (pbVar19[1] != 0x3f)) ||
                   (pbVar10 == pbVar19 + 2)) goto LAB_0c311814;
                if (pbVar19[2] != 0x21) {
                  if (pbVar19[2] != 0x3d) goto LAB_0c311814;
                  FUN_0c151d08(auStack_f0);
                  uStack_ec = FUN_0c151908(auStack_f0,0x200f7174);
                  uStack_e8 = FUN_0c151908(auStack_f0,0x200f6ef8);
                  uStack_e4 = *(undefined2 *)(pbVar18 + 0xc);
                  pbStack_e0 = (byte *)0x0;
                  uStack_dc = 0;
                  uStack_d8 = 0;
                  uStack_d4 = 0;
                  piStack_d0 = (int *)0x0;
                  uStack_cc = 0;
                  pbVar6 = (byte *)FUN_0c311038(auStack_f0,pbVar19 + 3,pbVar10);
                  pbVar1 = pbStack_e0;
                  pbStack_f8 = pbStack_e0;
                  iVar14 = *(int *)(pbVar18 + 0x10);
                  puVar5 = (undefined4 *)FUN_0c689664(0x38);
                  if (puVar5 != (undefined4 *)0x0) {
                    puVar5[1] = *(undefined4 *)(*(int *)(pbVar18 + 0x24) + 4);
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
                      piVar21 = piStack_d0 + 1;
                      do {
                        ExclusiveAccess(piVar21);
                        bVar23 = (bool)hasExclusiveAccess(piVar21);
                      } while (!bVar23);
                      *piVar21 = *piVar21 + 1;
                    }
                    *(undefined1 *)(puVar5 + 0xd) = 0;
                    puVar5[0xc] = iVar14;
                    puVar5[0xb] = uStack_cc;
                  }
                  piVar21 = piStack_d0;
                  *(undefined4 **)(*(int *)(pbVar18 + 0x24) + 4) = puVar5;
                  *(undefined4 *)(pbVar18 + 0x24) = *(undefined4 *)(*(int *)(pbVar18 + 0x24) + 4);
                  *(byte **)(pbVar18 + 0x10) = pbVar1 + *(int *)(pbVar18 + 0x10);
                  if ((pbVar10 == pbVar6) || (*pbVar6 != 0x29)) goto LAB_0c311c44;
                  pbVar6 = pbVar6 + 1;
                  if ((piStack_d0 != (int *)0x0) &&
                     (iVar14 = piStack_d0[1], piStack_d0[1] = iVar14 + -1, iVar14 == 0)) {
                    if (*(code **)(*piStack_d0 + 8) == (code *)&UNK_0c3c9229) {
                      if ((int *)piStack_d0[3] != (int *)0x0) {
                        (**(code **)(*(int *)piStack_d0[3] + 4))();
                      }
                    }
                    else {
                      (**(code **)(*piStack_d0 + 8))(piStack_d0);
                    }
                    FUN_0c15ca60(piVar21);
                  }
                  FUN_0c150fa0(auStack_f0);
                  goto LAB_0c311884;
                }
                FUN_0c151d08(auStack_c8);
                uStack_c4 = FUN_0c151908(auStack_c8,0x200f7174);
                uStack_c0 = FUN_0c151908(auStack_c8,0x200f6ef8);
                uStack_bc = *(undefined2 *)(pbVar18 + 0xc);
                pbStack_b8 = (byte *)0x0;
                uStack_b4 = 0;
                uStack_b0 = 0;
                uStack_ac = 0;
                piStack_a8 = (int *)0x0;
                uStack_a4 = 0;
                pbVar6 = (byte *)FUN_0c311038(auStack_c8,pbVar19 + 3,pbVar10);
                pbVar1 = pbStack_b8;
                pbStack_f8 = pbStack_b8;
                iVar14 = *(int *)(pbVar18 + 0x10);
                puVar5 = (undefined4 *)FUN_0c689664(0x38);
                if (puVar5 != (undefined4 *)0x0) {
                  puVar5[1] = *(undefined4 *)(*(int *)(pbVar18 + 0x24) + 4);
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
                    piVar21 = piStack_a8 + 1;
                    do {
                      ExclusiveAccess(piVar21);
                      bVar23 = (bool)hasExclusiveAccess(piVar21);
                    } while (!bVar23);
                    *piVar21 = *piVar21 + 1;
                  }
                  *(undefined1 *)(puVar5 + 0xd) = 1;
                  puVar5[0xc] = iVar14;
                  puVar5[0xb] = uStack_a4;
                }
                piVar21 = piStack_a8;
                *(undefined4 **)(*(int *)(pbVar18 + 0x24) + 4) = puVar5;
                *(undefined4 *)(pbVar18 + 0x24) = *(undefined4 *)(*(int *)(pbVar18 + 0x24) + 4);
                *(byte **)(pbVar18 + 0x10) = pbVar1 + *(int *)(pbVar18 + 0x10);
                if ((pbVar10 == pbVar6) || (*pbVar6 != 0x29)) {
LAB_0c311c44:
                  heapcheck();
                  *(char *)(iVar14 + 5) = (char)pbVar19;
                  iVar13 = (int)pbStack_f8 * -0x80000000;
                  if (extraout_r1_00 == pbStack_f8) {
                    return extraout_r1_00;
                  }
                  uVar2 = (uint)*extraout_r1_00;
                  pbStack_64 = pbStack_f8;
                  if (uVar2 < 0x5d) {
                    if (uVar2 < 0x28) {
                      if (uVar2 < 0x24) goto LAB_0c311d6a;
                    }
                    else {
                      pbVar18 = pbStack_f8;
                      switch(uVar2) {
                      case 0x28:
                        pbVar6 = extraout_r1_00 + 1;
                        if (pbStack_f8 == pbVar6) goto LAB_0c311dd6;
                        if (((pbStack_f8 == extraout_r1_00 + 2) || (extraout_r1_00[1] != 0x3f)) ||
                           (extraout_r1_00[2] != 0x3a)) {
                          pbVar19 = pbVar6;
                          if ((int)((uint)*(ushort *)(iVar13 + 0xc) << 0x1e) < 0) goto LAB_0c311cea;
                          puVar5 = (undefined4 *)FUN_0c689664(0xc);
                          if (puVar5 == (undefined4 *)0x0) goto code_r0x0c311dda;
                          iVar14 = *(int *)(iVar13 + 0x24);
                          iVar20 = *(int *)(iVar13 + 0x10) + 1;
                          *(int *)(iVar13 + 0x10) = iVar20;
                          puVar5[1] = *(undefined4 *)(iVar14 + 4);
                          puVar5[2] = iVar20;
                          *puVar5 = 0x2cd00788;
                          goto LAB_0c311dac;
                        }
                        *(int *)(iVar13 + 0x18) = *(int *)(iVar13 + 0x18) + 1;
                        pbVar19 = (byte *)FUN_0c311768(iVar13,extraout_r1_00 + 3,pbStack_f8);
                        if ((pbStack_f8 == pbVar19) || (*pbVar19 != 0x29)) {
LAB_0c311dd6:
                          do {
                            puVar5 = (undefined4 *)heapcheck();
                            pbStack_f8 = pbVar18;
code_r0x0c311dda:
                            iVar14 = *(int *)(iVar13 + 0x24);
LAB_0c311dac:
                            *(undefined4 **)(iVar14 + 4) = puVar5;
                            *(undefined4 *)(iVar13 + 0x24) =
                                 *(undefined4 *)(*(int *)(iVar13 + 0x24) + 4);
                            pbVar19 = pbVar6;
LAB_0c311cea:
                            *(int *)(iVar13 + 0x18) = *(int *)(iVar13 + 0x18) + 1;
                            pbVar6 = *(byte **)(iVar13 + 0x10);
                            pbVar19 = (byte *)FUN_0c311768(iVar13,pbVar19,pbStack_f8);
                            pbVar18 = pbStack_f8;
                          } while ((pbStack_f8 == pbVar19) || (*pbVar19 != 0x29));
                          if (-1 < (int)((uint)*(ushort *)(iVar13 + 0xc) << 0x1e)) {
                            puVar5 = (undefined4 *)FUN_0c689664(0xc);
                            iVar14 = *(int *)(iVar13 + 0x24);
                            if (puVar5 != (undefined4 *)0x0) {
                              puVar5[1] = *(undefined4 *)(iVar14 + 4);
                              puVar5[2] = pbVar6;
                              *puVar5 = 0x2cd007a0;
                            }
                            *(undefined4 **)(iVar14 + 4) = puVar5;
                            *(undefined4 *)(iVar13 + 0x24) =
                                 *(undefined4 *)(*(int *)(iVar13 + 0x24) + 4);
                          }
                        }
                        *(int *)(iVar13 + 0x18) = *(int *)(iVar13 + 0x18) + -1;
                        return pbVar19 + 1;
                      default:
                        if (0x3f < uVar2) goto LAB_0c311d6a;
                        break;
                      case 0x2a:
                      case 0x2b:
                      case 0x3f:
                        goto LAB_0c311dd6;
                      case 0x2e:
                        puVar5 = (undefined4 *)FUN_0c689664(8);
                        iVar14 = *(int *)(iVar13 + 0x24);
                        if (puVar5 != (undefined4 *)0x0) {
                          uVar3 = *(undefined4 *)(iVar14 + 4);
                          *puVar5 = 0x2cd006ac;
                          puVar5[1] = uVar3;
                        }
                        *(undefined4 **)(iVar14 + 4) = puVar5;
                        *(undefined4 *)(iVar13 + 0x24) =
                             *(undefined4 *)(*(int *)(iVar13 + 0x24) + 4);
                        return extraout_r1_00 + 1;
                      case 0x5b:
                        pbVar19 = (byte *)FUN_0c3100e0(iVar13,extraout_r1_00,pbStack_f8);
                        return pbVar19;
                      case 0x5c:
                        pbVar19 = (byte *)FUN_0c30e0c0(iVar13,extraout_r1_00,pbStack_f8);
                        return pbVar19;
                      }
                    }
                    if ((int)((0x80004e1U >> (uVar2 - 0x24 & 0xff)) << 0x1f) < 0) {
                      return extraout_r1_00;
                    }
                  }
                  else {
                    if (uVar2 == 0x7b) goto LAB_0c311dd6;
                    if (uVar2 < 0x5f) {
                      return extraout_r1_00;
                    }
                    if (uVar2 - 0x7b < 3) {
                      return extraout_r1_00;
                    }
                  }
LAB_0c311d6a:
                  FUN_0c30dcd4(iVar13);
                  return extraout_r1_00 + 1;
                }
                pbVar6 = pbVar6 + 1;
                if ((piStack_a8 != (int *)0x0) &&
                   (iVar14 = piStack_a8[1], piStack_a8[1] = iVar14 + -1, iVar14 == 0)) {
                  if (*(code **)(*piStack_a8 + 8) == (code *)&UNK_0c3c9229) {
                    if ((int *)piStack_a8[3] != (int *)0x0) {
                      (**(code **)(*(int *)piStack_a8[3] + 4))();
                    }
                  }
                  else {
                    (**(code **)(*piStack_a8 + 8))(piStack_a8);
                  }
                  FUN_0c15ca60(piVar21);
                }
                FUN_0c150fa0(auStack_c8);
                goto LAB_0c311884;
              }
              puVar5 = (undefined4 *)FUN_0c689664(0xc);
              if (puVar5 == (undefined4 *)0x0) {
LAB_0c311c3c:
                iVar14 = *(int *)(pbVar18 + 0x24);
              }
              else {
                uVar2 = (uint)*(ushort *)(pbVar18 + 0xc);
                iVar14 = *(int *)(pbVar18 + 0x24);
                bVar23 = (*(ushort *)(pbVar18 + 0xc) & 0x1f0) != 0;
                if (bVar23) {
                  uVar2 = 0;
                }
                uVar3 = *(undefined4 *)(iVar14 + 4);
                if (!bVar23) {
                  uVar2 = (uVar2 << 0x15) >> 0x1f;
                }
                *puVar5 = 0x2cd00770;
                puVar5[1] = uVar3;
                *(char *)(puVar5 + 2) = (char)uVar2;
              }
            }
            else {
              if (bVar11 != 0x5e) goto LAB_0c311814;
              puVar5 = (undefined4 *)FUN_0c689664(0xc);
              if (puVar5 == (undefined4 *)0x0) goto LAB_0c311c3c;
              uVar2 = (uint)*(ushort *)(pbVar18 + 0xc);
              iVar14 = *(int *)(pbVar18 + 0x24);
              bVar23 = (*(ushort *)(pbVar18 + 0xc) & 0x1f0) != 0;
              if (bVar23) {
                uVar2 = 0;
              }
              uVar3 = *(undefined4 *)(iVar14 + 4);
              if (!bVar23) {
                uVar2 = (uVar2 << 0x15) >> 0x1f;
              }
              *puVar5 = 0x2cd00758;
              puVar5[1] = uVar3;
              *(char *)(puVar5 + 2) = (char)uVar2;
            }
            *(undefined4 **)(iVar14 + 4) = puVar5;
            pbVar6 = pbVar19 + 1;
            *(undefined4 *)(pbVar18 + 0x24) = *(undefined4 *)(*(int *)(pbVar18 + 0x24) + 4);
          }
LAB_0c311884:
          if (pbVar19 != pbVar6) goto LAB_0c3117ee;
LAB_0c311814:
          uVar3 = *(undefined4 *)(pbVar18 + 0x24);
          pbVar6 = (byte *)FUN_0c311c5c(pbVar18,pbVar19,pbVar10);
          if ((pbVar19 == pbVar6) ||
             (pbVar6 = (byte *)FUN_0c30d420(pbVar18,pbVar6,pbVar10,uVar3), pbVar19 == pbVar6))
          goto LAB_0c31188c;
          goto LAB_0c3117ee;
        }
        puVar5 = (undefined4 *)FUN_0c689664(0xc);
        iVar13 = iRam00000033;
        if (puVar5 != (undefined4 *)0x0) {
          if ((uRam0000001b & 0x1f0) == 0) {
            bVar11 = (byte)(((uint)uRam0000001b << 0x15) >> 0x1f);
          }
          else {
            bVar11 = 0;
          }
          uVar3 = *(undefined4 *)(iRam00000033 + 4);
          *(byte *)(puVar5 + 2) = bVar11;
          puVar5[1] = uVar3;
          *puVar5 = 0x2cd00770;
        }
      }
      else {
        if (bVar11 != 0x5e) {
          return extraout_r1;
        }
        puVar5 = (undefined4 *)FUN_0c689664(0xc);
        iVar13 = iRam00000033;
        if (puVar5 != (undefined4 *)0x0) {
          if ((uRam0000001b & 0x1f0) == 0) {
            bVar11 = (byte)(((uint)uRam0000001b << 0x15) >> 0x1f);
          }
          else {
            bVar11 = 0;
          }
          uVar3 = *(undefined4 *)(iRam00000033 + 4);
          *(byte *)(puVar5 + 2) = bVar11;
          puVar5[1] = uVar3;
          *puVar5 = 0x2cd00758;
        }
      }
      *(undefined4 **)(iVar13 + 4) = puVar5;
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
      uVar12 = 0;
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
      uVar12 = 1;
    }
    uVar3 = uRam00000017;
    puVar5[3] = uRam00000013;
    puVar5[4] = uVar3;
    *(undefined1 *)(puVar5 + 5) = uVar12;
LAB_0c3114de:
    *(undefined4 **)(iRam00000033 + 4) = puVar5;
    iRam00000033 = *(undefined4 *)(iRam00000033 + 4);
    return extraout_r1 + 2;
  }
  unaff_r11 = 0;
  if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
    uVar2 = *(uint *)(unaff_r7 + 0x10);
    iVar14 = *(int *)(unaff_r7 + 0x14);
  }
  else {
    iVar14 = unaff_r7 + 0xd;
    uVar2 = (uint)(*(byte *)(unaff_r7 + 0xc) >> 1);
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
  pbVar19 = (byte *)FUN_0c30d084(unaff_r7 + 0x18,iVar14,uVar2 + iVar14,unaff_r7 + 0x40);
  piVar21 = *(int **)(unaff_r7 + 0x40);
  iVar13 = *(int *)(unaff_r7 + 0x44) - (int)piVar21;
  if (iVar13 == 0) {
    uVar2 = (uint)*(byte *)(unaff_r7 + 0x6c);
    if (piVar21 == (int *)0x0) {
      if (pbVar19 != (byte *)0x0) {
        pbVar19 = (byte *)(uVar2 ^ 1);
      }
      goto LAB_0c311248;
    }
    piVar16 = (int *)0x0;
    piVar4 = (int *)0x0;
LAB_0c311226:
    FUN_0c688864(piVar21,*(int *)(unaff_r7 + 0x48) - (int)piVar21);
LAB_0c311232:
    if (pbVar19 != (byte *)0x0) {
      pbVar19 = (byte *)(uVar2 ^ 1);
    }
    if (piVar4 == (int *)0x0) goto LAB_0c311248;
  }
  else {
    iVar20 = *(int *)(unaff_r7 + 0x58);
    if (iVar13 < 0) goto LAB_0c3113ee;
    *(int *)(unaff_r7 + 4) = iVar13;
    piVar4 = (int *)FUN_0c689664(iVar13);
    iVar13 = *(int *)(unaff_r7 + 4);
    piVar16 = (int *)((int)piVar4 + iVar13);
    piVar9 = piVar4;
    if (piVar4 == piVar16) {
LAB_0c311354:
      uVar2 = (uint)*(byte *)(unaff_r7 + 0x6c);
      if (piVar21 != (int *)0x0) {
        FUN_0c688864(piVar21,*(int *)(unaff_r7 + 0x48) - (int)piVar21);
      }
      goto LAB_0c311232;
    }
    do {
      if (piVar9 != (int *)0x0) {
        *piVar9 = 0;
        piVar9[1] = 0;
        *(undefined1 *)(piVar9 + 2) = 0;
      }
      piVar9 = piVar9 + 3;
    } while (piVar16 != piVar9);
    iVar17 = ((iVar13 - 0xcU >> 2) * 0x2aaaaaab & 0x3fffffff) + 1;
    piVar16 = piVar4 + iVar17 * 3;
    uVar2 = (iVar17 * 0xc >> 2) * -0x55555555;
    if (piVar4 != piVar16) {
      uVar7 = (iVar13 >> 2) * -0x55555555;
      if (uVar7 != 0) {
        uVar8 = uVar7;
        if (uVar2 <= uVar7) {
          uVar8 = uVar2;
        }
        uVar7 = 0;
        piVar9 = piVar4;
        piVar22 = piVar21;
        do {
          uVar7 = uVar7 + 1;
          *piVar9 = (*piVar22 - iVar20) + iVar14;
          piVar9[1] = (piVar22[1] - iVar20) + iVar14;
          *(char *)(piVar9 + 2) = (char)piVar22[2];
          piVar22 = piVar22 + 3;
          piVar9 = piVar9 + 3;
        } while (uVar7 < uVar8);
        if (uVar2 <= uVar7) goto LAB_0c311354;
      }
      iVar17 = *(int *)(unaff_r7 + 0x50);
      iVar13 = *(int *)(unaff_r7 + 0x4c);
      uVar12 = *(undefined1 *)(unaff_r7 + 0x54);
      piVar9 = piVar4 + uVar7 * 3;
      do {
        uVar7 = uVar7 + 1;
        *piVar9 = iVar14 + (iVar13 - iVar20);
        piVar9[1] = (iVar17 - iVar20) + iVar14;
        *(undefined1 *)(piVar9 + 2) = uVar12;
        piVar9 = piVar9 + 3;
      } while (uVar7 <= uVar2 && uVar2 - uVar7 != 0);
      goto LAB_0c311354;
    }
    uVar2 = (uint)*(byte *)(unaff_r7 + 0x6c);
    if (piVar21 != (int *)0x0) goto LAB_0c311226;
    if (pbVar19 != (byte *)0x0) {
      pbVar19 = (byte *)(uVar2 ^ 1);
    }
  }
  FUN_0c688864(piVar4,(int)piVar16 - (int)piVar4);
LAB_0c311248:
  piVar21 = *(int **)(unaff_r7 + 0x38);
  if ((piVar21 != (int *)0x0) && (iVar13 = piVar21[1], piVar21[1] = iVar13 + -1, iVar13 == 0)) {
    if (*(code **)(*piVar21 + 8) == (code *)&UNK_0c3c9229) {
      if ((int *)piVar21[3] != (int *)0x0) {
        (**(code **)(*(int *)piVar21[3] + 4))();
      }
    }
    else {
      (**(code **)(*piVar21 + 8))(piVar21);
    }
    FUN_0c15ca60(piVar21);
  }
  FUN_0c150fa0(unaff_r7 + 0x18);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f)) {
    return pbVar19;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x14),*(uint *)(unaff_r7 + 0xc) & 0xfffffffe);
  return pbVar19;
LAB_0c31188c:
  if (pbVar15 == pbVar19) {
    puVar5 = (undefined4 *)FUN_0c689664(8);
    iVar14 = *(int *)(pbVar18 + 0x24);
    if (puVar5 != (undefined4 *)0x0) {
      uVar3 = *(undefined4 *)(iVar14 + 4);
      *puVar5 = 0x2cd006dc;
      puVar5[1] = uVar3;
    }
    *(undefined4 **)(iVar14 + 4) = puVar5;
    *(undefined4 *)(pbVar18 + 0x24) = *(undefined4 *)(*(int *)(pbVar18 + 0x24) + 4);
  }
  puVar5 = (undefined4 *)FUN_0c689664(0xc);
  if (puVar5 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(iVar13 + 4);
    puVar5[1] = *(undefined4 *)(iVar20 + 4);
    puVar5[2] = uVar3;
    *puVar5 = 0x2cd00728;
  }
  *(undefined4 **)(iVar20 + 4) = puVar5;
  *(undefined4 *)(iVar13 + 4) = 0;
  puVar5 = (undefined4 *)FUN_0c689664(8);
  if (puVar5 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(*(int *)(pbVar18 + 0x24) + 4);
    *puVar5 = 0x2cd006dc;
    puVar5[1] = uVar3;
  }
  *(undefined4 **)(iVar13 + 4) = puVar5;
  *(undefined4 *)(*(int *)(pbVar18 + 0x24) + 4) = 0;
  puVar5 = (undefined4 *)FUN_0c689664(8);
  if (puVar5 == (undefined4 *)0x0) {
    iVar14 = *(int *)(pbVar18 + 0x24);
  }
  else {
    uVar3 = *(undefined4 *)(iVar13 + 4);
    iVar14 = *(int *)(pbVar18 + 0x24);
    *puVar5 = 0x2cd00740;
    puVar5[1] = uVar3;
  }
  *(undefined4 **)(iVar14 + 4) = puVar5;
  *(undefined4 *)(pbVar18 + 0x24) = *(undefined4 *)(iVar13 + 4);
  goto joined_r0x0c3117d4;
}


