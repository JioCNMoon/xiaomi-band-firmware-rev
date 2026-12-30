// FUN_0c3110a8 @ 0xc3110a8  (thumb)

byte * FUN_0c3110a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  byte *extraout_r1;
  byte *extraout_r1_00;
  int iVar9;
  int *piVar10;
  byte *pbVar11;
  byte bVar12;
  undefined1 uVar13;
  int *piVar14;
  int iVar15;
  byte *pbVar16;
  int *piVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint unaff_r7;
  int *unaff_r10;
  undefined4 unaff_r11;
  int *piVar20;
  undefined4 uVar21;
  char in_ZR;
  bool bVar22;
  undefined8 uVar23;
  undefined4 in_stack_000000a4;
  byte *pbStack_1a0;
  undefined1 auStack_198 [4];
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined2 uStack_18c;
  byte *pbStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  int *piStack_178;
  undefined4 uStack_174;
  undefined1 auStack_170 [4];
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined2 uStack_164;
  byte *pbStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  int *piStack_150;
  undefined4 uStack_14c;
  uint uStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  undefined1 *puStack_138;
  byte *pbStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [4];
  byte *pbStack_11c;
  undefined1 auStack_118 [4];
  undefined4 uStack_114;
  undefined4 uStack_110;
  byte *pbStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int *piStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [4];
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  ushort uStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int *piStack_d0;
  undefined4 uStack_cc;
  uint uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined1 *puStack_b8;
  int iStack_b4;
  int *piStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a0 [4];
  int iStack_9c;
  undefined4 uStack_94;
  uint uStack_90;
  int iStack_8c;
  undefined1 auStack_88 [4];
  undefined4 uStack_84;
  undefined4 uStack_80;
  byte *pbStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_24;
  
  if (in_ZR != '\0') {
    pbVar2 = (byte *)FUN_0c310bbc();
    return pbVar2;
  }
  if (param_4 == 0x40) {
    pbVar2 = (byte *)FUN_0c310ad8();
    return pbVar2;
  }
  pbVar2 = (byte *)heapcheck();
  uStack_24 = unaff_r7 >> 0x10;
  if (pbVar2 == (byte *)0x0) {
    return (byte *)0x0;
  }
  pbVar19 = (byte *)(uint)*pbVar2;
  if (pbVar19 == (byte *)0x0) {
    return (byte *)0x0;
  }
  in_stack_000000a4 = param_3;
  uVar3 = func_0x0c4c85b0();
  if (uVar3 < 0xb) {
    uStack_94 = (byte *)CONCAT31(uStack_94._1_3_,(char)(uVar3 << 1));
    iVar9 = (int)&uStack_94 + 1;
    if (uVar3 != 0) goto LAB_0c3113a6;
  }
  else {
    uVar7 = uVar3 + 0x10 & 0xfffffff0;
    iVar9 = FUN_0c689664(uVar7);
    pbVar19 = (byte *)(uVar7 | 1);
    uStack_94 = pbVar19;
    uStack_90 = uVar3;
    iStack_8c = iVar9;
LAB_0c3113a6:
    iVar9 = func_0x0c4c8db0(iVar9,pbVar2,uVar3);
  }
  iVar15 = 0;
  *(undefined1 *)(iVar9 + uVar3) = 0;
  FUN_0c151d08(auStack_88);
  uStack_84 = FUN_0c151908(auStack_88,0x200f7174);
  uStack_80 = FUN_0c151908(auStack_88,0x200f6ef8);
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_6c = 0;
  piStack_68 = (int *)0x0;
  uStack_70 = 0;
  pbStack_7c = (byte *)CONCAT22(pbStack_7c._2_2_,0x20);
  uStack_64 = 0;
  iVar4 = FUN_0c311038(auStack_88,0x2cb5ae14,0x2cb5ae53);
  iVar9 = 0;
  if (iVar4 != 0x2cb5ae53) {
LAB_0c3113ee:
    uVar21 = 0xc3113f3;
    heapcheck();
    pbVar19[5] = (byte)iVar15;
    puStack_bc = &stack0x000000a4;
    pbStack_11c = &stack0x00000204;
    uStack_c4 = (uint)auStack_a0 >> 0x10;
    uStack_c0 = 0x2cb5ae53;
    if (extraout_r1 == pbStack_11c) {
      return extraout_r1;
    }
    bVar12 = *extraout_r1;
    puStack_b8 = auStack_a0;
    iStack_b4 = iVar9;
    piStack_b0 = unaff_r10;
    uStack_ac = uVar21;
    if (bVar12 != 0x5c) {
      if (bVar12 < 0x5d) {
        if (bVar12 != 0x24) {
          if (bVar12 != 0x28) {
            return extraout_r1;
          }
          if (pbStack_11c == extraout_r1 + 1) {
            return extraout_r1;
          }
          if (extraout_r1[1] != 0x3f) {
            return extraout_r1;
          }
          if (pbStack_11c == extraout_r1 + 2) {
            return extraout_r1;
          }
          if (extraout_r1[2] == 0x21) {
            FUN_0c151d08(auStack_f0);
            uStack_ec = FUN_0c151908(auStack_f0,0x200f7174);
            uStack_e8 = FUN_0c151908(auStack_f0,0x200f6ef8);
            iStack_e0 = 0;
            uStack_dc = 0;
            uStack_d8 = 0;
            uStack_d4 = 0;
            piStack_d0 = (int *)0x0;
            uStack_cc = 0;
            uStack_e4 = uRam0000001b;
            pbVar2 = (byte *)FUN_0c311038(auStack_f0,extraout_r1 + 3,pbStack_11c);
            iVar15 = iStack_e0;
            iVar9 = iRam0000001f;
            puVar6 = (undefined4 *)FUN_0c689664(0x38);
            if (puVar6 != (undefined4 *)0x0) {
              puVar6[1] = *(undefined4 *)(iRam00000033 + 4);
              *puVar6 = 0x2cd007d0;
              FUN_0c150f80(puVar6 + 2,auStack_f0);
              puVar6[4] = uStack_e8;
              puVar6[3] = uStack_ec;
              *(ushort *)(puVar6 + 5) = uStack_e4;
              puVar6[7] = uStack_dc;
              puVar6[6] = iStack_e0;
              puVar6[8] = uStack_d8;
              puVar6[9] = uStack_d4;
              puVar6[10] = piStack_d0;
              if (piStack_d0 != (int *)0x0) {
                piVar14 = piStack_d0 + 1;
                do {
                  ExclusiveAccess(piVar14);
                  bVar22 = (bool)hasExclusiveAccess(piVar14);
                } while (!bVar22);
                *piVar14 = *piVar14 + 1;
              }
              *(undefined1 *)(puVar6 + 0xd) = 1;
              puVar6[0xc] = iVar9;
              puVar6[0xb] = uStack_cc;
            }
            piVar14 = piStack_d0;
            *(undefined4 **)(iRam00000033 + 4) = puVar6;
            iRam00000033 = *(undefined4 *)(iRam00000033 + 4);
            iRam0000001f = iRam0000001f + iVar15;
            if ((pbStack_11c != pbVar2) && (*pbVar2 == 0x29)) {
              if ((piStack_d0 != (int *)0x0) &&
                 (iVar9 = piStack_d0[1], piStack_d0[1] = iVar9 + -1, iVar9 == 0)) {
                if (*(code **)(*piStack_d0 + 8) == (code *)&UNK_0c3c9229) {
                  if ((int *)piStack_d0[3] != (int *)0x0) {
                    (**(code **)(*(int *)piStack_d0[3] + 4))();
                  }
                }
                else {
                  (**(code **)(*piStack_d0 + 8))(piStack_d0);
                }
                FUN_0c15ca60(piVar14);
              }
              FUN_0c150fa0(auStack_f0);
              return pbVar2 + 1;
            }
          }
          else {
            if (extraout_r1[2] != 0x3d) {
              return extraout_r1;
            }
            FUN_0c151d08(auStack_118);
            uStack_114 = FUN_0c151908(auStack_118,0x200f7174);
            uStack_110 = FUN_0c151908(auStack_118,0x200f6ef8);
            iStack_108 = 0;
            uStack_104 = 0;
            uStack_100 = 0;
            uStack_fc = 0;
            piStack_f8 = (int *)0x0;
            uStack_f4 = 0;
            pbStack_10c = (byte *)CONCAT22(pbStack_10c._2_2_,uRam0000001b);
            pbVar2 = (byte *)FUN_0c311038(auStack_118,extraout_r1 + 3,pbStack_11c);
            iVar15 = iStack_108;
            iVar9 = iRam0000001f;
            puVar6 = (undefined4 *)FUN_0c689664(0x38);
            if (puVar6 != (undefined4 *)0x0) {
              puVar6[1] = *(undefined4 *)(iRam00000033 + 4);
              *puVar6 = 0x2cd007d0;
              FUN_0c150f80(puVar6 + 2,auStack_118);
              puVar6[4] = uStack_110;
              puVar6[3] = uStack_114;
              *(undefined2 *)(puVar6 + 5) = pbStack_10c._0_2_;
              puVar6[7] = uStack_104;
              puVar6[6] = iStack_108;
              puVar6[8] = uStack_100;
              puVar6[9] = uStack_fc;
              puVar6[10] = piStack_f8;
              if (piStack_f8 != (int *)0x0) {
                piVar14 = piStack_f8 + 1;
                do {
                  ExclusiveAccess(piVar14);
                  bVar22 = (bool)hasExclusiveAccess(piVar14);
                } while (!bVar22);
                *piVar14 = *piVar14 + 1;
              }
              *(undefined1 *)(puVar6 + 0xd) = 0;
              puVar6[0xc] = iVar9;
              puVar6[0xb] = uStack_f4;
            }
            piVar14 = piStack_f8;
            *(undefined4 **)(iRam00000033 + 4) = puVar6;
            iRam00000033 = *(undefined4 *)(iRam00000033 + 4);
            iRam0000001f = iRam0000001f + iVar15;
            if ((pbStack_11c != pbVar2) && (*pbVar2 == 0x29)) {
              if ((piStack_f8 != (int *)0x0) &&
                 (iVar9 = piStack_f8[1], piStack_f8[1] = iVar9 + -1, iVar9 == 0)) {
                if (*(code **)(*piStack_f8 + 8) == (code *)&UNK_0c3c9229) {
                  if ((int *)piStack_f8[3] != (int *)0x0) {
                    (**(code **)(*(int *)piStack_f8[3] + 4))();
                  }
                }
                else {
                  (**(code **)(*piStack_f8 + 8))(piStack_f8);
                }
                FUN_0c15ca60(piVar14);
              }
              FUN_0c150fa0(auStack_118);
              return pbVar2 + 1;
            }
          }
          uVar21 = 0xc311765;
          pbVar11 = pbStack_11c;
          uVar23 = heapcheck();
          pbVar16 = (byte *)((ulonglong)uVar23 >> 0x20);
          pbVar18 = (byte *)uVar23;
          uStack_144 = (uint)auStack_120 >> 0x10;
          uStack_130 = 0;
          uStack_13c = 0xf;
          iVar4 = *(int *)(pbVar18 + 0x24);
          iStack_140 = iVar15;
          puStack_138 = auStack_120;
          pbStack_134 = pbVar2;
          iStack_12c = iVar9;
          uStack_128 = unaff_r11;
          uStack_124 = uVar21;
          pbStack_7c = pbVar11;
          pbVar19 = (byte *)FUN_0c311408(pbVar18,pbVar16,pbVar11);
          pbVar2 = pbVar16;
          if (pbVar16 == pbVar19) goto LAB_0c31179a;
          do {
            do {
              pbVar2 = pbVar19;
              pbVar19 = (byte *)FUN_0c311408(pbVar18,pbVar2,pbVar11);
            } while (pbVar2 != pbVar19);
LAB_0c31179a:
            uVar21 = *(undefined4 *)(pbVar18 + 0x24);
            pbVar19 = (byte *)FUN_0c311c5c(pbVar18,pbVar2,pbVar11);
          } while ((pbVar2 != pbVar19) &&
                  (pbVar19 = (byte *)FUN_0c30d420(pbVar18,pbVar19,pbVar11,uVar21), pbVar2 != pbVar19
                  ));
          if (pbVar16 == pbVar2) {
            puVar6 = (undefined4 *)FUN_0c689664(8);
            iVar9 = *(int *)(pbVar18 + 0x24);
            if (puVar6 != (undefined4 *)0x0) {
              uVar21 = *(undefined4 *)(iVar9 + 4);
              *puVar6 = 0x2cd006dc;
              puVar6[1] = uVar21;
            }
            *(undefined4 **)(iVar9 + 4) = puVar6;
            *(undefined4 *)(pbVar18 + 0x24) = *(undefined4 *)(*(int *)(pbVar18 + 0x24) + 4);
          }
joined_r0x0c3117d4:
          if ((pbVar11 == pbVar2) || (*pbVar2 != 0x7c)) {
            return pbVar2;
          }
          iVar9 = *(int *)(pbVar18 + 0x24);
          pbVar16 = pbVar2 + 1;
          pbVar19 = pbVar16;
LAB_0c3117ee:
          pbVar2 = pbVar19;
          if (pbVar11 == pbVar2) goto LAB_0c311814;
          bVar12 = *pbVar2;
          if (bVar12 == 0x5c) {
            if (pbVar11 == pbVar2 + 1) goto LAB_0c311814;
            if (pbVar2[1] == 0x62) {
              puVar6 = (undefined4 *)FUN_0c689664(0x18);
              if (puVar6 != (undefined4 *)0x0) {
                puVar6[1] = *(undefined4 *)(*(int *)(pbVar18 + 0x24) + 4);
                *puVar6 = 0x2cd007b8;
                FUN_0c150f80(puVar6 + 2,pbVar18);
                uVar13 = 0;
LAB_0c311938:
                *(undefined1 *)(puVar6 + 5) = uVar13;
                puVar6[4] = *(undefined4 *)(pbVar18 + 8);
                puVar6[3] = *(undefined4 *)(pbVar18 + 4);
              }
            }
            else {
              if (pbVar2[1] != 0x42) goto LAB_0c311814;
              puVar6 = (undefined4 *)FUN_0c689664(0x18);
              if (puVar6 != (undefined4 *)0x0) {
                puVar6[1] = *(undefined4 *)(*(int *)(pbVar18 + 0x24) + 4);
                *puVar6 = 0x2cd007b8;
                FUN_0c150f80(puVar6 + 2,pbVar18);
                uVar13 = 1;
                goto LAB_0c311938;
              }
            }
            pbVar19 = pbVar2 + 2;
            *(undefined4 **)(*(int *)(pbVar18 + 0x24) + 4) = puVar6;
            *(undefined4 *)(pbVar18 + 0x24) = *(undefined4 *)(*(int *)(pbVar18 + 0x24) + 4);
          }
          else {
            if (bVar12 < 0x5d) {
              if (bVar12 != 0x24) {
                if ((((bVar12 != 0x28) || (pbVar11 == pbVar2 + 1)) || (pbVar2[1] != 0x3f)) ||
                   (pbVar11 == pbVar2 + 2)) goto LAB_0c311814;
                if (pbVar2[2] != 0x21) {
                  if (pbVar2[2] != 0x3d) goto LAB_0c311814;
                  FUN_0c151d08(auStack_198);
                  uStack_194 = FUN_0c151908(auStack_198,0x200f7174);
                  uStack_190 = FUN_0c151908(auStack_198,0x200f6ef8);
                  uStack_18c = *(undefined2 *)(pbVar18 + 0xc);
                  pbStack_188 = (byte *)0x0;
                  uStack_184 = 0;
                  uStack_180 = 0;
                  uStack_17c = 0;
                  piStack_178 = (int *)0x0;
                  uStack_174 = 0;
                  pbVar19 = (byte *)FUN_0c311038(auStack_198,pbVar2 + 3,pbVar11);
                  pbVar1 = pbStack_188;
                  pbStack_1a0 = pbStack_188;
                  iVar15 = *(int *)(pbVar18 + 0x10);
                  puVar6 = (undefined4 *)FUN_0c689664(0x38);
                  if (puVar6 != (undefined4 *)0x0) {
                    puVar6[1] = *(undefined4 *)(*(int *)(pbVar18 + 0x24) + 4);
                    *puVar6 = 0x2cd007d0;
                    FUN_0c150f80(puVar6 + 2,auStack_198);
                    puVar6[4] = uStack_190;
                    puVar6[3] = uStack_194;
                    *(undefined2 *)(puVar6 + 5) = uStack_18c;
                    puVar6[7] = uStack_184;
                    puVar6[6] = pbStack_188;
                    puVar6[8] = uStack_180;
                    puVar6[9] = uStack_17c;
                    puVar6[10] = piStack_178;
                    if (piStack_178 != (int *)0x0) {
                      piVar14 = piStack_178 + 1;
                      do {
                        ExclusiveAccess(piVar14);
                        bVar22 = (bool)hasExclusiveAccess(piVar14);
                      } while (!bVar22);
                      *piVar14 = *piVar14 + 1;
                    }
                    *(undefined1 *)(puVar6 + 0xd) = 0;
                    puVar6[0xc] = iVar15;
                    puVar6[0xb] = uStack_174;
                  }
                  piVar14 = piStack_178;
                  *(undefined4 **)(*(int *)(pbVar18 + 0x24) + 4) = puVar6;
                  *(undefined4 *)(pbVar18 + 0x24) = *(undefined4 *)(*(int *)(pbVar18 + 0x24) + 4);
                  *(byte **)(pbVar18 + 0x10) = pbVar1 + *(int *)(pbVar18 + 0x10);
                  if ((pbVar11 == pbVar19) || (*pbVar19 != 0x29)) goto LAB_0c311c44;
                  pbVar19 = pbVar19 + 1;
                  if ((piStack_178 != (int *)0x0) &&
                     (iVar15 = piStack_178[1], piStack_178[1] = iVar15 + -1, iVar15 == 0)) {
                    if (*(code **)(*piStack_178 + 8) == (code *)&UNK_0c3c9229) {
                      if ((int *)piStack_178[3] != (int *)0x0) {
                        (**(code **)(*(int *)piStack_178[3] + 4))();
                      }
                    }
                    else {
                      (**(code **)(*piStack_178 + 8))(piStack_178);
                    }
                    FUN_0c15ca60(piVar14);
                  }
                  FUN_0c150fa0(auStack_198);
                  goto LAB_0c311884;
                }
                FUN_0c151d08(auStack_170);
                uStack_16c = FUN_0c151908(auStack_170,0x200f7174);
                uStack_168 = FUN_0c151908(auStack_170,0x200f6ef8);
                uStack_164 = *(undefined2 *)(pbVar18 + 0xc);
                pbStack_160 = (byte *)0x0;
                uStack_15c = 0;
                uStack_158 = 0;
                uStack_154 = 0;
                piStack_150 = (int *)0x0;
                uStack_14c = 0;
                pbVar19 = (byte *)FUN_0c311038(auStack_170,pbVar2 + 3,pbVar11);
                pbVar1 = pbStack_160;
                pbStack_1a0 = pbStack_160;
                iVar15 = *(int *)(pbVar18 + 0x10);
                puVar6 = (undefined4 *)FUN_0c689664(0x38);
                if (puVar6 != (undefined4 *)0x0) {
                  puVar6[1] = *(undefined4 *)(*(int *)(pbVar18 + 0x24) + 4);
                  *puVar6 = 0x2cd007d0;
                  FUN_0c150f80(puVar6 + 2,auStack_170);
                  puVar6[4] = uStack_168;
                  puVar6[3] = uStack_16c;
                  *(undefined2 *)(puVar6 + 5) = uStack_164;
                  puVar6[7] = uStack_15c;
                  puVar6[6] = pbStack_160;
                  puVar6[8] = uStack_158;
                  puVar6[9] = uStack_154;
                  puVar6[10] = piStack_150;
                  if (piStack_150 != (int *)0x0) {
                    piVar14 = piStack_150 + 1;
                    do {
                      ExclusiveAccess(piVar14);
                      bVar22 = (bool)hasExclusiveAccess(piVar14);
                    } while (!bVar22);
                    *piVar14 = *piVar14 + 1;
                  }
                  *(undefined1 *)(puVar6 + 0xd) = 1;
                  puVar6[0xc] = iVar15;
                  puVar6[0xb] = uStack_14c;
                }
                piVar14 = piStack_150;
                *(undefined4 **)(*(int *)(pbVar18 + 0x24) + 4) = puVar6;
                *(undefined4 *)(pbVar18 + 0x24) = *(undefined4 *)(*(int *)(pbVar18 + 0x24) + 4);
                *(byte **)(pbVar18 + 0x10) = pbVar1 + *(int *)(pbVar18 + 0x10);
                if ((pbVar11 == pbVar19) || (*pbVar19 != 0x29)) {
LAB_0c311c44:
                  heapcheck();
                  *(char *)(iVar15 + 5) = (char)pbVar2;
                  iVar9 = (int)pbStack_1a0 * -0x80000000;
                  if (extraout_r1_00 == pbStack_1a0) {
                    return extraout_r1_00;
                  }
                  uVar3 = (uint)*extraout_r1_00;
                  pbStack_10c = pbStack_1a0;
                  if (uVar3 < 0x5d) {
                    if (uVar3 < 0x28) {
                      if (uVar3 < 0x24) goto LAB_0c311d6a;
                    }
                    else {
                      pbVar18 = pbStack_1a0;
                      switch(uVar3) {
                      case 0x28:
                        pbVar19 = extraout_r1_00 + 1;
                        if (pbStack_1a0 == pbVar19) goto LAB_0c311dd6;
                        if (((pbStack_1a0 == extraout_r1_00 + 2) || (extraout_r1_00[1] != 0x3f)) ||
                           (extraout_r1_00[2] != 0x3a)) {
                          pbVar2 = pbVar19;
                          if ((int)((uint)*(ushort *)(iVar9 + 0xc) << 0x1e) < 0) goto LAB_0c311cea;
                          puVar6 = (undefined4 *)FUN_0c689664(0xc);
                          if (puVar6 == (undefined4 *)0x0) goto code_r0x0c311dda;
                          iVar15 = *(int *)(iVar9 + 0x24);
                          iVar4 = *(int *)(iVar9 + 0x10) + 1;
                          *(int *)(iVar9 + 0x10) = iVar4;
                          puVar6[1] = *(undefined4 *)(iVar15 + 4);
                          puVar6[2] = iVar4;
                          *puVar6 = 0x2cd00788;
                          goto LAB_0c311dac;
                        }
                        *(int *)(iVar9 + 0x18) = *(int *)(iVar9 + 0x18) + 1;
                        pbVar2 = (byte *)FUN_0c311768(iVar9,extraout_r1_00 + 3,pbStack_1a0);
                        if ((pbStack_1a0 == pbVar2) || (*pbVar2 != 0x29)) {
LAB_0c311dd6:
                          do {
                            puVar6 = (undefined4 *)heapcheck();
                            pbStack_1a0 = pbVar18;
code_r0x0c311dda:
                            iVar15 = *(int *)(iVar9 + 0x24);
LAB_0c311dac:
                            *(undefined4 **)(iVar15 + 4) = puVar6;
                            *(undefined4 *)(iVar9 + 0x24) =
                                 *(undefined4 *)(*(int *)(iVar9 + 0x24) + 4);
                            pbVar2 = pbVar19;
LAB_0c311cea:
                            *(int *)(iVar9 + 0x18) = *(int *)(iVar9 + 0x18) + 1;
                            pbVar19 = *(byte **)(iVar9 + 0x10);
                            pbVar2 = (byte *)FUN_0c311768(iVar9,pbVar2,pbStack_1a0);
                            pbVar18 = pbStack_1a0;
                          } while ((pbStack_1a0 == pbVar2) || (*pbVar2 != 0x29));
                          if (-1 < (int)((uint)*(ushort *)(iVar9 + 0xc) << 0x1e)) {
                            puVar6 = (undefined4 *)FUN_0c689664(0xc);
                            iVar15 = *(int *)(iVar9 + 0x24);
                            if (puVar6 != (undefined4 *)0x0) {
                              puVar6[1] = *(undefined4 *)(iVar15 + 4);
                              puVar6[2] = pbVar19;
                              *puVar6 = 0x2cd007a0;
                            }
                            *(undefined4 **)(iVar15 + 4) = puVar6;
                            *(undefined4 *)(iVar9 + 0x24) =
                                 *(undefined4 *)(*(int *)(iVar9 + 0x24) + 4);
                          }
                        }
                        *(int *)(iVar9 + 0x18) = *(int *)(iVar9 + 0x18) + -1;
                        return pbVar2 + 1;
                      default:
                        if (0x3f < uVar3) goto LAB_0c311d6a;
                        break;
                      case 0x2a:
                      case 0x2b:
                      case 0x3f:
                        goto LAB_0c311dd6;
                      case 0x2e:
                        puVar6 = (undefined4 *)FUN_0c689664(8);
                        iVar15 = *(int *)(iVar9 + 0x24);
                        if (puVar6 != (undefined4 *)0x0) {
                          uVar21 = *(undefined4 *)(iVar15 + 4);
                          *puVar6 = 0x2cd006ac;
                          puVar6[1] = uVar21;
                        }
                        *(undefined4 **)(iVar15 + 4) = puVar6;
                        *(undefined4 *)(iVar9 + 0x24) = *(undefined4 *)(*(int *)(iVar9 + 0x24) + 4);
                        return extraout_r1_00 + 1;
                      case 0x5b:
                        pbVar2 = (byte *)FUN_0c3100e0(iVar9,extraout_r1_00,pbStack_1a0);
                        return pbVar2;
                      case 0x5c:
                        pbVar2 = (byte *)FUN_0c30e0c0(iVar9,extraout_r1_00,pbStack_1a0);
                        return pbVar2;
                      }
                    }
                    if ((int)((0x80004e1U >> (uVar3 - 0x24 & 0xff)) << 0x1f) < 0) {
                      return extraout_r1_00;
                    }
                  }
                  else {
                    if (uVar3 == 0x7b) goto LAB_0c311dd6;
                    if (uVar3 < 0x5f) {
                      return extraout_r1_00;
                    }
                    if (uVar3 - 0x7b < 3) {
                      return extraout_r1_00;
                    }
                  }
LAB_0c311d6a:
                  FUN_0c30dcd4(iVar9);
                  return extraout_r1_00 + 1;
                }
                pbVar19 = pbVar19 + 1;
                if ((piStack_150 != (int *)0x0) &&
                   (iVar15 = piStack_150[1], piStack_150[1] = iVar15 + -1, iVar15 == 0)) {
                  if (*(code **)(*piStack_150 + 8) == (code *)&UNK_0c3c9229) {
                    if ((int *)piStack_150[3] != (int *)0x0) {
                      (**(code **)(*(int *)piStack_150[3] + 4))();
                    }
                  }
                  else {
                    (**(code **)(*piStack_150 + 8))(piStack_150);
                  }
                  FUN_0c15ca60(piVar14);
                }
                FUN_0c150fa0(auStack_170);
                goto LAB_0c311884;
              }
              puVar6 = (undefined4 *)FUN_0c689664(0xc);
              if (puVar6 == (undefined4 *)0x0) {
LAB_0c311c3c:
                iVar15 = *(int *)(pbVar18 + 0x24);
              }
              else {
                uVar3 = (uint)*(ushort *)(pbVar18 + 0xc);
                iVar15 = *(int *)(pbVar18 + 0x24);
                bVar22 = (*(ushort *)(pbVar18 + 0xc) & 0x1f0) != 0;
                if (bVar22) {
                  uVar3 = 0;
                }
                uVar21 = *(undefined4 *)(iVar15 + 4);
                if (!bVar22) {
                  uVar3 = (uVar3 << 0x15) >> 0x1f;
                }
                *puVar6 = 0x2cd00770;
                puVar6[1] = uVar21;
                *(char *)(puVar6 + 2) = (char)uVar3;
              }
            }
            else {
              if (bVar12 != 0x5e) goto LAB_0c311814;
              puVar6 = (undefined4 *)FUN_0c689664(0xc);
              if (puVar6 == (undefined4 *)0x0) goto LAB_0c311c3c;
              uVar3 = (uint)*(ushort *)(pbVar18 + 0xc);
              iVar15 = *(int *)(pbVar18 + 0x24);
              bVar22 = (*(ushort *)(pbVar18 + 0xc) & 0x1f0) != 0;
              if (bVar22) {
                uVar3 = 0;
              }
              uVar21 = *(undefined4 *)(iVar15 + 4);
              if (!bVar22) {
                uVar3 = (uVar3 << 0x15) >> 0x1f;
              }
              *puVar6 = 0x2cd00758;
              puVar6[1] = uVar21;
              *(char *)(puVar6 + 2) = (char)uVar3;
            }
            *(undefined4 **)(iVar15 + 4) = puVar6;
            pbVar19 = pbVar2 + 1;
            *(undefined4 *)(pbVar18 + 0x24) = *(undefined4 *)(*(int *)(pbVar18 + 0x24) + 4);
          }
LAB_0c311884:
          if (pbVar2 != pbVar19) goto LAB_0c3117ee;
LAB_0c311814:
          uVar21 = *(undefined4 *)(pbVar18 + 0x24);
          pbVar19 = (byte *)FUN_0c311c5c(pbVar18,pbVar2,pbVar11);
          if ((pbVar2 == pbVar19) ||
             (pbVar19 = (byte *)FUN_0c30d420(pbVar18,pbVar19,pbVar11,uVar21), pbVar2 == pbVar19))
          goto LAB_0c31188c;
          goto LAB_0c3117ee;
        }
        puVar6 = (undefined4 *)FUN_0c689664(0xc);
        iVar9 = iRam00000033;
        if (puVar6 != (undefined4 *)0x0) {
          if ((uRam0000001b & 0x1f0) == 0) {
            bVar12 = (byte)(((uint)uRam0000001b << 0x15) >> 0x1f);
          }
          else {
            bVar12 = 0;
          }
          uVar21 = *(undefined4 *)(iRam00000033 + 4);
          *(byte *)(puVar6 + 2) = bVar12;
          puVar6[1] = uVar21;
          *puVar6 = 0x2cd00770;
        }
      }
      else {
        if (bVar12 != 0x5e) {
          return extraout_r1;
        }
        puVar6 = (undefined4 *)FUN_0c689664(0xc);
        iVar9 = iRam00000033;
        if (puVar6 != (undefined4 *)0x0) {
          if ((uRam0000001b & 0x1f0) == 0) {
            bVar12 = (byte)(((uint)uRam0000001b << 0x15) >> 0x1f);
          }
          else {
            bVar12 = 0;
          }
          uVar21 = *(undefined4 *)(iRam00000033 + 4);
          *(byte *)(puVar6 + 2) = bVar12;
          puVar6[1] = uVar21;
          *puVar6 = 0x2cd00758;
        }
      }
      *(undefined4 **)(iVar9 + 4) = puVar6;
      iRam00000033 = *(undefined4 *)(iRam00000033 + 4);
      return extraout_r1 + 1;
    }
    if (pbStack_11c == extraout_r1 + 1) {
      return extraout_r1;
    }
    if (extraout_r1[1] == 0x62) {
      puVar6 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar6 == (undefined4 *)0x0) goto LAB_0c3114de;
      puVar6[1] = *(undefined4 *)(iRam00000033 + 4);
      *puVar6 = 0x2cd007b8;
      FUN_0c150f80(puVar6 + 2,0xf);
      uVar13 = 0;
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
      uVar13 = 1;
    }
    uVar21 = uRam00000017;
    puVar6[3] = uRam00000013;
    puVar6[4] = uVar21;
    *(undefined1 *)(puVar6 + 5) = uVar13;
LAB_0c3114de:
    *(undefined4 **)(iRam00000033 + 4) = puVar6;
    iRam00000033 = *(undefined4 *)(iRam00000033 + 4);
    return extraout_r1 + 2;
  }
  unaff_r11 = 0;
  uVar3 = uStack_90;
  iVar15 = iStack_8c;
  if (-1 < (int)(((uint)uStack_94 & 0xff) << 0x1f)) {
    uVar3 = ((uint)uStack_94 & 0xff) >> 1;
    iVar15 = (int)&uStack_94 + 1;
  }
  uStack_a8 = 0x1040;
  iStack_48 = 0;
  uStack_44 = 0;
  piStack_60 = (int *)0x0;
  iStack_5c = 0;
  iStack_58 = 0;
  iStack_54 = 0;
  iStack_50 = 0;
  uStack_4c = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  pbVar19 = (byte *)FUN_0c30d084(auStack_88,iVar15,uVar3 + iVar15,&piStack_60);
  iVar9 = iStack_48;
  piVar14 = piStack_60;
  iVar4 = iStack_5c - (int)piStack_60;
  if (iVar4 == 0) {
    uVar3 = uStack_34 & 0xff;
    if (piStack_60 == (int *)0x0) {
      if (pbVar19 != (byte *)0x0) {
        pbVar19 = (byte *)(uVar3 ^ 1);
      }
      goto LAB_0c311248;
    }
    piVar17 = (int *)0x0;
    piVar5 = (int *)0x0;
LAB_0c311226:
    FUN_0c688864(piVar14,iStack_58 - (int)piVar14);
LAB_0c311232:
    if (pbVar19 != (byte *)0x0) {
      pbVar19 = (byte *)(uVar3 ^ 1);
    }
    if (piVar5 == (int *)0x0) goto LAB_0c311248;
  }
  else {
    unaff_r10 = piStack_60;
    if (iVar4 < 0) goto LAB_0c3113ee;
    iStack_9c = iVar4;
    piVar5 = (int *)FUN_0c689664(iVar4);
    piVar17 = (int *)((int)piVar5 + iStack_9c);
    piVar10 = piVar5;
    if (piVar5 == piVar17) {
LAB_0c311354:
      uVar3 = uStack_34 & 0xff;
      if (piVar14 != (int *)0x0) {
        FUN_0c688864(piVar14,iStack_58 - (int)piVar14);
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
    } while (piVar17 != piVar10);
    iVar4 = ((iStack_9c - 0xcU >> 2) * 0x2aaaaaab & 0x3fffffff) + 1;
    piVar17 = piVar5 + iVar4 * 3;
    uVar3 = (iVar4 * 0xc >> 2) * -0x55555555;
    if (piVar5 != piVar17) {
      uVar7 = (iStack_9c >> 2) * -0x55555555;
      if (uVar7 != 0) {
        uVar8 = uVar7;
        if (uVar3 <= uVar7) {
          uVar8 = uVar3;
        }
        uVar7 = 0;
        piVar10 = piVar5;
        piVar20 = piVar14;
        do {
          uVar7 = uVar7 + 1;
          *piVar10 = (*piVar20 - iVar9) + iVar15;
          piVar10[1] = (piVar20[1] - iVar9) + iVar15;
          *(char *)(piVar10 + 2) = (char)piVar20[2];
          piVar20 = piVar20 + 3;
          piVar10 = piVar10 + 3;
        } while (uVar7 < uVar8);
        if (uVar3 <= uVar7) goto LAB_0c311354;
      }
      piVar10 = piVar5 + uVar7 * 3;
      do {
        uVar7 = uVar7 + 1;
        *piVar10 = iVar15 + (iStack_54 - iVar9);
        piVar10[1] = (iStack_50 - iVar9) + iVar15;
        *(undefined1 *)(piVar10 + 2) = (undefined1)uStack_4c;
        piVar10 = piVar10 + 3;
      } while (uVar7 <= uVar3 && uVar3 - uVar7 != 0);
      goto LAB_0c311354;
    }
    uVar3 = uStack_34 & 0xff;
    if (piVar14 != (int *)0x0) goto LAB_0c311226;
    if (pbVar19 != (byte *)0x0) {
      pbVar19 = (byte *)(uVar3 ^ 1);
    }
  }
  FUN_0c688864(piVar5,(int)piVar17 - (int)piVar5);
LAB_0c311248:
  piVar14 = piStack_68;
  if ((piStack_68 != (int *)0x0) && (iVar9 = piStack_68[1], piStack_68[1] = iVar9 + -1, iVar9 == 0))
  {
    if (*(code **)(*piStack_68 + 8) == (code *)&UNK_0c3c9229) {
      if ((int *)piStack_68[3] != (int *)0x0) {
        (**(code **)(*(int *)piStack_68[3] + 4))();
      }
    }
    else {
      (**(code **)(*piStack_68 + 8))(piStack_68);
    }
    FUN_0c15ca60(piVar14);
  }
  FUN_0c150fa0(auStack_88);
  if (-1 < (int)uStack_94 << 0x1f) {
    return pbVar19;
  }
  FUN_0c688864(iStack_8c,(uint)uStack_94 & 0xfffffffe);
  return pbVar19;
LAB_0c31188c:
  if (pbVar16 == pbVar2) {
    puVar6 = (undefined4 *)FUN_0c689664(8);
    iVar15 = *(int *)(pbVar18 + 0x24);
    if (puVar6 != (undefined4 *)0x0) {
      uVar21 = *(undefined4 *)(iVar15 + 4);
      *puVar6 = 0x2cd006dc;
      puVar6[1] = uVar21;
    }
    *(undefined4 **)(iVar15 + 4) = puVar6;
    *(undefined4 *)(pbVar18 + 0x24) = *(undefined4 *)(*(int *)(pbVar18 + 0x24) + 4);
  }
  puVar6 = (undefined4 *)FUN_0c689664(0xc);
  if (puVar6 != (undefined4 *)0x0) {
    uVar21 = *(undefined4 *)(iVar9 + 4);
    puVar6[1] = *(undefined4 *)(iVar4 + 4);
    puVar6[2] = uVar21;
    *puVar6 = 0x2cd00728;
  }
  *(undefined4 **)(iVar4 + 4) = puVar6;
  *(undefined4 *)(iVar9 + 4) = 0;
  puVar6 = (undefined4 *)FUN_0c689664(8);
  if (puVar6 != (undefined4 *)0x0) {
    uVar21 = *(undefined4 *)(*(int *)(pbVar18 + 0x24) + 4);
    *puVar6 = 0x2cd006dc;
    puVar6[1] = uVar21;
  }
  *(undefined4 **)(iVar9 + 4) = puVar6;
  *(undefined4 *)(*(int *)(pbVar18 + 0x24) + 4) = 0;
  puVar6 = (undefined4 *)FUN_0c689664(8);
  if (puVar6 == (undefined4 *)0x0) {
    iVar15 = *(int *)(pbVar18 + 0x24);
  }
  else {
    uVar21 = *(undefined4 *)(iVar9 + 4);
    iVar15 = *(int *)(pbVar18 + 0x24);
    *puVar6 = 0x2cd00740;
    puVar6[1] = uVar21;
  }
  *(undefined4 **)(iVar15 + 4) = puVar6;
  *(undefined4 *)(pbVar18 + 0x24) = *(undefined4 *)(iVar9 + 4);
  goto joined_r0x0c3117d4;
}


