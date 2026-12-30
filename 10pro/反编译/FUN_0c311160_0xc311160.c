// FUN_0c311160 @ 0xc311160  (thumb)

byte * FUN_0c311160(void)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  byte *extraout_r1;
  byte *extraout_r1_00;
  uint uVar10;
  int *piVar11;
  byte *pbVar12;
  byte bVar13;
  undefined1 uVar14;
  int in_r3;
  int iVar15;
  byte *pbVar16;
  int unaff_r5;
  int *piVar17;
  int iVar18;
  byte *pbVar19;
  byte *unaff_r6;
  uint unaff_r7;
  int iVar20;
  int *piVar21;
  undefined4 unaff_r11;
  int *piVar22;
  char in_ZR;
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
  
  if (in_ZR == '\0') {
    in_r3 = func_0x0c4c8db0(in_r3);
  }
  iVar15 = 0;
  *(undefined1 *)(in_r3 + unaff_r5) = 0;
  FUN_0c151d08(unaff_r7 + 0x18);
  uVar2 = FUN_0c151908(unaff_r7 + 0x18,0x200f7174);
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar2;
  uVar2 = FUN_0c151908(unaff_r7 + 0x18,0x200f6ef8);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  *(undefined2 *)(unaff_r7 + 0x24) = 0x20;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0;
  iVar3 = FUN_0c311038(unaff_r7 + 0x18,0x2cb5ae14,0x2cb5ae53);
  if (iVar3 != 0x2cb5ae53) {
LAB_0c3113ee:
    heapcheck();
    unaff_r6[5] = (byte)iVar15;
    puStack_14 = &stack0x0000014c;
    pbStack_74 = &stack0x000002ac;
    uStack_1c = unaff_r7 >> 0x10;
    uStack_18 = 0x2cb5ae53;
    if (extraout_r1 == pbStack_74) {
      return extraout_r1;
    }
    bVar13 = *extraout_r1;
    if (bVar13 != 0x5c) {
      if (bVar13 < 0x5d) {
        if (bVar13 != 0x24) {
          if (bVar13 != 0x28) {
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
            pbVar5 = (byte *)FUN_0c311038(auStack_48,extraout_r1 + 3,pbStack_74);
            iVar3 = iStack_38;
            iVar15 = iRam0000001f;
            puVar6 = (undefined4 *)FUN_0c689664(0x38);
            if (puVar6 != (undefined4 *)0x0) {
              puVar6[1] = *(undefined4 *)(iRam00000033 + 4);
              *puVar6 = 0x2cd007d0;
              FUN_0c150f80(puVar6 + 2,auStack_48);
              puVar6[4] = uStack_40;
              puVar6[3] = uStack_44;
              *(ushort *)(puVar6 + 5) = uStack_3c;
              puVar6[7] = uStack_34;
              puVar6[6] = iStack_38;
              puVar6[8] = uStack_30;
              puVar6[9] = uStack_2c;
              puVar6[10] = piStack_28;
              if (piStack_28 != (int *)0x0) {
                piVar21 = piStack_28 + 1;
                do {
                  ExclusiveAccess(piVar21);
                  bVar23 = (bool)hasExclusiveAccess(piVar21);
                } while (!bVar23);
                *piVar21 = *piVar21 + 1;
              }
              *(undefined1 *)(puVar6 + 0xd) = 1;
              puVar6[0xc] = iVar15;
              puVar6[0xb] = uStack_24;
            }
            piVar21 = piStack_28;
            *(undefined4 **)(iRam00000033 + 4) = puVar6;
            iRam00000033 = *(undefined4 *)(iRam00000033 + 4);
            iRam0000001f = iRam0000001f + iVar3;
            if ((pbStack_74 != pbVar5) && (*pbVar5 == 0x29)) {
              if ((piStack_28 != (int *)0x0) &&
                 (iVar15 = piStack_28[1], piStack_28[1] = iVar15 + -1, iVar15 == 0)) {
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
              return pbVar5 + 1;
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
            pbVar5 = (byte *)FUN_0c311038(auStack_70,extraout_r1 + 3,pbStack_74);
            iVar3 = iStack_60;
            iVar15 = iRam0000001f;
            puVar6 = (undefined4 *)FUN_0c689664(0x38);
            if (puVar6 != (undefined4 *)0x0) {
              puVar6[1] = *(undefined4 *)(iRam00000033 + 4);
              *puVar6 = 0x2cd007d0;
              FUN_0c150f80(puVar6 + 2,auStack_70);
              puVar6[4] = uStack_68;
              puVar6[3] = uStack_6c;
              *(undefined2 *)(puVar6 + 5) = pbStack_64._0_2_;
              puVar6[7] = uStack_5c;
              puVar6[6] = iStack_60;
              puVar6[8] = uStack_58;
              puVar6[9] = uStack_54;
              puVar6[10] = piStack_50;
              if (piStack_50 != (int *)0x0) {
                piVar21 = piStack_50 + 1;
                do {
                  ExclusiveAccess(piVar21);
                  bVar23 = (bool)hasExclusiveAccess(piVar21);
                } while (!bVar23);
                *piVar21 = *piVar21 + 1;
              }
              *(undefined1 *)(puVar6 + 0xd) = 0;
              puVar6[0xc] = iVar15;
              puVar6[0xb] = uStack_4c;
            }
            piVar21 = piStack_50;
            *(undefined4 **)(iRam00000033 + 4) = puVar6;
            iRam00000033 = *(undefined4 *)(iRam00000033 + 4);
            iRam0000001f = iRam0000001f + iVar3;
            if ((pbStack_74 != pbVar5) && (*pbVar5 == 0x29)) {
              if ((piStack_50 != (int *)0x0) &&
                 (iVar15 = piStack_50[1], piStack_50[1] = iVar15 + -1, iVar15 == 0)) {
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
              return pbVar5 + 1;
            }
          }
          uVar2 = 0xc311765;
          pbVar12 = pbStack_74;
          uVar24 = heapcheck();
          pbVar16 = (byte *)((ulonglong)uVar24 >> 0x20);
          pbVar19 = (byte *)uVar24;
          uStack_9c = (uint)auStack_78 >> 0x10;
          uStack_88 = 0;
          uStack_94 = 0xf;
          iVar20 = *(int *)(pbVar19 + 0x24);
          iStack_98 = iVar3;
          puStack_90 = auStack_78;
          pbStack_8c = pbVar5;
          iStack_84 = iVar15;
          uStack_80 = unaff_r11;
          uStack_7c = uVar2;
          pbVar7 = (byte *)FUN_0c311408(pbVar19,pbVar16,pbVar12);
          pbVar5 = pbVar16;
          if (pbVar16 == pbVar7) goto LAB_0c31179a;
          do {
            do {
              pbVar5 = pbVar7;
              pbVar7 = (byte *)FUN_0c311408(pbVar19,pbVar5,pbVar12);
            } while (pbVar5 != pbVar7);
LAB_0c31179a:
            uVar2 = *(undefined4 *)(pbVar19 + 0x24);
            pbVar7 = (byte *)FUN_0c311c5c(pbVar19,pbVar5,pbVar12);
          } while ((pbVar5 != pbVar7) &&
                  (pbVar7 = (byte *)FUN_0c30d420(pbVar19,pbVar7,pbVar12,uVar2), pbVar5 != pbVar7));
          if (pbVar16 == pbVar5) {
            puVar6 = (undefined4 *)FUN_0c689664(8);
            iVar15 = *(int *)(pbVar19 + 0x24);
            if (puVar6 != (undefined4 *)0x0) {
              uVar2 = *(undefined4 *)(iVar15 + 4);
              *puVar6 = 0x2cd006dc;
              puVar6[1] = uVar2;
            }
            *(undefined4 **)(iVar15 + 4) = puVar6;
            *(undefined4 *)(pbVar19 + 0x24) = *(undefined4 *)(*(int *)(pbVar19 + 0x24) + 4);
          }
joined_r0x0c3117d4:
          if ((pbVar12 == pbVar5) || (*pbVar5 != 0x7c)) {
            return pbVar5;
          }
          iVar15 = *(int *)(pbVar19 + 0x24);
          pbVar16 = pbVar5 + 1;
          pbVar7 = pbVar16;
LAB_0c3117ee:
          pbVar5 = pbVar7;
          if (pbVar12 == pbVar5) goto LAB_0c311814;
          bVar13 = *pbVar5;
          if (bVar13 == 0x5c) {
            if (pbVar12 == pbVar5 + 1) goto LAB_0c311814;
            if (pbVar5[1] == 0x62) {
              puVar6 = (undefined4 *)FUN_0c689664(0x18);
              if (puVar6 != (undefined4 *)0x0) {
                puVar6[1] = *(undefined4 *)(*(int *)(pbVar19 + 0x24) + 4);
                *puVar6 = 0x2cd007b8;
                FUN_0c150f80(puVar6 + 2,pbVar19);
                uVar14 = 0;
LAB_0c311938:
                *(undefined1 *)(puVar6 + 5) = uVar14;
                puVar6[4] = *(undefined4 *)(pbVar19 + 8);
                puVar6[3] = *(undefined4 *)(pbVar19 + 4);
              }
            }
            else {
              if (pbVar5[1] != 0x42) goto LAB_0c311814;
              puVar6 = (undefined4 *)FUN_0c689664(0x18);
              if (puVar6 != (undefined4 *)0x0) {
                puVar6[1] = *(undefined4 *)(*(int *)(pbVar19 + 0x24) + 4);
                *puVar6 = 0x2cd007b8;
                FUN_0c150f80(puVar6 + 2,pbVar19);
                uVar14 = 1;
                goto LAB_0c311938;
              }
            }
            pbVar7 = pbVar5 + 2;
            *(undefined4 **)(*(int *)(pbVar19 + 0x24) + 4) = puVar6;
            *(undefined4 *)(pbVar19 + 0x24) = *(undefined4 *)(*(int *)(pbVar19 + 0x24) + 4);
          }
          else {
            if (bVar13 < 0x5d) {
              if (bVar13 != 0x24) {
                if ((((bVar13 != 0x28) || (pbVar12 == pbVar5 + 1)) || (pbVar5[1] != 0x3f)) ||
                   (pbVar12 == pbVar5 + 2)) goto LAB_0c311814;
                if (pbVar5[2] != 0x21) {
                  if (pbVar5[2] != 0x3d) goto LAB_0c311814;
                  FUN_0c151d08(auStack_f0);
                  uStack_ec = FUN_0c151908(auStack_f0,0x200f7174);
                  uStack_e8 = FUN_0c151908(auStack_f0,0x200f6ef8);
                  uStack_e4 = *(undefined2 *)(pbVar19 + 0xc);
                  pbStack_e0 = (byte *)0x0;
                  uStack_dc = 0;
                  uStack_d8 = 0;
                  uStack_d4 = 0;
                  piStack_d0 = (int *)0x0;
                  uStack_cc = 0;
                  pbVar7 = (byte *)FUN_0c311038(auStack_f0,pbVar5 + 3,pbVar12);
                  pbVar1 = pbStack_e0;
                  pbStack_f8 = pbStack_e0;
                  iVar3 = *(int *)(pbVar19 + 0x10);
                  puVar6 = (undefined4 *)FUN_0c689664(0x38);
                  if (puVar6 != (undefined4 *)0x0) {
                    puVar6[1] = *(undefined4 *)(*(int *)(pbVar19 + 0x24) + 4);
                    *puVar6 = 0x2cd007d0;
                    FUN_0c150f80(puVar6 + 2,auStack_f0);
                    puVar6[4] = uStack_e8;
                    puVar6[3] = uStack_ec;
                    *(undefined2 *)(puVar6 + 5) = uStack_e4;
                    puVar6[7] = uStack_dc;
                    puVar6[6] = pbStack_e0;
                    puVar6[8] = uStack_d8;
                    puVar6[9] = uStack_d4;
                    puVar6[10] = piStack_d0;
                    if (piStack_d0 != (int *)0x0) {
                      piVar21 = piStack_d0 + 1;
                      do {
                        ExclusiveAccess(piVar21);
                        bVar23 = (bool)hasExclusiveAccess(piVar21);
                      } while (!bVar23);
                      *piVar21 = *piVar21 + 1;
                    }
                    *(undefined1 *)(puVar6 + 0xd) = 0;
                    puVar6[0xc] = iVar3;
                    puVar6[0xb] = uStack_cc;
                  }
                  piVar21 = piStack_d0;
                  *(undefined4 **)(*(int *)(pbVar19 + 0x24) + 4) = puVar6;
                  *(undefined4 *)(pbVar19 + 0x24) = *(undefined4 *)(*(int *)(pbVar19 + 0x24) + 4);
                  *(byte **)(pbVar19 + 0x10) = pbVar1 + *(int *)(pbVar19 + 0x10);
                  if ((pbVar12 == pbVar7) || (*pbVar7 != 0x29)) goto LAB_0c311c44;
                  pbVar7 = pbVar7 + 1;
                  if ((piStack_d0 != (int *)0x0) &&
                     (iVar3 = piStack_d0[1], piStack_d0[1] = iVar3 + -1, iVar3 == 0)) {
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
                uStack_bc = *(undefined2 *)(pbVar19 + 0xc);
                pbStack_b8 = (byte *)0x0;
                uStack_b4 = 0;
                uStack_b0 = 0;
                uStack_ac = 0;
                piStack_a8 = (int *)0x0;
                uStack_a4 = 0;
                pbVar7 = (byte *)FUN_0c311038(auStack_c8,pbVar5 + 3,pbVar12);
                pbVar1 = pbStack_b8;
                pbStack_f8 = pbStack_b8;
                iVar3 = *(int *)(pbVar19 + 0x10);
                puVar6 = (undefined4 *)FUN_0c689664(0x38);
                if (puVar6 != (undefined4 *)0x0) {
                  puVar6[1] = *(undefined4 *)(*(int *)(pbVar19 + 0x24) + 4);
                  *puVar6 = 0x2cd007d0;
                  FUN_0c150f80(puVar6 + 2,auStack_c8);
                  puVar6[4] = uStack_c0;
                  puVar6[3] = uStack_c4;
                  *(undefined2 *)(puVar6 + 5) = uStack_bc;
                  puVar6[7] = uStack_b4;
                  puVar6[6] = pbStack_b8;
                  puVar6[8] = uStack_b0;
                  puVar6[9] = uStack_ac;
                  puVar6[10] = piStack_a8;
                  if (piStack_a8 != (int *)0x0) {
                    piVar21 = piStack_a8 + 1;
                    do {
                      ExclusiveAccess(piVar21);
                      bVar23 = (bool)hasExclusiveAccess(piVar21);
                    } while (!bVar23);
                    *piVar21 = *piVar21 + 1;
                  }
                  *(undefined1 *)(puVar6 + 0xd) = 1;
                  puVar6[0xc] = iVar3;
                  puVar6[0xb] = uStack_a4;
                }
                piVar21 = piStack_a8;
                *(undefined4 **)(*(int *)(pbVar19 + 0x24) + 4) = puVar6;
                *(undefined4 *)(pbVar19 + 0x24) = *(undefined4 *)(*(int *)(pbVar19 + 0x24) + 4);
                *(byte **)(pbVar19 + 0x10) = pbVar1 + *(int *)(pbVar19 + 0x10);
                if ((pbVar12 == pbVar7) || (*pbVar7 != 0x29)) {
LAB_0c311c44:
                  heapcheck();
                  *(char *)(iVar3 + 5) = (char)pbVar5;
                  iVar15 = (int)pbStack_f8 * -0x80000000;
                  if (extraout_r1_00 == pbStack_f8) {
                    return extraout_r1_00;
                  }
                  uVar10 = (uint)*extraout_r1_00;
                  pbStack_64 = pbStack_f8;
                  if (uVar10 < 0x5d) {
                    if (uVar10 < 0x28) {
                      if (uVar10 < 0x24) goto LAB_0c311d6a;
                    }
                    else {
                      pbVar19 = pbStack_f8;
                      switch(uVar10) {
                      case 0x28:
                        pbVar7 = extraout_r1_00 + 1;
                        if (pbStack_f8 == pbVar7) goto LAB_0c311dd6;
                        if (((pbStack_f8 == extraout_r1_00 + 2) || (extraout_r1_00[1] != 0x3f)) ||
                           (extraout_r1_00[2] != 0x3a)) {
                          pbVar5 = pbVar7;
                          if ((int)((uint)*(ushort *)(iVar15 + 0xc) << 0x1e) < 0) goto LAB_0c311cea;
                          puVar6 = (undefined4 *)FUN_0c689664(0xc);
                          if (puVar6 == (undefined4 *)0x0) goto code_r0x0c311dda;
                          iVar3 = *(int *)(iVar15 + 0x24);
                          iVar20 = *(int *)(iVar15 + 0x10) + 1;
                          *(int *)(iVar15 + 0x10) = iVar20;
                          puVar6[1] = *(undefined4 *)(iVar3 + 4);
                          puVar6[2] = iVar20;
                          *puVar6 = 0x2cd00788;
                          goto LAB_0c311dac;
                        }
                        *(int *)(iVar15 + 0x18) = *(int *)(iVar15 + 0x18) + 1;
                        pbVar5 = (byte *)FUN_0c311768(iVar15,extraout_r1_00 + 3,pbStack_f8);
                        if ((pbStack_f8 == pbVar5) || (*pbVar5 != 0x29)) {
LAB_0c311dd6:
                          do {
                            puVar6 = (undefined4 *)heapcheck();
                            pbStack_f8 = pbVar19;
code_r0x0c311dda:
                            iVar3 = *(int *)(iVar15 + 0x24);
LAB_0c311dac:
                            *(undefined4 **)(iVar3 + 4) = puVar6;
                            *(undefined4 *)(iVar15 + 0x24) =
                                 *(undefined4 *)(*(int *)(iVar15 + 0x24) + 4);
                            pbVar5 = pbVar7;
LAB_0c311cea:
                            *(int *)(iVar15 + 0x18) = *(int *)(iVar15 + 0x18) + 1;
                            pbVar7 = *(byte **)(iVar15 + 0x10);
                            pbVar5 = (byte *)FUN_0c311768(iVar15,pbVar5,pbStack_f8);
                            pbVar19 = pbStack_f8;
                          } while ((pbStack_f8 == pbVar5) || (*pbVar5 != 0x29));
                          if (-1 < (int)((uint)*(ushort *)(iVar15 + 0xc) << 0x1e)) {
                            puVar6 = (undefined4 *)FUN_0c689664(0xc);
                            iVar3 = *(int *)(iVar15 + 0x24);
                            if (puVar6 != (undefined4 *)0x0) {
                              puVar6[1] = *(undefined4 *)(iVar3 + 4);
                              puVar6[2] = pbVar7;
                              *puVar6 = 0x2cd007a0;
                            }
                            *(undefined4 **)(iVar3 + 4) = puVar6;
                            *(undefined4 *)(iVar15 + 0x24) =
                                 *(undefined4 *)(*(int *)(iVar15 + 0x24) + 4);
                          }
                        }
                        *(int *)(iVar15 + 0x18) = *(int *)(iVar15 + 0x18) + -1;
                        return pbVar5 + 1;
                      default:
                        if (0x3f < uVar10) goto LAB_0c311d6a;
                        break;
                      case 0x2a:
                      case 0x2b:
                      case 0x3f:
                        goto LAB_0c311dd6;
                      case 0x2e:
                        puVar6 = (undefined4 *)FUN_0c689664(8);
                        iVar3 = *(int *)(iVar15 + 0x24);
                        if (puVar6 != (undefined4 *)0x0) {
                          uVar2 = *(undefined4 *)(iVar3 + 4);
                          *puVar6 = 0x2cd006ac;
                          puVar6[1] = uVar2;
                        }
                        *(undefined4 **)(iVar3 + 4) = puVar6;
                        *(undefined4 *)(iVar15 + 0x24) =
                             *(undefined4 *)(*(int *)(iVar15 + 0x24) + 4);
                        return extraout_r1_00 + 1;
                      case 0x5b:
                        pbVar5 = (byte *)FUN_0c3100e0(iVar15,extraout_r1_00,pbStack_f8);
                        return pbVar5;
                      case 0x5c:
                        pbVar5 = (byte *)FUN_0c30e0c0(iVar15,extraout_r1_00,pbStack_f8);
                        return pbVar5;
                      }
                    }
                    if ((int)((0x80004e1U >> (uVar10 - 0x24 & 0xff)) << 0x1f) < 0) {
                      return extraout_r1_00;
                    }
                  }
                  else {
                    if (uVar10 == 0x7b) goto LAB_0c311dd6;
                    if (uVar10 < 0x5f) {
                      return extraout_r1_00;
                    }
                    if (uVar10 - 0x7b < 3) {
                      return extraout_r1_00;
                    }
                  }
LAB_0c311d6a:
                  FUN_0c30dcd4(iVar15);
                  return extraout_r1_00 + 1;
                }
                pbVar7 = pbVar7 + 1;
                if ((piStack_a8 != (int *)0x0) &&
                   (iVar3 = piStack_a8[1], piStack_a8[1] = iVar3 + -1, iVar3 == 0)) {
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
              puVar6 = (undefined4 *)FUN_0c689664(0xc);
              if (puVar6 == (undefined4 *)0x0) {
LAB_0c311c3c:
                iVar3 = *(int *)(pbVar19 + 0x24);
              }
              else {
                uVar10 = (uint)*(ushort *)(pbVar19 + 0xc);
                iVar3 = *(int *)(pbVar19 + 0x24);
                bVar23 = (*(ushort *)(pbVar19 + 0xc) & 0x1f0) != 0;
                if (bVar23) {
                  uVar10 = 0;
                }
                uVar2 = *(undefined4 *)(iVar3 + 4);
                if (!bVar23) {
                  uVar10 = (uVar10 << 0x15) >> 0x1f;
                }
                *puVar6 = 0x2cd00770;
                puVar6[1] = uVar2;
                *(char *)(puVar6 + 2) = (char)uVar10;
              }
            }
            else {
              if (bVar13 != 0x5e) goto LAB_0c311814;
              puVar6 = (undefined4 *)FUN_0c689664(0xc);
              if (puVar6 == (undefined4 *)0x0) goto LAB_0c311c3c;
              uVar10 = (uint)*(ushort *)(pbVar19 + 0xc);
              iVar3 = *(int *)(pbVar19 + 0x24);
              bVar23 = (*(ushort *)(pbVar19 + 0xc) & 0x1f0) != 0;
              if (bVar23) {
                uVar10 = 0;
              }
              uVar2 = *(undefined4 *)(iVar3 + 4);
              if (!bVar23) {
                uVar10 = (uVar10 << 0x15) >> 0x1f;
              }
              *puVar6 = 0x2cd00758;
              puVar6[1] = uVar2;
              *(char *)(puVar6 + 2) = (char)uVar10;
            }
            *(undefined4 **)(iVar3 + 4) = puVar6;
            pbVar7 = pbVar5 + 1;
            *(undefined4 *)(pbVar19 + 0x24) = *(undefined4 *)(*(int *)(pbVar19 + 0x24) + 4);
          }
LAB_0c311884:
          if (pbVar5 != pbVar7) goto LAB_0c3117ee;
LAB_0c311814:
          uVar2 = *(undefined4 *)(pbVar19 + 0x24);
          pbVar7 = (byte *)FUN_0c311c5c(pbVar19,pbVar5,pbVar12);
          if ((pbVar5 == pbVar7) ||
             (pbVar7 = (byte *)FUN_0c30d420(pbVar19,pbVar7,pbVar12,uVar2), pbVar5 == pbVar7))
          goto LAB_0c31188c;
          goto LAB_0c3117ee;
        }
        puVar6 = (undefined4 *)FUN_0c689664(0xc);
        iVar15 = iRam00000033;
        if (puVar6 != (undefined4 *)0x0) {
          if ((uRam0000001b & 0x1f0) == 0) {
            bVar13 = (byte)(((uint)uRam0000001b << 0x15) >> 0x1f);
          }
          else {
            bVar13 = 0;
          }
          uVar2 = *(undefined4 *)(iRam00000033 + 4);
          *(byte *)(puVar6 + 2) = bVar13;
          puVar6[1] = uVar2;
          *puVar6 = 0x2cd00770;
        }
      }
      else {
        if (bVar13 != 0x5e) {
          return extraout_r1;
        }
        puVar6 = (undefined4 *)FUN_0c689664(0xc);
        iVar15 = iRam00000033;
        if (puVar6 != (undefined4 *)0x0) {
          if ((uRam0000001b & 0x1f0) == 0) {
            bVar13 = (byte)(((uint)uRam0000001b << 0x15) >> 0x1f);
          }
          else {
            bVar13 = 0;
          }
          uVar2 = *(undefined4 *)(iRam00000033 + 4);
          *(byte *)(puVar6 + 2) = bVar13;
          puVar6[1] = uVar2;
          *puVar6 = 0x2cd00758;
        }
      }
      *(undefined4 **)(iVar15 + 4) = puVar6;
      iRam00000033 = *(undefined4 *)(iRam00000033 + 4);
      return extraout_r1 + 1;
    }
    if (pbStack_74 == extraout_r1 + 1) {
      return extraout_r1;
    }
    if (extraout_r1[1] == 0x62) {
      puVar6 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar6 == (undefined4 *)0x0) goto LAB_0c3114de;
      puVar6[1] = *(undefined4 *)(iRam00000033 + 4);
      *puVar6 = 0x2cd007b8;
      FUN_0c150f80(puVar6 + 2,0xf);
      uVar14 = 0;
    }
    else {
      if (extraout_r1[1] != 0x42) {
        return extraout_r1;
      }
      puVar6 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar6 == (undefined4 *)0x0) goto LAB_0c3114de;
      puVar6[1] = *(undefined4 *)(iRam00000033 + 4);
      *puVar6 = 0x2cd007b8;
      FUN_0c150f80(puVar6 + 2,0xf);
      uVar14 = 1;
    }
    uVar2 = uRam00000017;
    puVar6[3] = uRam00000013;
    puVar6[4] = uVar2;
    *(undefined1 *)(puVar6 + 5) = uVar14;
LAB_0c3114de:
    *(undefined4 **)(iRam00000033 + 4) = puVar6;
    iRam00000033 = *(undefined4 *)(iRam00000033 + 4);
    return extraout_r1 + 2;
  }
  unaff_r11 = 0;
  if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
    uVar10 = *(uint *)(unaff_r7 + 0x10);
    iVar15 = *(int *)(unaff_r7 + 0x14);
  }
  else {
    iVar15 = unaff_r7 + 0xd;
    uVar10 = (uint)(*(byte *)(unaff_r7 + 0xc) >> 1);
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
  unaff_r6 = (byte *)FUN_0c30d084(unaff_r7 + 0x18,iVar15,uVar10 + iVar15,unaff_r7 + 0x40);
  piVar21 = *(int **)(unaff_r7 + 0x40);
  iVar3 = *(int *)(unaff_r7 + 0x44) - (int)piVar21;
  if (iVar3 == 0) {
    uVar10 = (uint)*(byte *)(unaff_r7 + 0x6c);
    if (piVar21 == (int *)0x0) {
      if (unaff_r6 != (byte *)0x0) {
        unaff_r6 = (byte *)(uVar10 ^ 1);
      }
      goto LAB_0c311248;
    }
    piVar17 = (int *)0x0;
    piVar4 = (int *)0x0;
LAB_0c311226:
    FUN_0c688864(piVar21,*(int *)(unaff_r7 + 0x48) - (int)piVar21);
LAB_0c311232:
    if (unaff_r6 != (byte *)0x0) {
      unaff_r6 = (byte *)(uVar10 ^ 1);
    }
    if (piVar4 == (int *)0x0) goto LAB_0c311248;
  }
  else {
    iVar20 = *(int *)(unaff_r7 + 0x58);
    if (iVar3 < 0) goto LAB_0c3113ee;
    *(int *)(unaff_r7 + 4) = iVar3;
    piVar4 = (int *)FUN_0c689664(iVar3);
    iVar3 = *(int *)(unaff_r7 + 4);
    piVar17 = (int *)((int)piVar4 + iVar3);
    piVar11 = piVar4;
    if (piVar4 == piVar17) {
LAB_0c311354:
      uVar10 = (uint)*(byte *)(unaff_r7 + 0x6c);
      if (piVar21 != (int *)0x0) {
        FUN_0c688864(piVar21,*(int *)(unaff_r7 + 0x48) - (int)piVar21);
      }
      goto LAB_0c311232;
    }
    do {
      if (piVar11 != (int *)0x0) {
        *piVar11 = 0;
        piVar11[1] = 0;
        *(undefined1 *)(piVar11 + 2) = 0;
      }
      piVar11 = piVar11 + 3;
    } while (piVar17 != piVar11);
    iVar18 = ((iVar3 - 0xcU >> 2) * 0x2aaaaaab & 0x3fffffff) + 1;
    piVar17 = piVar4 + iVar18 * 3;
    uVar10 = (iVar18 * 0xc >> 2) * -0x55555555;
    if (piVar4 != piVar17) {
      uVar8 = (iVar3 >> 2) * -0x55555555;
      if (uVar8 != 0) {
        uVar9 = uVar8;
        if (uVar10 <= uVar8) {
          uVar9 = uVar10;
        }
        uVar8 = 0;
        piVar11 = piVar4;
        piVar22 = piVar21;
        do {
          uVar8 = uVar8 + 1;
          *piVar11 = (*piVar22 - iVar20) + iVar15;
          piVar11[1] = (piVar22[1] - iVar20) + iVar15;
          *(char *)(piVar11 + 2) = (char)piVar22[2];
          piVar22 = piVar22 + 3;
          piVar11 = piVar11 + 3;
        } while (uVar8 < uVar9);
        if (uVar10 <= uVar8) goto LAB_0c311354;
      }
      iVar18 = *(int *)(unaff_r7 + 0x50);
      iVar3 = *(int *)(unaff_r7 + 0x4c);
      uVar14 = *(undefined1 *)(unaff_r7 + 0x54);
      piVar11 = piVar4 + uVar8 * 3;
      do {
        uVar8 = uVar8 + 1;
        *piVar11 = iVar15 + (iVar3 - iVar20);
        piVar11[1] = (iVar18 - iVar20) + iVar15;
        *(undefined1 *)(piVar11 + 2) = uVar14;
        piVar11 = piVar11 + 3;
      } while (uVar8 <= uVar10 && uVar10 - uVar8 != 0);
      goto LAB_0c311354;
    }
    uVar10 = (uint)*(byte *)(unaff_r7 + 0x6c);
    if (piVar21 != (int *)0x0) goto LAB_0c311226;
    if (unaff_r6 != (byte *)0x0) {
      unaff_r6 = (byte *)(uVar10 ^ 1);
    }
  }
  FUN_0c688864(piVar4,(int)piVar17 - (int)piVar4);
LAB_0c311248:
  piVar21 = *(int **)(unaff_r7 + 0x38);
  if ((piVar21 != (int *)0x0) && (iVar15 = piVar21[1], piVar21[1] = iVar15 + -1, iVar15 == 0)) {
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
    return unaff_r6;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x14),*(uint *)(unaff_r7 + 0xc) & 0xfffffffe);
  return unaff_r6;
LAB_0c31188c:
  if (pbVar16 == pbVar5) {
    puVar6 = (undefined4 *)FUN_0c689664(8);
    iVar3 = *(int *)(pbVar19 + 0x24);
    if (puVar6 != (undefined4 *)0x0) {
      uVar2 = *(undefined4 *)(iVar3 + 4);
      *puVar6 = 0x2cd006dc;
      puVar6[1] = uVar2;
    }
    *(undefined4 **)(iVar3 + 4) = puVar6;
    *(undefined4 *)(pbVar19 + 0x24) = *(undefined4 *)(*(int *)(pbVar19 + 0x24) + 4);
  }
  puVar6 = (undefined4 *)FUN_0c689664(0xc);
  if (puVar6 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(iVar15 + 4);
    puVar6[1] = *(undefined4 *)(iVar20 + 4);
    puVar6[2] = uVar2;
    *puVar6 = 0x2cd00728;
  }
  *(undefined4 **)(iVar20 + 4) = puVar6;
  *(undefined4 *)(iVar15 + 4) = 0;
  puVar6 = (undefined4 *)FUN_0c689664(8);
  if (puVar6 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(*(int *)(pbVar19 + 0x24) + 4);
    *puVar6 = 0x2cd006dc;
    puVar6[1] = uVar2;
  }
  *(undefined4 **)(iVar15 + 4) = puVar6;
  *(undefined4 *)(*(int *)(pbVar19 + 0x24) + 4) = 0;
  puVar6 = (undefined4 *)FUN_0c689664(8);
  if (puVar6 == (undefined4 *)0x0) {
    iVar3 = *(int *)(pbVar19 + 0x24);
  }
  else {
    uVar2 = *(undefined4 *)(iVar15 + 4);
    iVar3 = *(int *)(pbVar19 + 0x24);
    *puVar6 = 0x2cd00740;
    puVar6[1] = uVar2;
  }
  *(undefined4 **)(iVar3 + 4) = puVar6;
  *(undefined4 *)(pbVar19 + 0x24) = *(undefined4 *)(iVar15 + 4);
  goto joined_r0x0c3117d4;
}


