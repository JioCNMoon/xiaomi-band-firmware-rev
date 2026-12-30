// FUN_0c311050 @ 0xc311050  (thumb)

byte * FUN_0c311050(undefined4 *param_1,undefined4 param_2,undefined *param_3,undefined4 param_4)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  byte *extraout_r1;
  byte *extraout_r1_00;
  int iVar10;
  int *piVar11;
  byte *pbVar12;
  byte bVar13;
  undefined1 uVar14;
  ushort uVar15;
  int unaff_r4;
  int iVar16;
  byte *pbVar17;
  int *piVar18;
  byte *pbVar19;
  undefined4 unaff_r6;
  int *piVar20;
  byte *pbVar21;
  uint unaff_r7;
  int *unaff_r10;
  undefined4 unaff_r11;
  int *piVar22;
  undefined4 uVar23;
  bool bVar24;
  undefined8 uVar25;
  undefined *in_stack_000000a4;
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
  undefined4 *puStack_20;
  int *piStack_1c;
  
  *param_1 = param_4;
  puVar2 = (undefined4 *)FUN_0c689664(8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0x2cd006dc;
    puVar2[1] = unaff_r6;
  }
  puVar3 = (undefined4 *)FUN_0c689664(0x10);
  if (puVar3 != (undefined4 *)0x0) {
    param_3 = (undefined *)0x2cd006f4;
    puVar3[3] = puVar2;
    *puVar3 = 0x2cd006f4;
    puVar3[1] = 0;
    puVar3[2] = 0;
  }
  piVar20 = *(int **)(unaff_r4 + 0x20);
  *(undefined4 **)(unaff_r4 + 0x1c) = puVar2;
  *(undefined4 **)(unaff_r4 + 0x20) = puVar3;
  if (piVar20 != (int *)0x0) {
    param_3 = (undefined *)piVar20[1];
    piVar20[1] = (int)(param_3 + -1);
    if (param_3 == (undefined *)0x0) {
      param_3 = &UNK_0c3c9229;
      if (*(code **)(*piVar20 + 8) == (code *)&UNK_0c3c9229) {
        if ((int *)piVar20[3] != (int *)0x0) {
          (**(code **)(*(int *)piVar20[3] + 4))();
        }
      }
      else {
        (**(code **)(*piVar20 + 8))(piVar20);
      }
      FUN_0c15ca60(piVar20);
    }
    puVar2 = *(undefined4 **)(unaff_r4 + 0x1c);
  }
  *(undefined4 **)(unaff_r4 + 0x24) = puVar2;
  uVar15 = *(ushort *)(unaff_r4 + 0xc) & 0x1f0;
  if (uVar15 == 0x20) {
LAB_0c3110e8:
    pbVar4 = (byte *)FUN_0c310ad8();
    return pbVar4;
  }
  if (uVar15 < 0x21) {
    if ((*(ushort *)(unaff_r4 + 0xc) & 0x1f0) == 0) {
      pbVar4 = (byte *)FUN_0c311768();
      return pbVar4;
    }
    pbVar4 = (byte *)FUN_0c310cd4();
    return pbVar4;
  }
  if (uVar15 == 0x80) {
    pbVar4 = (byte *)FUN_0c310f20();
    return pbVar4;
  }
  if (uVar15 == 0x100) {
    pbVar4 = (byte *)FUN_0c310bbc();
    return pbVar4;
  }
  if (uVar15 == 0x40) goto LAB_0c3110e8;
  pbVar4 = (byte *)heapcheck();
  uStack_24 = unaff_r7 >> 0x10;
  if (pbVar4 == (byte *)0x0) {
    return (byte *)0x0;
  }
  pbVar21 = (byte *)(uint)*pbVar4;
  if (pbVar21 == (byte *)0x0) {
    return (byte *)0x0;
  }
  in_stack_000000a4 = param_3;
  puStack_20 = puVar2;
  piStack_1c = piVar20;
  uVar5 = func_0x0c4c85b0();
  if (uVar5 < 0xb) {
    uStack_94 = (byte *)CONCAT31(uStack_94._1_3_,(char)(uVar5 << 1));
    iVar10 = (int)&uStack_94 + 1;
    if (uVar5 != 0) goto LAB_0c3113a6;
  }
  else {
    uVar8 = uVar5 + 0x10 & 0xfffffff0;
    iVar10 = FUN_0c689664(uVar8);
    pbVar21 = (byte *)(uVar8 | 1);
    uStack_94 = pbVar21;
    uStack_90 = uVar5;
    iStack_8c = iVar10;
LAB_0c3113a6:
    iVar10 = func_0x0c4c8db0(iVar10,pbVar4,uVar5);
  }
  iVar16 = 0;
  *(undefined1 *)(iVar10 + uVar5) = 0;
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
  iVar6 = FUN_0c311038(auStack_88,0x2cb5ae14,0x2cb5ae53);
  iVar10 = 0;
  if (iVar6 != 0x2cb5ae53) {
LAB_0c3113ee:
    uVar23 = 0xc3113f3;
    heapcheck();
    pbVar21[5] = (byte)iVar16;
    puStack_bc = &stack0x000000a4;
    pbStack_11c = &stack0x00000204;
    uStack_c4 = (uint)auStack_a0 >> 0x10;
    uStack_c0 = 0x2cb5ae53;
    if (extraout_r1 == pbStack_11c) {
      return extraout_r1;
    }
    bVar13 = *extraout_r1;
    puStack_b8 = auStack_a0;
    iStack_b4 = iVar10;
    piStack_b0 = unaff_r10;
    uStack_ac = uVar23;
    if (bVar13 != 0x5c) {
      if (bVar13 < 0x5d) {
        if (bVar13 != 0x24) {
          if (bVar13 != 0x28) {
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
            pbVar4 = (byte *)FUN_0c311038(auStack_f0,extraout_r1 + 3,pbStack_11c);
            iVar16 = iStack_e0;
            iVar10 = iRam0000001f;
            puVar2 = (undefined4 *)FUN_0c689664(0x38);
            if (puVar2 != (undefined4 *)0x0) {
              puVar2[1] = *(undefined4 *)(iRam00000033 + 4);
              *puVar2 = 0x2cd007d0;
              FUN_0c150f80(puVar2 + 2,auStack_f0);
              puVar2[4] = uStack_e8;
              puVar2[3] = uStack_ec;
              *(ushort *)(puVar2 + 5) = uStack_e4;
              puVar2[7] = uStack_dc;
              puVar2[6] = iStack_e0;
              puVar2[8] = uStack_d8;
              puVar2[9] = uStack_d4;
              puVar2[10] = piStack_d0;
              if (piStack_d0 != (int *)0x0) {
                piVar20 = piStack_d0 + 1;
                do {
                  ExclusiveAccess(piVar20);
                  bVar24 = (bool)hasExclusiveAccess(piVar20);
                } while (!bVar24);
                *piVar20 = *piVar20 + 1;
              }
              *(undefined1 *)(puVar2 + 0xd) = 1;
              puVar2[0xc] = iVar10;
              puVar2[0xb] = uStack_cc;
            }
            piVar20 = piStack_d0;
            *(undefined4 **)(iRam00000033 + 4) = puVar2;
            iRam00000033 = *(undefined4 *)(iRam00000033 + 4);
            iRam0000001f = iRam0000001f + iVar16;
            if ((pbStack_11c != pbVar4) && (*pbVar4 == 0x29)) {
              if ((piStack_d0 != (int *)0x0) &&
                 (iVar10 = piStack_d0[1], piStack_d0[1] = iVar10 + -1, iVar10 == 0)) {
                if (*(code **)(*piStack_d0 + 8) == (code *)&UNK_0c3c9229) {
                  if ((int *)piStack_d0[3] != (int *)0x0) {
                    (**(code **)(*(int *)piStack_d0[3] + 4))();
                  }
                }
                else {
                  (**(code **)(*piStack_d0 + 8))(piStack_d0);
                }
                FUN_0c15ca60(piVar20);
              }
              FUN_0c150fa0(auStack_f0);
              return pbVar4 + 1;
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
            pbVar4 = (byte *)FUN_0c311038(auStack_118,extraout_r1 + 3,pbStack_11c);
            iVar16 = iStack_108;
            iVar10 = iRam0000001f;
            puVar2 = (undefined4 *)FUN_0c689664(0x38);
            if (puVar2 != (undefined4 *)0x0) {
              puVar2[1] = *(undefined4 *)(iRam00000033 + 4);
              *puVar2 = 0x2cd007d0;
              FUN_0c150f80(puVar2 + 2,auStack_118);
              puVar2[4] = uStack_110;
              puVar2[3] = uStack_114;
              *(undefined2 *)(puVar2 + 5) = pbStack_10c._0_2_;
              puVar2[7] = uStack_104;
              puVar2[6] = iStack_108;
              puVar2[8] = uStack_100;
              puVar2[9] = uStack_fc;
              puVar2[10] = piStack_f8;
              if (piStack_f8 != (int *)0x0) {
                piVar20 = piStack_f8 + 1;
                do {
                  ExclusiveAccess(piVar20);
                  bVar24 = (bool)hasExclusiveAccess(piVar20);
                } while (!bVar24);
                *piVar20 = *piVar20 + 1;
              }
              *(undefined1 *)(puVar2 + 0xd) = 0;
              puVar2[0xc] = iVar10;
              puVar2[0xb] = uStack_f4;
            }
            piVar20 = piStack_f8;
            *(undefined4 **)(iRam00000033 + 4) = puVar2;
            iRam00000033 = *(undefined4 *)(iRam00000033 + 4);
            iRam0000001f = iRam0000001f + iVar16;
            if ((pbStack_11c != pbVar4) && (*pbVar4 == 0x29)) {
              if ((piStack_f8 != (int *)0x0) &&
                 (iVar10 = piStack_f8[1], piStack_f8[1] = iVar10 + -1, iVar10 == 0)) {
                if (*(code **)(*piStack_f8 + 8) == (code *)&UNK_0c3c9229) {
                  if ((int *)piStack_f8[3] != (int *)0x0) {
                    (**(code **)(*(int *)piStack_f8[3] + 4))();
                  }
                }
                else {
                  (**(code **)(*piStack_f8 + 8))(piStack_f8);
                }
                FUN_0c15ca60(piVar20);
              }
              FUN_0c150fa0(auStack_118);
              return pbVar4 + 1;
            }
          }
          uVar23 = 0xc311765;
          pbVar12 = pbStack_11c;
          uVar25 = heapcheck();
          pbVar17 = (byte *)((ulonglong)uVar25 >> 0x20);
          pbVar19 = (byte *)uVar25;
          uStack_144 = (uint)auStack_120 >> 0x10;
          uStack_130 = 0;
          uStack_13c = 0xf;
          iVar6 = *(int *)(pbVar19 + 0x24);
          iStack_140 = iVar16;
          puStack_138 = auStack_120;
          pbStack_134 = pbVar4;
          iStack_12c = iVar10;
          uStack_128 = unaff_r11;
          uStack_124 = uVar23;
          pbStack_7c = pbVar12;
          pbVar21 = (byte *)FUN_0c311408(pbVar19,pbVar17,pbVar12);
          pbVar4 = pbVar17;
          if (pbVar17 == pbVar21) goto LAB_0c31179a;
          do {
            do {
              pbVar4 = pbVar21;
              pbVar21 = (byte *)FUN_0c311408(pbVar19,pbVar4,pbVar12);
            } while (pbVar4 != pbVar21);
LAB_0c31179a:
            uVar23 = *(undefined4 *)(pbVar19 + 0x24);
            pbVar21 = (byte *)FUN_0c311c5c(pbVar19,pbVar4,pbVar12);
          } while ((pbVar4 != pbVar21) &&
                  (pbVar21 = (byte *)FUN_0c30d420(pbVar19,pbVar21,pbVar12,uVar23), pbVar4 != pbVar21
                  ));
          if (pbVar17 == pbVar4) {
            puVar2 = (undefined4 *)FUN_0c689664(8);
            iVar10 = *(int *)(pbVar19 + 0x24);
            if (puVar2 != (undefined4 *)0x0) {
              uVar23 = *(undefined4 *)(iVar10 + 4);
              *puVar2 = 0x2cd006dc;
              puVar2[1] = uVar23;
            }
            *(undefined4 **)(iVar10 + 4) = puVar2;
            *(undefined4 *)(pbVar19 + 0x24) = *(undefined4 *)(*(int *)(pbVar19 + 0x24) + 4);
          }
joined_r0x0c3117d4:
          if ((pbVar12 == pbVar4) || (*pbVar4 != 0x7c)) {
            return pbVar4;
          }
          iVar10 = *(int *)(pbVar19 + 0x24);
          pbVar17 = pbVar4 + 1;
          pbVar21 = pbVar17;
LAB_0c3117ee:
          pbVar4 = pbVar21;
          if (pbVar12 == pbVar4) goto LAB_0c311814;
          bVar13 = *pbVar4;
          if (bVar13 == 0x5c) {
            if (pbVar12 == pbVar4 + 1) goto LAB_0c311814;
            if (pbVar4[1] == 0x62) {
              puVar2 = (undefined4 *)FUN_0c689664(0x18);
              if (puVar2 != (undefined4 *)0x0) {
                puVar2[1] = *(undefined4 *)(*(int *)(pbVar19 + 0x24) + 4);
                *puVar2 = 0x2cd007b8;
                FUN_0c150f80(puVar2 + 2,pbVar19);
                uVar14 = 0;
LAB_0c311938:
                *(undefined1 *)(puVar2 + 5) = uVar14;
                puVar2[4] = *(undefined4 *)(pbVar19 + 8);
                puVar2[3] = *(undefined4 *)(pbVar19 + 4);
              }
            }
            else {
              if (pbVar4[1] != 0x42) goto LAB_0c311814;
              puVar2 = (undefined4 *)FUN_0c689664(0x18);
              if (puVar2 != (undefined4 *)0x0) {
                puVar2[1] = *(undefined4 *)(*(int *)(pbVar19 + 0x24) + 4);
                *puVar2 = 0x2cd007b8;
                FUN_0c150f80(puVar2 + 2,pbVar19);
                uVar14 = 1;
                goto LAB_0c311938;
              }
            }
            pbVar21 = pbVar4 + 2;
            *(undefined4 **)(*(int *)(pbVar19 + 0x24) + 4) = puVar2;
            *(undefined4 *)(pbVar19 + 0x24) = *(undefined4 *)(*(int *)(pbVar19 + 0x24) + 4);
          }
          else {
            if (bVar13 < 0x5d) {
              if (bVar13 != 0x24) {
                if ((((bVar13 != 0x28) || (pbVar12 == pbVar4 + 1)) || (pbVar4[1] != 0x3f)) ||
                   (pbVar12 == pbVar4 + 2)) goto LAB_0c311814;
                if (pbVar4[2] != 0x21) {
                  if (pbVar4[2] != 0x3d) goto LAB_0c311814;
                  FUN_0c151d08(auStack_198);
                  uStack_194 = FUN_0c151908(auStack_198,0x200f7174);
                  uStack_190 = FUN_0c151908(auStack_198,0x200f6ef8);
                  uStack_18c = *(undefined2 *)(pbVar19 + 0xc);
                  pbStack_188 = (byte *)0x0;
                  uStack_184 = 0;
                  uStack_180 = 0;
                  uStack_17c = 0;
                  piStack_178 = (int *)0x0;
                  uStack_174 = 0;
                  pbVar21 = (byte *)FUN_0c311038(auStack_198,pbVar4 + 3,pbVar12);
                  pbVar1 = pbStack_188;
                  pbStack_1a0 = pbStack_188;
                  iVar16 = *(int *)(pbVar19 + 0x10);
                  puVar2 = (undefined4 *)FUN_0c689664(0x38);
                  if (puVar2 != (undefined4 *)0x0) {
                    puVar2[1] = *(undefined4 *)(*(int *)(pbVar19 + 0x24) + 4);
                    *puVar2 = 0x2cd007d0;
                    FUN_0c150f80(puVar2 + 2,auStack_198);
                    puVar2[4] = uStack_190;
                    puVar2[3] = uStack_194;
                    *(undefined2 *)(puVar2 + 5) = uStack_18c;
                    puVar2[7] = uStack_184;
                    puVar2[6] = pbStack_188;
                    puVar2[8] = uStack_180;
                    puVar2[9] = uStack_17c;
                    puVar2[10] = piStack_178;
                    if (piStack_178 != (int *)0x0) {
                      piVar20 = piStack_178 + 1;
                      do {
                        ExclusiveAccess(piVar20);
                        bVar24 = (bool)hasExclusiveAccess(piVar20);
                      } while (!bVar24);
                      *piVar20 = *piVar20 + 1;
                    }
                    *(undefined1 *)(puVar2 + 0xd) = 0;
                    puVar2[0xc] = iVar16;
                    puVar2[0xb] = uStack_174;
                  }
                  piVar20 = piStack_178;
                  *(undefined4 **)(*(int *)(pbVar19 + 0x24) + 4) = puVar2;
                  *(undefined4 *)(pbVar19 + 0x24) = *(undefined4 *)(*(int *)(pbVar19 + 0x24) + 4);
                  *(byte **)(pbVar19 + 0x10) = pbVar1 + *(int *)(pbVar19 + 0x10);
                  if ((pbVar12 == pbVar21) || (*pbVar21 != 0x29)) goto LAB_0c311c44;
                  pbVar21 = pbVar21 + 1;
                  if ((piStack_178 != (int *)0x0) &&
                     (iVar16 = piStack_178[1], piStack_178[1] = iVar16 + -1, iVar16 == 0)) {
                    if (*(code **)(*piStack_178 + 8) == (code *)&UNK_0c3c9229) {
                      if ((int *)piStack_178[3] != (int *)0x0) {
                        (**(code **)(*(int *)piStack_178[3] + 4))();
                      }
                    }
                    else {
                      (**(code **)(*piStack_178 + 8))(piStack_178);
                    }
                    FUN_0c15ca60(piVar20);
                  }
                  FUN_0c150fa0(auStack_198);
                  goto LAB_0c311884;
                }
                FUN_0c151d08(auStack_170);
                uStack_16c = FUN_0c151908(auStack_170,0x200f7174);
                uStack_168 = FUN_0c151908(auStack_170,0x200f6ef8);
                uStack_164 = *(undefined2 *)(pbVar19 + 0xc);
                pbStack_160 = (byte *)0x0;
                uStack_15c = 0;
                uStack_158 = 0;
                uStack_154 = 0;
                piStack_150 = (int *)0x0;
                uStack_14c = 0;
                pbVar21 = (byte *)FUN_0c311038(auStack_170,pbVar4 + 3,pbVar12);
                pbVar1 = pbStack_160;
                pbStack_1a0 = pbStack_160;
                iVar16 = *(int *)(pbVar19 + 0x10);
                puVar2 = (undefined4 *)FUN_0c689664(0x38);
                if (puVar2 != (undefined4 *)0x0) {
                  puVar2[1] = *(undefined4 *)(*(int *)(pbVar19 + 0x24) + 4);
                  *puVar2 = 0x2cd007d0;
                  FUN_0c150f80(puVar2 + 2,auStack_170);
                  puVar2[4] = uStack_168;
                  puVar2[3] = uStack_16c;
                  *(undefined2 *)(puVar2 + 5) = uStack_164;
                  puVar2[7] = uStack_15c;
                  puVar2[6] = pbStack_160;
                  puVar2[8] = uStack_158;
                  puVar2[9] = uStack_154;
                  puVar2[10] = piStack_150;
                  if (piStack_150 != (int *)0x0) {
                    piVar20 = piStack_150 + 1;
                    do {
                      ExclusiveAccess(piVar20);
                      bVar24 = (bool)hasExclusiveAccess(piVar20);
                    } while (!bVar24);
                    *piVar20 = *piVar20 + 1;
                  }
                  *(undefined1 *)(puVar2 + 0xd) = 1;
                  puVar2[0xc] = iVar16;
                  puVar2[0xb] = uStack_14c;
                }
                piVar20 = piStack_150;
                *(undefined4 **)(*(int *)(pbVar19 + 0x24) + 4) = puVar2;
                *(undefined4 *)(pbVar19 + 0x24) = *(undefined4 *)(*(int *)(pbVar19 + 0x24) + 4);
                *(byte **)(pbVar19 + 0x10) = pbVar1 + *(int *)(pbVar19 + 0x10);
                if ((pbVar12 == pbVar21) || (*pbVar21 != 0x29)) {
LAB_0c311c44:
                  heapcheck();
                  *(char *)(iVar16 + 5) = (char)pbVar4;
                  iVar10 = (int)pbStack_1a0 * -0x80000000;
                  if (extraout_r1_00 == pbStack_1a0) {
                    return extraout_r1_00;
                  }
                  uVar5 = (uint)*extraout_r1_00;
                  pbStack_10c = pbStack_1a0;
                  if (uVar5 < 0x5d) {
                    if (uVar5 < 0x28) {
                      if (uVar5 < 0x24) goto LAB_0c311d6a;
                    }
                    else {
                      pbVar19 = pbStack_1a0;
                      switch(uVar5) {
                      case 0x28:
                        pbVar21 = extraout_r1_00 + 1;
                        if (pbStack_1a0 == pbVar21) goto LAB_0c311dd6;
                        if (((pbStack_1a0 == extraout_r1_00 + 2) || (extraout_r1_00[1] != 0x3f)) ||
                           (extraout_r1_00[2] != 0x3a)) {
                          pbVar4 = pbVar21;
                          if ((int)((uint)*(ushort *)(iVar10 + 0xc) << 0x1e) < 0) goto LAB_0c311cea;
                          puVar2 = (undefined4 *)FUN_0c689664(0xc);
                          if (puVar2 == (undefined4 *)0x0) goto code_r0x0c311dda;
                          iVar16 = *(int *)(iVar10 + 0x24);
                          iVar6 = *(int *)(iVar10 + 0x10) + 1;
                          *(int *)(iVar10 + 0x10) = iVar6;
                          puVar2[1] = *(undefined4 *)(iVar16 + 4);
                          puVar2[2] = iVar6;
                          *puVar2 = 0x2cd00788;
                          goto LAB_0c311dac;
                        }
                        *(int *)(iVar10 + 0x18) = *(int *)(iVar10 + 0x18) + 1;
                        pbVar4 = (byte *)FUN_0c311768(iVar10,extraout_r1_00 + 3,pbStack_1a0);
                        if ((pbStack_1a0 == pbVar4) || (*pbVar4 != 0x29)) {
LAB_0c311dd6:
                          do {
                            puVar2 = (undefined4 *)heapcheck();
                            pbStack_1a0 = pbVar19;
code_r0x0c311dda:
                            iVar16 = *(int *)(iVar10 + 0x24);
LAB_0c311dac:
                            *(undefined4 **)(iVar16 + 4) = puVar2;
                            *(undefined4 *)(iVar10 + 0x24) =
                                 *(undefined4 *)(*(int *)(iVar10 + 0x24) + 4);
                            pbVar4 = pbVar21;
LAB_0c311cea:
                            *(int *)(iVar10 + 0x18) = *(int *)(iVar10 + 0x18) + 1;
                            pbVar21 = *(byte **)(iVar10 + 0x10);
                            pbVar4 = (byte *)FUN_0c311768(iVar10,pbVar4,pbStack_1a0);
                            pbVar19 = pbStack_1a0;
                          } while ((pbStack_1a0 == pbVar4) || (*pbVar4 != 0x29));
                          if (-1 < (int)((uint)*(ushort *)(iVar10 + 0xc) << 0x1e)) {
                            puVar2 = (undefined4 *)FUN_0c689664(0xc);
                            iVar16 = *(int *)(iVar10 + 0x24);
                            if (puVar2 != (undefined4 *)0x0) {
                              puVar2[1] = *(undefined4 *)(iVar16 + 4);
                              puVar2[2] = pbVar21;
                              *puVar2 = 0x2cd007a0;
                            }
                            *(undefined4 **)(iVar16 + 4) = puVar2;
                            *(undefined4 *)(iVar10 + 0x24) =
                                 *(undefined4 *)(*(int *)(iVar10 + 0x24) + 4);
                          }
                        }
                        *(int *)(iVar10 + 0x18) = *(int *)(iVar10 + 0x18) + -1;
                        return pbVar4 + 1;
                      default:
                        if (0x3f < uVar5) goto LAB_0c311d6a;
                        break;
                      case 0x2a:
                      case 0x2b:
                      case 0x3f:
                        goto LAB_0c311dd6;
                      case 0x2e:
                        puVar2 = (undefined4 *)FUN_0c689664(8);
                        iVar16 = *(int *)(iVar10 + 0x24);
                        if (puVar2 != (undefined4 *)0x0) {
                          uVar23 = *(undefined4 *)(iVar16 + 4);
                          *puVar2 = 0x2cd006ac;
                          puVar2[1] = uVar23;
                        }
                        *(undefined4 **)(iVar16 + 4) = puVar2;
                        *(undefined4 *)(iVar10 + 0x24) =
                             *(undefined4 *)(*(int *)(iVar10 + 0x24) + 4);
                        return extraout_r1_00 + 1;
                      case 0x5b:
                        pbVar4 = (byte *)FUN_0c3100e0(iVar10,extraout_r1_00,pbStack_1a0);
                        return pbVar4;
                      case 0x5c:
                        pbVar4 = (byte *)FUN_0c30e0c0(iVar10,extraout_r1_00,pbStack_1a0);
                        return pbVar4;
                      }
                    }
                    if ((int)((0x80004e1U >> (uVar5 - 0x24 & 0xff)) << 0x1f) < 0) {
                      return extraout_r1_00;
                    }
                  }
                  else {
                    if (uVar5 == 0x7b) goto LAB_0c311dd6;
                    if (uVar5 < 0x5f) {
                      return extraout_r1_00;
                    }
                    if (uVar5 - 0x7b < 3) {
                      return extraout_r1_00;
                    }
                  }
LAB_0c311d6a:
                  FUN_0c30dcd4(iVar10);
                  return extraout_r1_00 + 1;
                }
                pbVar21 = pbVar21 + 1;
                if ((piStack_150 != (int *)0x0) &&
                   (iVar16 = piStack_150[1], piStack_150[1] = iVar16 + -1, iVar16 == 0)) {
                  if (*(code **)(*piStack_150 + 8) == (code *)&UNK_0c3c9229) {
                    if ((int *)piStack_150[3] != (int *)0x0) {
                      (**(code **)(*(int *)piStack_150[3] + 4))();
                    }
                  }
                  else {
                    (**(code **)(*piStack_150 + 8))(piStack_150);
                  }
                  FUN_0c15ca60(piVar20);
                }
                FUN_0c150fa0(auStack_170);
                goto LAB_0c311884;
              }
              puVar2 = (undefined4 *)FUN_0c689664(0xc);
              if (puVar2 == (undefined4 *)0x0) {
LAB_0c311c3c:
                iVar16 = *(int *)(pbVar19 + 0x24);
              }
              else {
                uVar5 = (uint)*(ushort *)(pbVar19 + 0xc);
                iVar16 = *(int *)(pbVar19 + 0x24);
                bVar24 = (*(ushort *)(pbVar19 + 0xc) & 0x1f0) != 0;
                if (bVar24) {
                  uVar5 = 0;
                }
                uVar23 = *(undefined4 *)(iVar16 + 4);
                if (!bVar24) {
                  uVar5 = (uVar5 << 0x15) >> 0x1f;
                }
                *puVar2 = 0x2cd00770;
                puVar2[1] = uVar23;
                *(char *)(puVar2 + 2) = (char)uVar5;
              }
            }
            else {
              if (bVar13 != 0x5e) goto LAB_0c311814;
              puVar2 = (undefined4 *)FUN_0c689664(0xc);
              if (puVar2 == (undefined4 *)0x0) goto LAB_0c311c3c;
              uVar5 = (uint)*(ushort *)(pbVar19 + 0xc);
              iVar16 = *(int *)(pbVar19 + 0x24);
              bVar24 = (*(ushort *)(pbVar19 + 0xc) & 0x1f0) != 0;
              if (bVar24) {
                uVar5 = 0;
              }
              uVar23 = *(undefined4 *)(iVar16 + 4);
              if (!bVar24) {
                uVar5 = (uVar5 << 0x15) >> 0x1f;
              }
              *puVar2 = 0x2cd00758;
              puVar2[1] = uVar23;
              *(char *)(puVar2 + 2) = (char)uVar5;
            }
            *(undefined4 **)(iVar16 + 4) = puVar2;
            pbVar21 = pbVar4 + 1;
            *(undefined4 *)(pbVar19 + 0x24) = *(undefined4 *)(*(int *)(pbVar19 + 0x24) + 4);
          }
LAB_0c311884:
          if (pbVar4 != pbVar21) goto LAB_0c3117ee;
LAB_0c311814:
          uVar23 = *(undefined4 *)(pbVar19 + 0x24);
          pbVar21 = (byte *)FUN_0c311c5c(pbVar19,pbVar4,pbVar12);
          if ((pbVar4 == pbVar21) ||
             (pbVar21 = (byte *)FUN_0c30d420(pbVar19,pbVar21,pbVar12,uVar23), pbVar4 == pbVar21))
          goto LAB_0c31188c;
          goto LAB_0c3117ee;
        }
        puVar2 = (undefined4 *)FUN_0c689664(0xc);
        iVar10 = iRam00000033;
        if (puVar2 != (undefined4 *)0x0) {
          if ((uRam0000001b & 0x1f0) == 0) {
            bVar13 = (byte)(((uint)uRam0000001b << 0x15) >> 0x1f);
          }
          else {
            bVar13 = 0;
          }
          uVar23 = *(undefined4 *)(iRam00000033 + 4);
          *(byte *)(puVar2 + 2) = bVar13;
          puVar2[1] = uVar23;
          *puVar2 = 0x2cd00770;
        }
      }
      else {
        if (bVar13 != 0x5e) {
          return extraout_r1;
        }
        puVar2 = (undefined4 *)FUN_0c689664(0xc);
        iVar10 = iRam00000033;
        if (puVar2 != (undefined4 *)0x0) {
          if ((uRam0000001b & 0x1f0) == 0) {
            bVar13 = (byte)(((uint)uRam0000001b << 0x15) >> 0x1f);
          }
          else {
            bVar13 = 0;
          }
          uVar23 = *(undefined4 *)(iRam00000033 + 4);
          *(byte *)(puVar2 + 2) = bVar13;
          puVar2[1] = uVar23;
          *puVar2 = 0x2cd00758;
        }
      }
      *(undefined4 **)(iVar10 + 4) = puVar2;
      iRam00000033 = *(undefined4 *)(iRam00000033 + 4);
      return extraout_r1 + 1;
    }
    if (pbStack_11c == extraout_r1 + 1) {
      return extraout_r1;
    }
    if (extraout_r1[1] == 0x62) {
      puVar2 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar2 == (undefined4 *)0x0) goto LAB_0c3114de;
      puVar2[1] = *(undefined4 *)(iRam00000033 + 4);
      *puVar2 = 0x2cd007b8;
      FUN_0c150f80(puVar2 + 2,0xf);
      uVar14 = 0;
    }
    else {
      if (extraout_r1[1] != 0x42) {
        return extraout_r1;
      }
      puVar2 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar2 == (undefined4 *)0x0) goto LAB_0c3114de;
      puVar2[1] = *(undefined4 *)(iRam00000033 + 4);
      *puVar2 = 0x2cd007b8;
      FUN_0c150f80(puVar2 + 2,0xf);
      uVar14 = 1;
    }
    uVar23 = uRam00000017;
    puVar2[3] = uRam00000013;
    puVar2[4] = uVar23;
    *(undefined1 *)(puVar2 + 5) = uVar14;
LAB_0c3114de:
    *(undefined4 **)(iRam00000033 + 4) = puVar2;
    iRam00000033 = *(undefined4 *)(iRam00000033 + 4);
    return extraout_r1 + 2;
  }
  unaff_r11 = 0;
  uVar5 = uStack_90;
  iVar16 = iStack_8c;
  if (-1 < (int)(((uint)uStack_94 & 0xff) << 0x1f)) {
    uVar5 = ((uint)uStack_94 & 0xff) >> 1;
    iVar16 = (int)&uStack_94 + 1;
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
  pbVar21 = (byte *)FUN_0c30d084(auStack_88,iVar16,uVar5 + iVar16,&piStack_60);
  iVar10 = iStack_48;
  piVar20 = piStack_60;
  iVar6 = iStack_5c - (int)piStack_60;
  if (iVar6 == 0) {
    uVar5 = uStack_34 & 0xff;
    if (piStack_60 == (int *)0x0) {
      if (pbVar21 != (byte *)0x0) {
        pbVar21 = (byte *)(uVar5 ^ 1);
      }
      goto LAB_0c311248;
    }
    piVar18 = (int *)0x0;
    piVar7 = (int *)0x0;
LAB_0c311226:
    FUN_0c688864(piVar20,iStack_58 - (int)piVar20);
LAB_0c311232:
    if (pbVar21 != (byte *)0x0) {
      pbVar21 = (byte *)(uVar5 ^ 1);
    }
    if (piVar7 == (int *)0x0) goto LAB_0c311248;
  }
  else {
    unaff_r10 = piStack_60;
    if (iVar6 < 0) goto LAB_0c3113ee;
    iStack_9c = iVar6;
    piVar7 = (int *)FUN_0c689664(iVar6);
    piVar18 = (int *)((int)piVar7 + iStack_9c);
    piVar11 = piVar7;
    if (piVar7 == piVar18) {
LAB_0c311354:
      uVar5 = uStack_34 & 0xff;
      if (piVar20 != (int *)0x0) {
        FUN_0c688864(piVar20,iStack_58 - (int)piVar20);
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
    } while (piVar18 != piVar11);
    iVar6 = ((iStack_9c - 0xcU >> 2) * 0x2aaaaaab & 0x3fffffff) + 1;
    piVar18 = piVar7 + iVar6 * 3;
    uVar5 = (iVar6 * 0xc >> 2) * -0x55555555;
    if (piVar7 != piVar18) {
      uVar8 = (iStack_9c >> 2) * -0x55555555;
      if (uVar8 != 0) {
        uVar9 = uVar8;
        if (uVar5 <= uVar8) {
          uVar9 = uVar5;
        }
        uVar8 = 0;
        piVar11 = piVar7;
        piVar22 = piVar20;
        do {
          uVar8 = uVar8 + 1;
          *piVar11 = (*piVar22 - iVar10) + iVar16;
          piVar11[1] = (piVar22[1] - iVar10) + iVar16;
          *(char *)(piVar11 + 2) = (char)piVar22[2];
          piVar22 = piVar22 + 3;
          piVar11 = piVar11 + 3;
        } while (uVar8 < uVar9);
        if (uVar5 <= uVar8) goto LAB_0c311354;
      }
      piVar11 = piVar7 + uVar8 * 3;
      do {
        uVar8 = uVar8 + 1;
        *piVar11 = iVar16 + (iStack_54 - iVar10);
        piVar11[1] = (iStack_50 - iVar10) + iVar16;
        *(undefined1 *)(piVar11 + 2) = (undefined1)uStack_4c;
        piVar11 = piVar11 + 3;
      } while (uVar8 <= uVar5 && uVar5 - uVar8 != 0);
      goto LAB_0c311354;
    }
    uVar5 = uStack_34 & 0xff;
    if (piVar20 != (int *)0x0) goto LAB_0c311226;
    if (pbVar21 != (byte *)0x0) {
      pbVar21 = (byte *)(uVar5 ^ 1);
    }
  }
  FUN_0c688864(piVar7,(int)piVar18 - (int)piVar7);
LAB_0c311248:
  piVar20 = piStack_68;
  if ((piStack_68 != (int *)0x0) &&
     (iVar10 = piStack_68[1], piStack_68[1] = iVar10 + -1, iVar10 == 0)) {
    if (*(code **)(*piStack_68 + 8) == (code *)&UNK_0c3c9229) {
      if ((int *)piStack_68[3] != (int *)0x0) {
        (**(code **)(*(int *)piStack_68[3] + 4))();
      }
    }
    else {
      (**(code **)(*piStack_68 + 8))(piStack_68);
    }
    FUN_0c15ca60(piVar20);
  }
  FUN_0c150fa0(auStack_88);
  if (-1 < (int)uStack_94 << 0x1f) {
    return pbVar21;
  }
  FUN_0c688864(iStack_8c,(uint)uStack_94 & 0xfffffffe);
  return pbVar21;
LAB_0c31188c:
  if (pbVar17 == pbVar4) {
    puVar2 = (undefined4 *)FUN_0c689664(8);
    iVar16 = *(int *)(pbVar19 + 0x24);
    if (puVar2 != (undefined4 *)0x0) {
      uVar23 = *(undefined4 *)(iVar16 + 4);
      *puVar2 = 0x2cd006dc;
      puVar2[1] = uVar23;
    }
    *(undefined4 **)(iVar16 + 4) = puVar2;
    *(undefined4 *)(pbVar19 + 0x24) = *(undefined4 *)(*(int *)(pbVar19 + 0x24) + 4);
  }
  puVar2 = (undefined4 *)FUN_0c689664(0xc);
  if (puVar2 != (undefined4 *)0x0) {
    uVar23 = *(undefined4 *)(iVar10 + 4);
    puVar2[1] = *(undefined4 *)(iVar6 + 4);
    puVar2[2] = uVar23;
    *puVar2 = 0x2cd00728;
  }
  *(undefined4 **)(iVar6 + 4) = puVar2;
  *(undefined4 *)(iVar10 + 4) = 0;
  puVar2 = (undefined4 *)FUN_0c689664(8);
  if (puVar2 != (undefined4 *)0x0) {
    uVar23 = *(undefined4 *)(*(int *)(pbVar19 + 0x24) + 4);
    *puVar2 = 0x2cd006dc;
    puVar2[1] = uVar23;
  }
  *(undefined4 **)(iVar10 + 4) = puVar2;
  *(undefined4 *)(*(int *)(pbVar19 + 0x24) + 4) = 0;
  puVar2 = (undefined4 *)FUN_0c689664(8);
  if (puVar2 == (undefined4 *)0x0) {
    iVar16 = *(int *)(pbVar19 + 0x24);
  }
  else {
    uVar23 = *(undefined4 *)(iVar10 + 4);
    iVar16 = *(int *)(pbVar19 + 0x24);
    *puVar2 = 0x2cd00740;
    puVar2[1] = uVar23;
  }
  *(undefined4 **)(iVar16 + 4) = puVar2;
  *(undefined4 *)(pbVar19 + 0x24) = *(undefined4 *)(iVar10 + 4);
  goto joined_r0x0c3117d4;
}


