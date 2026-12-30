// FUN_0c311038 @ 0xc311038  (thumb)

byte * FUN_0c311038(int param_1,undefined4 param_2,undefined *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  byte *extraout_r1;
  byte *extraout_r1_00;
  undefined *puVar10;
  int iVar11;
  int *piVar12;
  byte *pbVar13;
  byte bVar14;
  undefined1 uVar15;
  ushort uVar16;
  byte *pbVar17;
  int iVar18;
  byte *pbVar19;
  int *piVar20;
  int *piVar21;
  byte *pbVar22;
  int *unaff_r10;
  undefined4 unaff_r11;
  int *piVar23;
  undefined4 uVar24;
  bool bVar25;
  undefined8 uVar26;
  undefined *in_stack_00000084;
  undefined1 auStack_1c8 [4];
  undefined4 *puStack_1c4;
  byte *pbStack_1c0;
  int iStack_1bc;
  undefined1 auStack_1b8 [4];
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined2 uStack_1ac;
  byte *pbStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  int *piStack_198;
  undefined4 uStack_194;
  undefined1 auStack_190 [4];
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined2 uStack_184;
  byte *pbStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  int *piStack_170;
  undefined4 uStack_16c;
  uint uStack_164;
  int iStack_160;
  undefined4 uStack_15c;
  undefined1 *puStack_158;
  byte *pbStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [4];
  byte *pbStack_13c;
  undefined1 auStack_138 [4];
  undefined4 uStack_134;
  undefined4 uStack_130;
  byte *pbStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int *piStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [4];
  undefined4 uStack_10c;
  undefined4 uStack_108;
  ushort uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  uint uStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined1 *puStack_d8;
  int iStack_d4;
  int *piStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c0 [4];
  int iStack_bc;
  undefined4 uStack_b4;
  uint uStack_b0;
  int iStack_ac;
  undefined1 auStack_a8 [4];
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  byte *pbStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  int *piStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_44;
  undefined4 *puStack_40;
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined4 uStack_20;
  
  puVar10 = param_3;
  uStack_20 = param_4;
  puVar1 = (undefined4 *)FUN_0c689664(4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x2cd006c4;
  }
  puVar2 = (undefined4 *)FUN_0c689664(8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0x2cd006dc;
    puVar2[1] = puVar1;
  }
  puVar1 = (undefined4 *)FUN_0c689664(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar10 = (undefined *)0x2cd006f4;
    puVar1[3] = puVar2;
    *puVar1 = 0x2cd006f4;
    puVar1[1] = 0;
    puVar1[2] = 0;
  }
  piVar21 = *(int **)(param_1 + 0x20);
  *(undefined4 **)(param_1 + 0x1c) = puVar2;
  *(undefined4 **)(param_1 + 0x20) = puVar1;
  if (piVar21 != (int *)0x0) {
    puVar10 = (undefined *)piVar21[1];
    piVar21[1] = (int)(puVar10 + -1);
    if (puVar10 == (undefined *)0x0) {
      puVar10 = &UNK_0c3c9229;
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
    puVar2 = *(undefined4 **)(param_1 + 0x1c);
  }
  *(undefined4 **)(param_1 + 0x24) = puVar2;
  uVar16 = *(ushort *)(param_1 + 0xc) & 0x1f0;
  if (uVar16 == 0x20) {
LAB_0c3110e8:
    pbVar3 = (byte *)FUN_0c310ad8(param_1,param_2,param_3);
    return pbVar3;
  }
  if (uVar16 < 0x21) {
    if ((*(ushort *)(param_1 + 0xc) & 0x1f0) == 0) {
      pbVar3 = (byte *)FUN_0c311768(param_1,param_2,param_3);
      return pbVar3;
    }
    pbVar3 = (byte *)FUN_0c310cd4(param_1,param_2,param_3);
    return pbVar3;
  }
  if (uVar16 == 0x80) {
    pbVar3 = (byte *)FUN_0c310f20(param_1,param_2,param_3);
    return pbVar3;
  }
  if (uVar16 == 0x100) {
    pbVar3 = (byte *)FUN_0c310bbc(param_1,param_2,param_3);
    return pbVar3;
  }
  if (uVar16 == 0x40) goto LAB_0c3110e8;
  pbVar3 = (byte *)heapcheck();
  uStack_44 = (uint)&uStack_20 >> 0x10;
  if (pbVar3 == (byte *)0x0) {
    return (byte *)0x0;
  }
  pbVar22 = (byte *)(uint)*pbVar3;
  if (pbVar22 == (byte *)0x0) {
    return (byte *)0x0;
  }
  in_stack_00000084 = puVar10;
  puStack_40 = puVar2;
  piStack_3c = piVar21;
  puStack_38 = &uStack_20;
  uStack_34 = param_2;
  puStack_30 = param_3;
  uVar4 = func_0x0c4c85b0();
  if (uVar4 < 0xb) {
    uStack_b4 = (byte *)CONCAT31(uStack_b4._1_3_,(char)(uVar4 << 1));
    iVar11 = (int)&uStack_b4 + 1;
    if (uVar4 != 0) goto LAB_0c3113a6;
  }
  else {
    uVar8 = uVar4 + 0x10 & 0xfffffff0;
    iVar11 = FUN_0c689664(uVar8);
    pbVar22 = (byte *)(uVar8 | 1);
    uStack_b4 = pbVar22;
    uStack_b0 = uVar4;
    iStack_ac = iVar11;
LAB_0c3113a6:
    iVar11 = func_0x0c4c8db0(iVar11,pbVar3,uVar4);
  }
  iVar18 = 0;
  *(undefined1 *)(iVar11 + uVar4) = 0;
  FUN_0c151d08(auStack_a8);
  uStack_a4 = FUN_0c151908(auStack_a8,0x200f7174);
  uStack_a0 = FUN_0c151908(auStack_a8,0x200f6ef8);
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_8c = 0;
  piStack_88 = (int *)0x0;
  uStack_90 = 0;
  pbStack_9c = (byte *)CONCAT22(pbStack_9c._2_2_,0x20);
  uStack_84 = 0;
  iVar5 = FUN_0c311038(auStack_a8,0x2cb5ae14,0x2cb5ae53);
  iVar11 = 0;
  if (iVar5 != 0x2cb5ae53) {
LAB_0c3113ee:
    uVar24 = 0xc3113f3;
    heapcheck();
    pbVar22[5] = (byte)iVar18;
    puStack_dc = &stack0x00000084;
    pbStack_13c = &stack0x000001e4;
    uStack_e4 = (uint)auStack_c0 >> 0x10;
    uStack_e0 = 0x2cb5ae53;
    if (extraout_r1 == pbStack_13c) {
      return extraout_r1;
    }
    bVar14 = *extraout_r1;
    puStack_d8 = auStack_c0;
    iStack_d4 = iVar11;
    piStack_d0 = unaff_r10;
    uStack_cc = uVar24;
    if (bVar14 != 0x5c) {
      if (bVar14 < 0x5d) {
        if (bVar14 != 0x24) {
          if (bVar14 != 0x28) {
            return extraout_r1;
          }
          if (pbStack_13c == extraout_r1 + 1) {
            return extraout_r1;
          }
          if (extraout_r1[1] != 0x3f) {
            return extraout_r1;
          }
          if (pbStack_13c == extraout_r1 + 2) {
            return extraout_r1;
          }
          if (extraout_r1[2] == 0x21) {
            FUN_0c151d08(auStack_110);
            uStack_10c = FUN_0c151908(auStack_110,0x200f7174);
            uStack_108 = FUN_0c151908(auStack_110,0x200f6ef8);
            iStack_100 = 0;
            uStack_fc = 0;
            uStack_f8 = 0;
            uStack_f4 = 0;
            piStack_f0 = (int *)0x0;
            uStack_ec = 0;
            uStack_104 = uRam0000001b;
            pbVar3 = (byte *)FUN_0c311038(auStack_110,extraout_r1 + 3,pbStack_13c);
            iVar18 = iStack_100;
            iVar11 = iRam0000001f;
            puVar1 = (undefined4 *)FUN_0c689664(0x38);
            if (puVar1 != (undefined4 *)0x0) {
              puVar1[1] = *(undefined4 *)(iRam00000033 + 4);
              *puVar1 = 0x2cd007d0;
              FUN_0c150f80(puVar1 + 2,auStack_110);
              puVar1[4] = uStack_108;
              puVar1[3] = uStack_10c;
              *(ushort *)(puVar1 + 5) = uStack_104;
              puVar1[7] = uStack_fc;
              puVar1[6] = iStack_100;
              puVar1[8] = uStack_f8;
              puVar1[9] = uStack_f4;
              puVar1[10] = piStack_f0;
              if (piStack_f0 != (int *)0x0) {
                piVar21 = piStack_f0 + 1;
                do {
                  ExclusiveAccess(piVar21);
                  bVar25 = (bool)hasExclusiveAccess(piVar21);
                } while (!bVar25);
                *piVar21 = *piVar21 + 1;
              }
              *(undefined1 *)(puVar1 + 0xd) = 1;
              puVar1[0xc] = iVar11;
              puVar1[0xb] = uStack_ec;
            }
            piVar21 = piStack_f0;
            *(undefined4 **)(iRam00000033 + 4) = puVar1;
            iRam00000033 = *(undefined4 *)(iRam00000033 + 4);
            iRam0000001f = iRam0000001f + iVar18;
            if ((pbStack_13c != pbVar3) && (*pbVar3 == 0x29)) {
              if ((piStack_f0 != (int *)0x0) &&
                 (iVar11 = piStack_f0[1], piStack_f0[1] = iVar11 + -1, iVar11 == 0)) {
                if (*(code **)(*piStack_f0 + 8) == (code *)&UNK_0c3c9229) {
                  if ((int *)piStack_f0[3] != (int *)0x0) {
                    (**(code **)(*(int *)piStack_f0[3] + 4))();
                  }
                }
                else {
                  (**(code **)(*piStack_f0 + 8))(piStack_f0);
                }
                FUN_0c15ca60(piVar21);
              }
              FUN_0c150fa0(auStack_110);
              return pbVar3 + 1;
            }
          }
          else {
            if (extraout_r1[2] != 0x3d) {
              return extraout_r1;
            }
            FUN_0c151d08(auStack_138);
            uStack_134 = FUN_0c151908(auStack_138,0x200f7174);
            uStack_130 = FUN_0c151908(auStack_138,0x200f6ef8);
            iStack_128 = 0;
            uStack_124 = 0;
            uStack_120 = 0;
            uStack_11c = 0;
            piStack_118 = (int *)0x0;
            uStack_114 = 0;
            pbStack_12c = (byte *)CONCAT22(pbStack_12c._2_2_,uRam0000001b);
            pbVar3 = (byte *)FUN_0c311038(auStack_138,extraout_r1 + 3,pbStack_13c);
            iVar18 = iStack_128;
            iVar11 = iRam0000001f;
            puVar1 = (undefined4 *)FUN_0c689664(0x38);
            if (puVar1 != (undefined4 *)0x0) {
              puVar1[1] = *(undefined4 *)(iRam00000033 + 4);
              *puVar1 = 0x2cd007d0;
              FUN_0c150f80(puVar1 + 2,auStack_138);
              puVar1[4] = uStack_130;
              puVar1[3] = uStack_134;
              *(undefined2 *)(puVar1 + 5) = pbStack_12c._0_2_;
              puVar1[7] = uStack_124;
              puVar1[6] = iStack_128;
              puVar1[8] = uStack_120;
              puVar1[9] = uStack_11c;
              puVar1[10] = piStack_118;
              if (piStack_118 != (int *)0x0) {
                piVar21 = piStack_118 + 1;
                do {
                  ExclusiveAccess(piVar21);
                  bVar25 = (bool)hasExclusiveAccess(piVar21);
                } while (!bVar25);
                *piVar21 = *piVar21 + 1;
              }
              *(undefined1 *)(puVar1 + 0xd) = 0;
              puVar1[0xc] = iVar11;
              puVar1[0xb] = uStack_114;
            }
            piVar21 = piStack_118;
            *(undefined4 **)(iRam00000033 + 4) = puVar1;
            iRam00000033 = *(undefined4 *)(iRam00000033 + 4);
            iRam0000001f = iRam0000001f + iVar18;
            if ((pbStack_13c != pbVar3) && (*pbVar3 == 0x29)) {
              if ((piStack_118 != (int *)0x0) &&
                 (iVar11 = piStack_118[1], piStack_118[1] = iVar11 + -1, iVar11 == 0)) {
                if (*(code **)(*piStack_118 + 8) == (code *)&UNK_0c3c9229) {
                  if ((int *)piStack_118[3] != (int *)0x0) {
                    (**(code **)(*(int *)piStack_118[3] + 4))();
                  }
                }
                else {
                  (**(code **)(*piStack_118 + 8))(piStack_118);
                }
                FUN_0c15ca60(piVar21);
              }
              FUN_0c150fa0(auStack_138);
              return pbVar3 + 1;
            }
          }
          uVar24 = 0xc311765;
          pbVar13 = pbStack_13c;
          uVar26 = heapcheck();
          pbVar19 = (byte *)((ulonglong)uVar26 >> 0x20);
          pbVar7 = (byte *)uVar26;
          uStack_164 = (uint)auStack_140 >> 0x10;
          uStack_150 = 0;
          uStack_15c = 0xf;
          iVar5 = *(int *)(pbVar7 + 0x24);
          iStack_160 = iVar18;
          puStack_158 = auStack_140;
          pbStack_154 = pbVar3;
          iStack_14c = iVar11;
          uStack_148 = unaff_r11;
          uStack_144 = uVar24;
          pbStack_9c = pbVar13;
          pbVar22 = (byte *)FUN_0c311408(pbVar7,pbVar19,pbVar13);
          pbVar3 = pbVar19;
          if (pbVar19 == pbVar22) goto LAB_0c31179a;
          do {
            do {
              pbVar3 = pbVar22;
              pbVar22 = (byte *)FUN_0c311408(pbVar7,pbVar3,pbVar13);
            } while (pbVar3 != pbVar22);
LAB_0c31179a:
            uVar24 = *(undefined4 *)(pbVar7 + 0x24);
            iVar11 = *(int *)(pbVar7 + 0x10);
            pbVar22 = (byte *)FUN_0c311c5c(pbVar7,pbVar3,pbVar13);
          } while ((pbVar3 != pbVar22) &&
                  (pbVar22 = (byte *)FUN_0c30d420(pbVar7,pbVar22,pbVar13,uVar24,iVar11 + 1,
                                                  *(int *)(pbVar7 + 0x10) + 1), pbVar3 != pbVar22));
          if (pbVar19 == pbVar3) {
            puVar1 = (undefined4 *)FUN_0c689664(8);
            iVar11 = *(int *)(pbVar7 + 0x24);
            if (puVar1 != (undefined4 *)0x0) {
              uVar24 = *(undefined4 *)(iVar11 + 4);
              *puVar1 = 0x2cd006dc;
              puVar1[1] = uVar24;
            }
            *(undefined4 **)(iVar11 + 4) = puVar1;
            *(undefined4 *)(pbVar7 + 0x24) = *(undefined4 *)(*(int *)(pbVar7 + 0x24) + 4);
          }
joined_r0x0c3117d4:
          if ((pbVar13 == pbVar3) || (*pbVar3 != 0x7c)) {
            return pbVar3;
          }
          iStack_1bc = *(int *)(pbVar7 + 0x24);
          pbVar19 = pbVar3 + 1;
          pbVar22 = pbVar19;
LAB_0c3117ee:
          pbVar3 = pbVar22;
          if (pbVar13 == pbVar3) goto LAB_0c311814;
          bVar14 = *pbVar3;
          if (bVar14 == 0x5c) {
            if (pbVar13 == pbVar3 + 1) goto LAB_0c311814;
            if (pbVar3[1] == 0x62) {
              puVar1 = (undefined4 *)FUN_0c689664(0x18);
              if (puVar1 != (undefined4 *)0x0) {
                puVar1[1] = *(undefined4 *)(*(int *)(pbVar7 + 0x24) + 4);
                *puVar1 = 0x2cd007b8;
                FUN_0c150f80(puVar1 + 2,pbVar7);
                uVar15 = 0;
LAB_0c311938:
                *(undefined1 *)(puVar1 + 5) = uVar15;
                puVar1[4] = *(undefined4 *)(pbVar7 + 8);
                puVar1[3] = *(undefined4 *)(pbVar7 + 4);
              }
            }
            else {
              if (pbVar3[1] != 0x42) goto LAB_0c311814;
              puVar1 = (undefined4 *)FUN_0c689664(0x18);
              if (puVar1 != (undefined4 *)0x0) {
                puVar1[1] = *(undefined4 *)(*(int *)(pbVar7 + 0x24) + 4);
                *puVar1 = 0x2cd007b8;
                FUN_0c150f80(puVar1 + 2,pbVar7);
                uVar15 = 1;
                goto LAB_0c311938;
              }
            }
            pbVar22 = pbVar3 + 2;
            *(undefined4 **)(*(int *)(pbVar7 + 0x24) + 4) = puVar1;
            *(undefined4 *)(pbVar7 + 0x24) = *(undefined4 *)(*(int *)(pbVar7 + 0x24) + 4);
          }
          else {
            if (bVar14 < 0x5d) {
              if (bVar14 != 0x24) {
                if ((((bVar14 != 0x28) || (pbVar13 == pbVar3 + 1)) || (pbVar3[1] != 0x3f)) ||
                   (pbVar13 == pbVar3 + 2)) goto LAB_0c311814;
                if (pbVar3[2] != 0x21) {
                  if (pbVar3[2] != 0x3d) goto LAB_0c311814;
                  FUN_0c151d08(auStack_1b8);
                  uStack_1b4 = FUN_0c151908(auStack_1b8,0x200f7174);
                  uStack_1b0 = FUN_0c151908(auStack_1b8,0x200f6ef8);
                  uStack_1ac = *(undefined2 *)(pbVar7 + 0xc);
                  pbStack_1a8 = (byte *)0x0;
                  uStack_1a4 = 0;
                  uStack_1a0 = 0;
                  uStack_19c = 0;
                  piStack_198 = (int *)0x0;
                  uStack_194 = 0;
                  pbVar22 = (byte *)FUN_0c311038(auStack_1b8,pbVar3 + 3,pbVar13);
                  pbStack_1c0 = pbStack_1a8;
                  iVar11 = *(int *)(pbVar7 + 0x10);
                  puVar1 = (undefined4 *)FUN_0c689664(0x38);
                  if (puVar1 != (undefined4 *)0x0) {
                    puVar1[1] = *(undefined4 *)(*(int *)(pbVar7 + 0x24) + 4);
                    *puVar1 = 0x2cd007d0;
                    puStack_1c4 = puVar1;
                    FUN_0c150f80(puVar1 + 2,auStack_1b8);
                    puStack_1c4[4] = uStack_1b0;
                    puStack_1c4[3] = uStack_1b4;
                    *(undefined2 *)(puStack_1c4 + 5) = uStack_1ac;
                    puStack_1c4[7] = uStack_1a4;
                    puStack_1c4[6] = pbStack_1a8;
                    puStack_1c4[8] = uStack_1a0;
                    puStack_1c4[9] = uStack_19c;
                    puStack_1c4[10] = piStack_198;
                    if (piStack_198 != (int *)0x0) {
                      piVar21 = piStack_198 + 1;
                      do {
                        ExclusiveAccess(piVar21);
                        bVar25 = (bool)hasExclusiveAccess(piVar21);
                      } while (!bVar25);
                      *piVar21 = *piVar21 + 1;
                    }
                    *(undefined1 *)(puStack_1c4 + 0xd) = 0;
                    puStack_1c4[0xc] = iVar11;
                    puStack_1c4[0xb] = uStack_194;
                    puVar1 = puStack_1c4;
                  }
                  piVar21 = piStack_198;
                  *(undefined4 **)(*(int *)(pbVar7 + 0x24) + 4) = puVar1;
                  *(undefined4 *)(pbVar7 + 0x24) = *(undefined4 *)(*(int *)(pbVar7 + 0x24) + 4);
                  pbVar17 = pbStack_1c0 + *(int *)(pbVar7 + 0x10);
                  *(byte **)(pbVar7 + 0x10) = pbVar17;
                  if ((pbVar13 == pbVar22) ||
                     (pbVar17 = (byte *)(uint)*pbVar22, pbVar17 != (byte *)0x29)) goto LAB_0c311c44;
                  pbVar22 = pbVar22 + 1;
                  if ((piStack_198 != (int *)0x0) &&
                     (iVar11 = piStack_198[1], piStack_198[1] = iVar11 + -1, iVar11 == 0)) {
                    if (*(code **)(*piStack_198 + 8) == (code *)&UNK_0c3c9229) {
                      if ((int *)piStack_198[3] != (int *)0x0) {
                        (**(code **)(*(int *)piStack_198[3] + 4))();
                      }
                    }
                    else {
                      (**(code **)(*piStack_198 + 8))(piStack_198);
                    }
                    FUN_0c15ca60(piVar21);
                  }
                  FUN_0c150fa0(auStack_1b8);
                  goto LAB_0c311884;
                }
                FUN_0c151d08(auStack_190);
                uStack_18c = FUN_0c151908(auStack_190,0x200f7174);
                uStack_188 = FUN_0c151908(auStack_190,0x200f6ef8);
                uStack_184 = *(undefined2 *)(pbVar7 + 0xc);
                pbStack_180 = (byte *)0x0;
                uStack_17c = 0;
                uStack_178 = 0;
                uStack_174 = 0;
                piStack_170 = (int *)0x0;
                uStack_16c = 0;
                pbVar22 = (byte *)FUN_0c311038(auStack_190,pbVar3 + 3,pbVar13);
                pbStack_1c0 = pbStack_180;
                iVar11 = *(int *)(pbVar7 + 0x10);
                puVar1 = (undefined4 *)FUN_0c689664(0x38);
                if (puVar1 != (undefined4 *)0x0) {
                  puVar1[1] = *(undefined4 *)(*(int *)(pbVar7 + 0x24) + 4);
                  *puVar1 = 0x2cd007d0;
                  puStack_1c4 = puVar1;
                  FUN_0c150f80(puVar1 + 2,auStack_190);
                  puStack_1c4[4] = uStack_188;
                  puStack_1c4[3] = uStack_18c;
                  *(undefined2 *)(puStack_1c4 + 5) = uStack_184;
                  puStack_1c4[7] = uStack_17c;
                  puStack_1c4[6] = pbStack_180;
                  puStack_1c4[8] = uStack_178;
                  puStack_1c4[9] = uStack_174;
                  puStack_1c4[10] = piStack_170;
                  if (piStack_170 != (int *)0x0) {
                    piVar21 = piStack_170 + 1;
                    do {
                      ExclusiveAccess(piVar21);
                      bVar25 = (bool)hasExclusiveAccess(piVar21);
                    } while (!bVar25);
                    *piVar21 = *piVar21 + 1;
                  }
                  *(undefined1 *)(puStack_1c4 + 0xd) = 1;
                  puStack_1c4[0xc] = iVar11;
                  puStack_1c4[0xb] = uStack_16c;
                  puVar1 = puStack_1c4;
                }
                piVar21 = piStack_170;
                *(undefined4 **)(*(int *)(pbVar7 + 0x24) + 4) = puVar1;
                *(undefined4 *)(pbVar7 + 0x24) = *(undefined4 *)(*(int *)(pbVar7 + 0x24) + 4);
                pbVar17 = pbStack_1c0 + *(int *)(pbVar7 + 0x10);
                *(byte **)(pbVar7 + 0x10) = pbVar17;
                if ((pbVar13 == pbVar22) ||
                   (pbVar17 = (byte *)(uint)*pbVar22, pbVar17 != (byte *)0x29)) {
LAB_0c311c44:
                  uVar24 = 0xc311c49;
                  pbVar13 = pbStack_1c0;
                  heapcheck();
                  *(char *)(iVar11 + 5) = (char)pbVar3;
                  iVar18 = (int)pbVar13 * -0x80000000;
                  if (extraout_r1_00 == pbVar13) {
                    return extraout_r1_00;
                  }
                  uVar4 = (uint)*extraout_r1_00;
                  pbStack_12c = pbVar13;
                  if (uVar4 < 0x5d) {
                    if (uVar4 < 0x28) {
                      if (uVar4 < 0x24) goto LAB_0c311d6a;
                    }
                    else {
                      switch(uVar4) {
                      case 0x28:
                        pbVar22 = extraout_r1_00 + 1;
                        if (pbVar13 == pbVar22) goto LAB_0c311dd6;
                        if (((pbVar13 == extraout_r1_00 + 2) || (extraout_r1_00[1] != 0x3f)) ||
                           (extraout_r1_00[2] != 0x3a)) {
                          pbVar3 = pbVar22;
                          if ((int)((uint)*(ushort *)(iVar18 + 0xc) << 0x1e) < 0) goto LAB_0c311cea;
                          puVar1 = (undefined4 *)FUN_0c689664(0xc);
                          if (puVar1 == (undefined4 *)0x0) goto code_r0x0c311dda;
                          iVar11 = *(int *)(iVar18 + 0x24);
                          iVar5 = *(int *)(iVar18 + 0x10) + 1;
                          *(int *)(iVar18 + 0x10) = iVar5;
                          puVar1[1] = *(undefined4 *)(iVar11 + 4);
                          puVar1[2] = iVar5;
                          *puVar1 = 0x2cd00788;
                          goto LAB_0c311dac;
                        }
                        *(int *)(iVar18 + 0x18) = *(int *)(iVar18 + 0x18) + 1;
                        pbVar3 = (byte *)FUN_0c311768(iVar18,extraout_r1_00 + 3,pbVar13);
                        if ((pbVar13 == pbVar3) || (*pbVar3 != 0x29)) {
LAB_0c311dd6:
                          do {
                            puVar1 = (undefined4 *)heapcheck();
code_r0x0c311dda:
                            iVar11 = *(int *)(iVar18 + 0x24);
LAB_0c311dac:
                            *(undefined4 **)(iVar11 + 4) = puVar1;
                            *(undefined4 *)(iVar18 + 0x24) =
                                 *(undefined4 *)(*(int *)(iVar18 + 0x24) + 4);
                            pbVar3 = pbVar22;
LAB_0c311cea:
                            *(int *)(iVar18 + 0x18) = *(int *)(iVar18 + 0x18) + 1;
                            pbVar22 = *(byte **)(iVar18 + 0x10);
                            pbVar3 = (byte *)FUN_0c311768(iVar18,pbVar3,pbVar13);
                          } while ((pbVar13 == pbVar3) || (*pbVar3 != 0x29));
                          if (-1 < (int)((uint)*(ushort *)(iVar18 + 0xc) << 0x1e)) {
                            puVar1 = (undefined4 *)FUN_0c689664(0xc);
                            iVar11 = *(int *)(iVar18 + 0x24);
                            if (puVar1 != (undefined4 *)0x0) {
                              puVar1[1] = *(undefined4 *)(iVar11 + 4);
                              puVar1[2] = pbVar22;
                              *puVar1 = 0x2cd007a0;
                            }
                            *(undefined4 **)(iVar11 + 4) = puVar1;
                            *(undefined4 *)(iVar18 + 0x24) =
                                 *(undefined4 *)(*(int *)(iVar18 + 0x24) + 4);
                          }
                        }
                        *(int *)(iVar18 + 0x18) = *(int *)(iVar18 + 0x18) + -1;
                        return pbVar3 + 1;
                      default:
                        if (0x3f < uVar4) goto LAB_0c311d6a;
                        break;
                      case 0x2a:
                      case 0x2b:
                      case 0x3f:
                        goto LAB_0c311dd6;
                      case 0x2e:
                        puVar1 = (undefined4 *)FUN_0c689664(8);
                        iVar11 = *(int *)(iVar18 + 0x24);
                        if (puVar1 != (undefined4 *)0x0) {
                          uVar24 = *(undefined4 *)(iVar11 + 4);
                          *puVar1 = 0x2cd006ac;
                          puVar1[1] = uVar24;
                        }
                        *(undefined4 **)(iVar11 + 4) = puVar1;
                        *(undefined4 *)(iVar18 + 0x24) =
                             *(undefined4 *)(*(int *)(iVar18 + 0x24) + 4);
                        return extraout_r1_00 + 1;
                      case 0x5b:
                        pbVar3 = (byte *)FUN_0c3100e0(iVar18,extraout_r1_00,pbVar13);
                        return pbVar3;
                      case 0x5c:
                        pbVar3 = (byte *)FUN_0c30e0c0(iVar18,extraout_r1_00,pbVar13,uVar4 - 0x28,
                                                      (int)pbVar17 << 0x1b,pbVar7,iVar11,auStack_1c8
                                                      ,pbVar22,uVar24);
                        return pbVar3;
                      }
                    }
                    if ((int)((0x80004e1U >> (uVar4 - 0x24 & 0xff)) << 0x1f) < 0) {
                      return extraout_r1_00;
                    }
                  }
                  else {
                    pbVar13 = pbVar7;
                    if (uVar4 == 0x7b) goto LAB_0c311dd6;
                    if (uVar4 < 0x5f) {
                      return extraout_r1_00;
                    }
                    if (uVar4 - 0x7b < 3) {
                      return extraout_r1_00;
                    }
                  }
LAB_0c311d6a:
                  FUN_0c30dcd4(iVar18);
                  return extraout_r1_00 + 1;
                }
                pbVar22 = pbVar22 + 1;
                if ((piStack_170 != (int *)0x0) &&
                   (iVar11 = piStack_170[1], piStack_170[1] = iVar11 + -1, iVar11 == 0)) {
                  if (*(code **)(*piStack_170 + 8) == (code *)&UNK_0c3c9229) {
                    if ((int *)piStack_170[3] != (int *)0x0) {
                      (**(code **)(*(int *)piStack_170[3] + 4))();
                    }
                  }
                  else {
                    (**(code **)(*piStack_170 + 8))(piStack_170);
                  }
                  FUN_0c15ca60(piVar21);
                }
                FUN_0c150fa0(auStack_190);
                goto LAB_0c311884;
              }
              puVar1 = (undefined4 *)FUN_0c689664(0xc);
              if (puVar1 == (undefined4 *)0x0) {
LAB_0c311c3c:
                iVar11 = *(int *)(pbVar7 + 0x24);
              }
              else {
                uVar4 = (uint)*(ushort *)(pbVar7 + 0xc);
                iVar11 = *(int *)(pbVar7 + 0x24);
                bVar25 = (*(ushort *)(pbVar7 + 0xc) & 0x1f0) != 0;
                if (bVar25) {
                  uVar4 = 0;
                }
                uVar24 = *(undefined4 *)(iVar11 + 4);
                if (!bVar25) {
                  uVar4 = (uVar4 << 0x15) >> 0x1f;
                }
                *puVar1 = 0x2cd00770;
                puVar1[1] = uVar24;
                *(char *)(puVar1 + 2) = (char)uVar4;
              }
            }
            else {
              if (bVar14 != 0x5e) goto LAB_0c311814;
              puVar1 = (undefined4 *)FUN_0c689664(0xc);
              if (puVar1 == (undefined4 *)0x0) goto LAB_0c311c3c;
              uVar4 = (uint)*(ushort *)(pbVar7 + 0xc);
              iVar11 = *(int *)(pbVar7 + 0x24);
              bVar25 = (*(ushort *)(pbVar7 + 0xc) & 0x1f0) != 0;
              if (bVar25) {
                uVar4 = 0;
              }
              uVar24 = *(undefined4 *)(iVar11 + 4);
              if (!bVar25) {
                uVar4 = (uVar4 << 0x15) >> 0x1f;
              }
              *puVar1 = 0x2cd00758;
              puVar1[1] = uVar24;
              *(char *)(puVar1 + 2) = (char)uVar4;
            }
            *(undefined4 **)(iVar11 + 4) = puVar1;
            pbVar22 = pbVar3 + 1;
            *(undefined4 *)(pbVar7 + 0x24) = *(undefined4 *)(*(int *)(pbVar7 + 0x24) + 4);
          }
LAB_0c311884:
          if (pbVar3 != pbVar22) goto LAB_0c3117ee;
LAB_0c311814:
          uVar24 = *(undefined4 *)(pbVar7 + 0x24);
          iVar11 = *(int *)(pbVar7 + 0x10);
          pbVar22 = (byte *)FUN_0c311c5c(pbVar7,pbVar3,pbVar13);
          if ((pbVar3 == pbVar22) ||
             (pbVar22 = (byte *)FUN_0c30d420(pbVar7,pbVar22,pbVar13,uVar24,iVar11 + 1,
                                             *(int *)(pbVar7 + 0x10) + 1), pbVar3 == pbVar22))
          goto LAB_0c31188c;
          goto LAB_0c3117ee;
        }
        puVar1 = (undefined4 *)FUN_0c689664(0xc);
        iVar11 = iRam00000033;
        if (puVar1 != (undefined4 *)0x0) {
          if ((uRam0000001b & 0x1f0) == 0) {
            bVar14 = (byte)(((uint)uRam0000001b << 0x15) >> 0x1f);
          }
          else {
            bVar14 = 0;
          }
          uVar24 = *(undefined4 *)(iRam00000033 + 4);
          *(byte *)(puVar1 + 2) = bVar14;
          puVar1[1] = uVar24;
          *puVar1 = 0x2cd00770;
        }
      }
      else {
        if (bVar14 != 0x5e) {
          return extraout_r1;
        }
        puVar1 = (undefined4 *)FUN_0c689664(0xc);
        iVar11 = iRam00000033;
        if (puVar1 != (undefined4 *)0x0) {
          if ((uRam0000001b & 0x1f0) == 0) {
            bVar14 = (byte)(((uint)uRam0000001b << 0x15) >> 0x1f);
          }
          else {
            bVar14 = 0;
          }
          uVar24 = *(undefined4 *)(iRam00000033 + 4);
          *(byte *)(puVar1 + 2) = bVar14;
          puVar1[1] = uVar24;
          *puVar1 = 0x2cd00758;
        }
      }
      *(undefined4 **)(iVar11 + 4) = puVar1;
      iRam00000033 = *(undefined4 *)(iRam00000033 + 4);
      return extraout_r1 + 1;
    }
    if (pbStack_13c == extraout_r1 + 1) {
      return extraout_r1;
    }
    if (extraout_r1[1] == 0x62) {
      puVar1 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar1 == (undefined4 *)0x0) goto LAB_0c3114de;
      puVar1[1] = *(undefined4 *)(iRam00000033 + 4);
      *puVar1 = 0x2cd007b8;
      FUN_0c150f80(puVar1 + 2,0xf);
      uVar15 = 0;
    }
    else {
      if (extraout_r1[1] != 0x42) {
        return extraout_r1;
      }
      puVar1 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar1 == (undefined4 *)0x0) goto LAB_0c3114de;
      puVar1[1] = *(undefined4 *)(iRam00000033 + 4);
      *puVar1 = 0x2cd007b8;
      FUN_0c150f80(puVar1 + 2,0xf);
      uVar15 = 1;
    }
    uVar24 = uRam00000017;
    puVar1[3] = uRam00000013;
    puVar1[4] = uVar24;
    *(undefined1 *)(puVar1 + 5) = uVar15;
LAB_0c3114de:
    *(undefined4 **)(iRam00000033 + 4) = puVar1;
    iRam00000033 = *(undefined4 *)(iRam00000033 + 4);
    return extraout_r1 + 2;
  }
  unaff_r11 = 0;
  uVar4 = uStack_b0;
  iVar18 = iStack_ac;
  if (-1 < (int)(((uint)uStack_b4 & 0xff) << 0x1f)) {
    uVar4 = ((uint)uStack_b4 & 0xff) >> 1;
    iVar18 = (int)&uStack_b4 + 1;
  }
  uStack_c8 = 0x1040;
  iStack_68 = 0;
  uStack_64 = 0;
  piStack_80 = (int *)0x0;
  iStack_7c = 0;
  iStack_78 = 0;
  iStack_74 = 0;
  iStack_70 = 0;
  uStack_6c = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  pbVar22 = (byte *)FUN_0c30d084(auStack_a8,iVar18,uVar4 + iVar18,&piStack_80);
  iVar11 = iStack_68;
  piVar21 = piStack_80;
  iVar5 = iStack_7c - (int)piStack_80;
  if (iVar5 == 0) {
    uVar4 = uStack_54 & 0xff;
    if (piStack_80 == (int *)0x0) {
      if (pbVar22 != (byte *)0x0) {
        pbVar22 = (byte *)(uVar4 ^ 1);
      }
      goto LAB_0c311248;
    }
    piVar20 = (int *)0x0;
    piVar6 = (int *)0x0;
LAB_0c311226:
    FUN_0c688864(piVar21,iStack_78 - (int)piVar21);
LAB_0c311232:
    if (pbVar22 != (byte *)0x0) {
      pbVar22 = (byte *)(uVar4 ^ 1);
    }
    if (piVar6 == (int *)0x0) goto LAB_0c311248;
  }
  else {
    unaff_r10 = piStack_80;
    if (iVar5 < 0) goto LAB_0c3113ee;
    iStack_bc = iVar5;
    piVar6 = (int *)FUN_0c689664(iVar5);
    piVar20 = (int *)((int)piVar6 + iStack_bc);
    piVar12 = piVar6;
    if (piVar6 == piVar20) {
LAB_0c311354:
      uVar4 = uStack_54 & 0xff;
      if (piVar21 != (int *)0x0) {
        FUN_0c688864(piVar21,iStack_78 - (int)piVar21);
      }
      goto LAB_0c311232;
    }
    do {
      if (piVar12 != (int *)0x0) {
        *piVar12 = 0;
        piVar12[1] = 0;
        *(undefined1 *)(piVar12 + 2) = 0;
      }
      piVar12 = piVar12 + 3;
    } while (piVar20 != piVar12);
    iVar5 = ((iStack_bc - 0xcU >> 2) * 0x2aaaaaab & 0x3fffffff) + 1;
    piVar20 = piVar6 + iVar5 * 3;
    uVar4 = (iVar5 * 0xc >> 2) * -0x55555555;
    if (piVar6 != piVar20) {
      uVar8 = (iStack_bc >> 2) * -0x55555555;
      if (uVar8 != 0) {
        uVar9 = uVar8;
        if (uVar4 <= uVar8) {
          uVar9 = uVar4;
        }
        uVar8 = 0;
        piVar12 = piVar6;
        piVar23 = piVar21;
        do {
          uVar8 = uVar8 + 1;
          *piVar12 = (*piVar23 - iVar11) + iVar18;
          piVar12[1] = (piVar23[1] - iVar11) + iVar18;
          *(char *)(piVar12 + 2) = (char)piVar23[2];
          piVar23 = piVar23 + 3;
          piVar12 = piVar12 + 3;
        } while (uVar8 < uVar9);
        if (uVar4 <= uVar8) goto LAB_0c311354;
      }
      piVar12 = piVar6 + uVar8 * 3;
      do {
        uVar8 = uVar8 + 1;
        *piVar12 = iVar18 + (iStack_74 - iVar11);
        piVar12[1] = (iStack_70 - iVar11) + iVar18;
        *(undefined1 *)(piVar12 + 2) = (undefined1)uStack_6c;
        piVar12 = piVar12 + 3;
      } while (uVar8 <= uVar4 && uVar4 - uVar8 != 0);
      goto LAB_0c311354;
    }
    uVar4 = uStack_54 & 0xff;
    if (piVar21 != (int *)0x0) goto LAB_0c311226;
    if (pbVar22 != (byte *)0x0) {
      pbVar22 = (byte *)(uVar4 ^ 1);
    }
  }
  FUN_0c688864(piVar6,(int)piVar20 - (int)piVar6);
LAB_0c311248:
  piVar21 = piStack_88;
  if ((piStack_88 != (int *)0x0) &&
     (iVar11 = piStack_88[1], piStack_88[1] = iVar11 + -1, iVar11 == 0)) {
    if (*(code **)(*piStack_88 + 8) == (code *)&UNK_0c3c9229) {
      if ((int *)piStack_88[3] != (int *)0x0) {
        (**(code **)(*(int *)piStack_88[3] + 4))();
      }
    }
    else {
      (**(code **)(*piStack_88 + 8))(piStack_88);
    }
    FUN_0c15ca60(piVar21);
  }
  FUN_0c150fa0(auStack_a8);
  if (-1 < (int)uStack_b4 << 0x1f) {
    return pbVar22;
  }
  FUN_0c688864(iStack_ac,(uint)uStack_b4 & 0xfffffffe);
  return pbVar22;
LAB_0c31188c:
  iVar11 = iStack_1bc;
  if (pbVar19 == pbVar3) {
    puVar1 = (undefined4 *)FUN_0c689664(8);
    iVar18 = *(int *)(pbVar7 + 0x24);
    if (puVar1 != (undefined4 *)0x0) {
      uVar24 = *(undefined4 *)(iVar18 + 4);
      *puVar1 = 0x2cd006dc;
      puVar1[1] = uVar24;
    }
    *(undefined4 **)(iVar18 + 4) = puVar1;
    *(undefined4 *)(pbVar7 + 0x24) = *(undefined4 *)(*(int *)(pbVar7 + 0x24) + 4);
  }
  puVar1 = (undefined4 *)FUN_0c689664(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    uVar24 = *(undefined4 *)(iVar11 + 4);
    puVar1[1] = *(undefined4 *)(iVar5 + 4);
    puVar1[2] = uVar24;
    *puVar1 = 0x2cd00728;
  }
  *(undefined4 **)(iVar5 + 4) = puVar1;
  *(undefined4 *)(iVar11 + 4) = 0;
  puVar1 = (undefined4 *)FUN_0c689664(8);
  if (puVar1 != (undefined4 *)0x0) {
    uVar24 = *(undefined4 *)(*(int *)(pbVar7 + 0x24) + 4);
    *puVar1 = 0x2cd006dc;
    puVar1[1] = uVar24;
  }
  *(undefined4 **)(iVar11 + 4) = puVar1;
  *(undefined4 *)(*(int *)(pbVar7 + 0x24) + 4) = 0;
  puVar1 = (undefined4 *)FUN_0c689664(8);
  if (puVar1 == (undefined4 *)0x0) {
    iVar18 = *(int *)(pbVar7 + 0x24);
  }
  else {
    uVar24 = *(undefined4 *)(iVar11 + 4);
    iVar18 = *(int *)(pbVar7 + 0x24);
    *puVar1 = 0x2cd00740;
    puVar1[1] = uVar24;
  }
  *(undefined4 **)(iVar18 + 4) = puVar1;
  *(undefined4 *)(pbVar7 + 0x24) = *(undefined4 *)(iVar11 + 4);
  goto joined_r0x0c3117d4;
}


