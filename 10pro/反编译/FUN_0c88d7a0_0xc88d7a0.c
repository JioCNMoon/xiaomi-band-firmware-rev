// FUN_0c88d7a0 @ 0xc88d7a0  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c88d7a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auVar2 [4];
  undefined4 *puVar3;
  byte bVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined4 extraout_r1;
  int iVar10;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar11;
  undefined2 *puVar12;
  undefined2 *puVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined8 in_stack_000000a8;
  undefined4 uStack_230;
  uint uStack_22c;
  int iStack_228;
  undefined1 auStack_224 [4];
  uint uStack_220;
  undefined4 *puStack_21c;
  int aiStack_218 [4];
  int *piStack_208;
  int iStack_1fc;
  undefined4 uStack_1f8;
  uint uStack_1f4;
  int iStack_1f0;
  undefined1 auStack_1ec [4];
  uint uStack_1e8;
  undefined4 *puStack_1e4;
  uint uStack_1dc;
  uint uStack_1d8;
  uint uStack_1d4;
  undefined1 *puStack_1d0;
  uint uStack_1cc;
  undefined2 *puStack_1c8;
  int iStack_1c4;
  int iStack_1c0;
  undefined4 uStack_1bc;
  undefined1 auStack_1b8 [4];
  int iStack_1b4;
  byte bStack_1b0;
  undefined2 uStack_1af;
  int iStack_1ad;
  undefined1 uStack_1a9;
  undefined2 *puStack_1a8;
  undefined4 uStack_1a4;
  uint uStack_1a0;
  int iStack_19c;
  int aiStack_198 [4];
  int *piStack_188;
  int iStack_17c;
  undefined4 uStack_178;
  uint uStack_174;
  undefined2 *puStack_170;
  undefined4 uStack_16c;
  uint uStack_168;
  int iStack_164;
  uint uStack_15c;
  undefined4 uStack_158;
  uint uStack_154;
  undefined1 *puStack_150;
  int iStack_14c;
  undefined2 *puStack_148;
  int iStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [4];
  uint uStack_134;
  undefined4 uStack_12c;
  uint uStack_128;
  int iStack_124;
  int aiStack_120 [4];
  int *piStack_110;
  int iStack_104;
  undefined4 uStack_100;
  uint uStack_fc;
  int iStack_f8;
  undefined2 *puStack_f4;
  int iStack_f0;
  uint uStack_ec;
  uint uStack_e4;
  int iStack_e0;
  uint uStack_dc;
  undefined1 *puStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  uint uStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  int iStack_a8;
  int iStack_a4;
  int aiStack_a0 [4];
  int *piStack_90;
  int iStack_84;
  uint uStack_80;
  uint uStack_7c;
  undefined1 *puStack_78;
  int iStack_74;
  uint uStack_70;
  int iStack_6c;
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  int iStack_40;
  undefined4 *puStack_3c;
  int aiStack_38 [4];
  int *piStack_28;
  
  uStack_5c = param_3;
  uVar5 = func_0x0c4c85b0(param_2);
  if (uVar5 < 0xb) {
    uStack_58 = CONCAT31(uStack_58._1_3_,(char)(uVar5 << 1));
    iVar7 = (int)&uStack_58 + 1;
    if (uVar5 != 0) goto LAB_0c88d8a2;
  }
  else {
    uVar16 = uVar5 + 0x10 & 0xfffffff0;
    iVar7 = FUN_0c689664(uVar16);
    uStack_58 = uVar16 | 1;
    uStack_54 = uVar5;
    iStack_50 = iVar7;
LAB_0c88d8a2:
    iVar7 = func_0x0c4c8db0(iVar7,param_2,uVar5);
  }
  iVar11 = 0;
  *(undefined1 *)(iVar7 + uVar5) = 0;
  iVar7 = iStack_50;
  uVar17 = uStack_54;
  uVar16 = uStack_58 & 1;
  uStack_7c = uStack_58 & 1;
  iVar14 = *(int *)(param_1 + 4) + 0x4c;
  iStack_4c = param_1;
  if ((uStack_58 & 1) == 0) {
    uStack_48 = uStack_58;
    uStack_44 = uStack_54;
    iStack_40 = iStack_50;
    goto LAB_0c88d7ea;
  }
  if (uStack_54 < 0xb) {
    uStack_48 = CONCAT31(uStack_48._1_3_,(char)(uStack_54 << 1));
    iVar11 = (int)&uStack_48 + 1;
  }
  else {
    if (0xffffffef < uStack_54) {
      heapcheck();
      iStack_6c = iVar7;
      uStack_80 = uVar17;
      iStack_84 = param_1;
      puStack_78 = auStack_60;
      iStack_74 = iVar14;
      uStack_70 = uVar5;
      uVar5 = func_0x0c4c85b0(extraout_r1);
      if (uVar5 < 0xb) {
        uStack_c0 = CONCAT31(uStack_c0._1_3_,(char)(uVar5 << 1));
        iVar14 = (int)&uStack_c0 + 1;
        if (uVar5 != 0) goto LAB_0c88d9f8;
      }
      else {
        uVar16 = uVar5 + 0x10 & 0xfffffff0;
        iVar14 = FUN_0c689664(uVar16);
        uStack_c0 = uVar16 | 1;
        uStack_bc = uVar5;
        iStack_b8 = iVar14;
LAB_0c88d9f8:
        iVar14 = func_0x0c4c8db0(iVar14,extraout_r1,uVar5);
      }
      puVar12 = (undefined2 *)0x0;
      iVar10 = *(int *)(iVar11 + 1);
      *(undefined1 *)(iVar14 + uVar5) = 0;
      iVar8 = iStack_b8;
      uVar16 = uStack_bc;
      iVar10 = iVar10 + 0x4c;
      iStack_b4 = *(int *)(iVar11 + 0x259);
      uVar5 = uStack_c0 & 1;
      uStack_dc = uStack_c0 & 1;
      if ((uStack_c0 & 1) == 0) {
        uStack_b0 = uStack_c0;
        uStack_ac = uStack_bc;
        iStack_a8 = iStack_b8;
        goto LAB_0c88d940;
      }
      if (uStack_bc < 0xb) {
        uStack_b0 = CONCAT31(uStack_b0._1_3_,(char)(uStack_bc << 1));
        iVar7 = (int)&uStack_b0 + 1;
      }
      else {
        if (0xffffffef < uStack_bc) {
          uVar19 = 0xc88da4b;
          heapcheck();
          iVar1 = iRam00000324;
          iStack_c8 = iVar8;
          iStack_cc = iVar7;
          uStack_e4 = uVar16;
          iStack_e0 = iVar11 + -3;
          puStack_d8 = (undefined1 *)&uStack_c0;
          iStack_d4 = iVar11;
          iStack_d0 = iVar10;
          uStack_c4 = uVar19;
          uVar5 = func_0x0c4c85b0(extraout_r1_00);
          if (uVar5 < 0xb) {
            uStack_12c = CONCAT31(uStack_12c._1_3_,(char)(uVar5 << 1));
            iVar7 = (int)&uStack_12c + 1;
            if (uVar5 != 0) goto LAB_0c88db62;
          }
          else {
            uVar16 = uVar5 + 0x10 & 0xfffffff0;
            iVar7 = FUN_0c689664(uVar16);
            uStack_12c = uVar16 | 1;
            uStack_128 = uVar5;
            iStack_124 = iVar7;
LAB_0c88db62:
            iVar7 = func_0x0c4c8db0(iVar7,extraout_r1_00,uVar5);
          }
          uVar17 = 0;
          *(undefined1 *)(iVar7 + uVar5) = 0;
          iVar7 = iStack_124;
          uVar16 = uStack_128;
          uVar5 = uStack_12c & 1;
          uStack_154 = uStack_12c & 1;
          iStack_104 = iVar1;
          iVar11 = iRam000000cc + 0x4c;
          if ((uStack_12c & 1) == 0) {
            uStack_100 = uStack_12c;
            uStack_fc = uStack_128;
            iStack_f8 = iStack_124;
            goto LAB_0c88daa0;
          }
          if (uStack_128 < 0xb) {
            uStack_100 = CONCAT31(uStack_100._1_3_,(char)(uStack_128 << 1));
            iVar8 = (int)&uStack_100 + 1;
          }
          else {
            if (0xffffffef < uStack_128) {
              uVar19 = 0xc88dbb5;
              heapcheck();
              iStack_140 = iVar7;
              uStack_158 = 200;
              uStack_15c = uVar16;
              puStack_150 = auStack_138;
              iStack_14c = iVar14;
              puStack_148 = puVar12;
              iStack_144 = iVar11;
              uStack_13c = uVar19;
              uVar5 = func_0x0c4c85b0(extraout_r1_01);
              if (uVar5 < 0xb) {
                bStack_1b0 = (byte)(uVar5 << 1);
                puVar9 = &uStack_1af;
                if (uVar5 != 0) goto LAB_0c88ddb2;
              }
              else {
                puVar12 = (undefined2 *)(uVar5 + 0x10 & 0xfffffff0);
                puVar9 = (undefined2 *)FUN_0c689664(puVar12);
                bStack_1b0 = (byte)puVar12 | 1;
                uStack_1af = (undefined2)((uint)puVar12 >> 8);
                iStack_1ad._1_3_ = (undefined3)uVar5;
                iStack_1ad = CONCAT31(iStack_1ad._1_3_,(char)((uint)puVar12 >> 0x18));
                uStack_1a9 = (undefined1)(uVar5 >> 0x18);
                puStack_1a8 = puVar9;
LAB_0c88ddb2:
                puVar9 = (undefined2 *)func_0x0c4c8db0(puVar9,extraout_r1_01,uVar5);
              }
              *(undefined1 *)((int)puVar9 + uVar5) = 0;
              uVar5 = func_0x0c4c85b0(uVar17);
              if (uVar5 < 0xb) {
                uStack_1a4 = CONCAT31(uStack_1a4._1_3_,(char)(uVar5 << 1));
                iVar14 = (int)&uStack_1a4 + 1;
                uVar16 = extraout_r1_01;
                if (uVar5 != 0) goto LAB_0c88dd8a;
              }
              else {
                uVar16 = uVar5 + 0x10 & 0xfffffff0;
                iVar14 = FUN_0c689664(uVar16);
                uStack_1a4 = uVar16 | 1;
                uStack_1a0 = uVar5;
                iStack_19c = iVar14;
LAB_0c88dd8a:
                iVar14 = func_0x0c4c8db0(iVar14,uVar17,uVar5);
              }
              puVar9 = puStack_1a8;
              bVar4 = bStack_1b0;
              puVar13 = (undefined2 *)0x0;
              uVar15 = (uint)bStack_1b0;
              iStack_1b4 = iRam000000f0 + 0x4c;
              iStack_17c = iRam00000348;
              *(undefined1 *)(iVar14 + uVar5) = 0;
              if ((bStack_1b0 & 1) == 0) {
                uStack_178 = CONCAT13((undefined1)iStack_1ad,CONCAT21(uStack_1af,bStack_1b0));
                uStack_174 = CONCAT13(uStack_1a9,iStack_1ad._1_3_);
                puStack_170 = puStack_1a8;
                puVar13 = puStack_1a8;
                puVar9 = puVar12;
LAB_0c88dc2a:
                iVar11 = iStack_19c;
                uVar5 = uStack_1a0;
                uVar18 = uStack_1a4;
                uVar17 = uStack_1a4 & 1;
                if ((uStack_1a4 & 1) == 0) {
                  iStack_164 = iStack_19c;
                  uStack_168 = uStack_1a0;
                  uStack_16c = uStack_1a4;
                  goto LAB_0c88dc42;
                }
                if (uStack_1a0 < 0xb) {
                  uStack_16c = CONCAT31(uStack_16c._1_3_,(char)(uStack_1a0 << 1));
                  iVar7 = (int)&uStack_16c + 1;
                }
                else {
                  if (0xffffffef < uStack_1a0) goto LAB_0c88ddfa;
                  uVar16 = uStack_1a0 + 0x10 & 0xfffffff0;
                  iVar7 = FUN_0c689664(uVar16);
                  uStack_16c = uVar16 | 1;
                  uStack_168 = uVar5;
                  iStack_164 = iVar7;
                }
                func_0x0c4c7d80(iVar7,iVar11,uVar5 + 1);
LAB_0c88dc42:
                piStack_188 = (int *)0x0;
                piStack_188 = (int *)FUN_0c689664(0x20);
                puVar12 = puStack_170;
                uVar16 = uStack_174;
                uVar5 = uStack_178;
                if (piStack_188 == (int *)0x0) {
                  uVar15 = uStack_16c & 1;
                  uVar17 = uStack_178 & 1;
                }
                else {
                  uVar17 = 0;
                  uVar15 = 0;
                  *piStack_188 = 0x2cdb1df8;
                  piStack_188[1] = iStack_17c;
                  uStack_178 = 0;
                  uStack_174 = 0;
                  puStack_170 = (undefined2 *)0x0;
                  piStack_188[2] = uVar5;
                  piStack_188[3] = uVar16;
                  piStack_188[4] = (int)puVar12;
                  piStack_188[5] = uStack_16c;
                  piStack_188[6] = uStack_168;
                  piStack_188[7] = iStack_164;
                  uStack_16c = 0;
                  uStack_168 = 0;
                  iStack_164 = 0;
                }
                FUN_0c88e374(iStack_1b4,aiStack_198);
                if (piStack_188 == aiStack_198) {
                  (**(code **)(aiStack_198[0] + 0x10))();
                }
                else if (piStack_188 != (int *)0x0) {
                  (**(code **)(*piStack_188 + 0x14))();
                }
                if (uVar15 != 0) {
                  FUN_0c688864(iStack_164,uStack_16c & 0xfffffffe);
                }
                if (uVar17 != 0) {
                  FUN_0c688864(puStack_170,uStack_178 & 0xfffffffe);
                }
                if ((uVar18 & 1) != 0) {
                  FUN_0c688864(iStack_19c,uStack_1a4 & 0xfffffffe);
                }
                if ((bVar4 & 1) == 0) {
                  return (undefined4 *)0x0;
                }
                FUN_0c688864(puStack_1a8,
                             CONCAT13((undefined1)iStack_1ad,CONCAT21(uStack_1af,bStack_1b0)) &
                             0xfffffffe);
                return (undefined4 *)0x0;
              }
              uVar5 = CONCAT13(uStack_1a9,iStack_1ad._1_3_);
              if (uVar5 < 0xb) {
                uStack_178 = CONCAT31(uStack_178._1_3_,(char)((uint)iStack_1ad >> 8) << 1);
                puVar12 = (undefined2 *)((int)&uStack_178 + 1);
LAB_0c88dd66:
                puVar13 = (undefined2 *)(uVar5 + 1);
                func_0x0c4c7d80(puVar12,puVar9,puVar13);
                goto LAB_0c88dc2a;
              }
              if (uVar5 < 0xfffffff0) {
                uVar17 = uVar5 + 0x10 & 0xfffffff0;
                puVar12 = (undefined2 *)FUN_0c689664(uVar17);
                uStack_178 = uVar17 | 1;
                uStack_174 = uVar5;
                puStack_170 = puVar12;
                goto LAB_0c88dd66;
              }
LAB_0c88ddfa:
              uVar19 = 0xc88ddff;
              heapcheck();
              iStack_1c0 = iVar7;
              uStack_1dc = uVar5;
              uStack_1d8 = uVar15 & 1;
              uStack_1d4 = uVar17;
              puStack_1d0 = auStack_1b8;
              uStack_1cc = uVar16;
              puStack_1c8 = puVar9;
              iStack_1c4 = iVar11;
              uStack_1bc = uVar19;
              uVar5 = func_0x0c4c85b0(extraout_r1_02);
              if (uVar5 < 0xb) {
                uStack_230 = CONCAT31(uStack_230._1_3_,(char)(uVar5 << 1));
                iVar7 = (int)&uStack_230 + 1;
                if (uVar5 != 0) goto LAB_0c88dffe;
              }
              else {
                uVar16 = uVar5 + 0x10 & 0xfffffff0;
                iVar7 = FUN_0c689664(uVar16);
                uStack_230 = uVar16 | 1;
                uStack_22c = uVar5;
                iStack_228 = iVar7;
LAB_0c88dffe:
                iVar7 = func_0x0c4c8db0(iVar7,extraout_r1_02,uVar5);
              }
              *(undefined1 *)(iVar7 + uVar5) = 0;
              uVar5 = func_0x0c4c85b0(puVar13);
              if (uVar5 < 0xb) {
                auStack_224[0] = (char)(uVar5 << 1);
                puVar6 = (undefined4 *)(auStack_224 + 1);
                if (uVar5 != 0) goto LAB_0c88dfd6;
              }
              else {
                uVar16 = uVar5 + 0x10 & 0xfffffff0;
                puVar6 = (undefined4 *)FUN_0c689664(uVar16);
                auStack_224 = (undefined1  [4])(uVar16 | 1);
                uStack_220 = uVar5;
                puStack_21c = puVar6;
LAB_0c88dfd6:
                puVar6 = (undefined4 *)func_0x0c4c8db0(puVar6,puVar13,uVar5);
              }
              iVar7 = iStack_228;
              uVar17 = uStack_22c;
              uVar16 = uStack_230;
              iVar11 = iStack_1ad + 0x4c;
              iStack_1fc = in_stack_000000a8._3_4_;
              *(undefined1 *)((int)puVar6 + uVar5) = 0;
              if ((uStack_230 & 1) == 0) {
                puVar6 = &uStack_1f8;
                uStack_1f8 = uStack_230;
                uStack_1f4 = uStack_22c;
                iStack_1f0 = iStack_228;
              }
              else {
                if (uStack_22c < 0xb) {
                  puVar6 = (undefined4 *)(uStack_22c << 1);
                  uStack_1f8 = CONCAT31(uStack_1f8._1_3_,(char)puVar6);
                  iVar14 = (int)&uStack_1f8 + 1;
                }
                else {
                  if (0xffffffef < uStack_22c) goto LAB_0c88e046;
                  uVar5 = uStack_22c + 0x10 & 0xfffffff0;
                  iVar14 = FUN_0c689664(uVar5);
                  uStack_1f8 = uVar5 | 1;
                  uStack_1f4 = uVar17;
                  iStack_1f0 = iVar14;
                }
                func_0x0c4c7d80(iVar14,iVar7,uVar17 + 1);
              }
              puVar3 = puStack_21c;
              uVar5 = uStack_220;
              auVar2 = auStack_224;
              if (((uint)auStack_224 & 1) == 0) {
                puStack_1e4 = puStack_21c;
                uStack_1e8 = uStack_220;
                auStack_1ec = auStack_224;
              }
              else {
                if (uStack_220 < 0xb) {
                  auStack_1ec[0] = (char)(uStack_220 << 1);
                  puVar6 = (undefined4 *)(auStack_1ec + 1);
                }
                else {
                  if (0xffffffef < uStack_220) {
LAB_0c88e046:
                    heapcheck();
                    return puVar6 + -1;
                  }
                  uVar17 = uStack_220 + 0x10 & 0xfffffff0;
                  puVar6 = (undefined4 *)FUN_0c689664(uVar17);
                  auStack_1ec = (undefined1  [4])(uVar17 | 1);
                  uStack_1e8 = uVar5;
                  puStack_1e4 = puVar6;
                }
                func_0x0c4c7d80(puVar6,puVar3,uVar5 + 1);
              }
              piStack_208 = (int *)0x0;
              piStack_208 = (int *)FUN_0c689664(0x20);
              iVar7 = iStack_1f0;
              uVar17 = uStack_1f4;
              uVar5 = uStack_1f8;
              if (piStack_208 == (int *)0x0) {
                uVar18 = (uint)auStack_1ec & 1;
                uVar15 = uStack_1f8 & 1;
              }
              else {
                uVar15 = 0;
                uVar18 = 0;
                *piStack_208 = 0x2cdb1f18;
                piStack_208[1] = iStack_1fc;
                uStack_1f8 = 0;
                uStack_1f4 = 0;
                iStack_1f0 = 0;
                piStack_208[2] = uVar5;
                piStack_208[3] = uVar17;
                piStack_208[4] = iVar7;
                piStack_208[5] = (int)auStack_1ec;
                piStack_208[6] = uStack_1e8;
                piStack_208[7] = (int)puStack_1e4;
                auStack_1ec = (undefined1  [4])0x0;
                uStack_1e8 = 0;
                puStack_1e4 = (undefined4 *)0x0;
              }
              FUN_0c88e374(iVar11,aiStack_218);
              if (piStack_208 == aiStack_218) {
                (**(code **)(aiStack_218[0] + 0x10))();
              }
              else if (piStack_208 != (int *)0x0) {
                (**(code **)(*piStack_208 + 0x14))();
              }
              if (uVar18 != 0) {
                FUN_0c688864(puStack_1e4,(uint)auStack_1ec & 0xfffffffe);
              }
              if (uVar15 != 0) {
                FUN_0c688864(iStack_1f0,uStack_1f8 & 0xfffffffe);
              }
              if (((uint)auVar2 & 1) != 0) {
                FUN_0c688864(puStack_21c,(uint)auStack_224 & 0xfffffffe);
              }
              if ((uVar16 & 1) == 0) {
                return (undefined4 *)0x0;
              }
              FUN_0c688864(iStack_228,uStack_230 & 0xfffffffe);
              return (undefined4 *)0x0;
            }
            uStack_134 = uStack_128 + 0x10 & 0xfffffff0;
            iVar8 = FUN_0c689664(uStack_134);
            uStack_100 = uStack_134 | 1;
            uStack_fc = uVar16;
            iStack_f8 = iVar8;
          }
          func_0x0c4c7d80(iVar8,iVar7,uVar16 + 1);
LAB_0c88daa0:
          uStack_ec = uStack_c0;
          piStack_110 = (int *)0x0;
          puStack_f4 = puVar12;
          iStack_f0 = iVar14;
          piStack_110 = (int *)FUN_0c689664(0x20);
          uVar16 = uStack_100;
          if (piStack_110 == (int *)0x0) {
            uVar17 = uStack_100 & 1;
          }
          else {
            uVar17 = 0;
            *piStack_110 = 0x2cdb20ec;
            piStack_110[1] = iStack_104;
            uStack_100 = 0;
            piStack_110[2] = uVar16;
            piStack_110[3] = uStack_fc;
            piStack_110[4] = iStack_f8;
            uStack_fc = 0;
            iStack_f8 = 0;
            piStack_110[5] = (int)puVar12;
            piStack_110[6] = iVar14;
            piStack_110[7] = uStack_c0;
          }
          FUN_0c88e374(iVar11,aiStack_120);
          if (piStack_110 == aiStack_120) {
            (**(code **)(aiStack_120[0] + 0x10))();
          }
          else if (piStack_110 != (int *)0x0) {
            (**(code **)(*piStack_110 + 0x14))();
          }
          if (uVar17 != 0) {
            FUN_0c688864(iStack_f8,uStack_100 & 0xfffffffe);
          }
          puVar6 = (undefined4 *)FUN_0c8a9cf8(iRam000000cc);
          if (uVar5 != 0) {
            puVar6 = (undefined4 *)FUN_0c688864(iStack_124,uStack_12c & 0xfffffffe);
            return puVar6;
          }
          return puVar6;
        }
        uVar17 = uStack_bc + 0x10 & 0xfffffff0;
        iVar7 = FUN_0c689664(uVar17);
        uStack_b0 = uVar17 | 1;
        uStack_ac = uVar16;
        iStack_a8 = iVar7;
      }
      func_0x0c4c7d80(iVar7,iVar8,uVar16 + 1);
LAB_0c88d940:
      piStack_90 = (int *)0x0;
      iStack_a4 = iVar11;
      piStack_90 = (int *)FUN_0c689664(0x18);
      iVar7 = iStack_a8;
      uVar17 = uStack_ac;
      uVar16 = uStack_b0;
      if (piStack_90 == (int *)0x0) {
        uVar15 = uStack_b0 & 1;
      }
      else {
        uVar15 = 0;
        *piStack_90 = 0x2cdb20c8;
        piStack_90[1] = iStack_b4;
        uStack_b0 = 0;
        uStack_ac = 0;
        iStack_a8 = 0;
        piStack_90[2] = uVar16;
        piStack_90[3] = uVar17;
        piStack_90[4] = iVar7;
        piStack_90[5] = iVar11;
      }
      FUN_0c88e374(iVar10,aiStack_a0);
      if (piStack_90 == aiStack_a0) {
        (**(code **)(aiStack_a0[0] + 0x10))();
      }
      else if (piStack_90 != (int *)0x0) {
        (**(code **)(*piStack_90 + 0x14))();
      }
      if (uVar15 != 0) {
        FUN_0c688864(iStack_a8,uStack_b0 & 0xfffffffe);
      }
      puVar6 = (undefined4 *)FUN_0c8a9cf8(*(undefined4 *)(iVar11 + 1));
      if (uVar5 != 0) {
        FUN_0c688864(iStack_b8,uStack_c0 & 0xfffffffe);
        return puVar6;
      }
      return puVar6;
    }
    uVar5 = uStack_54 + 0x10 & 0xfffffff0;
    iVar11 = FUN_0c689664(uVar5);
    uStack_48 = uVar5 | 1;
    uStack_44 = uVar17;
    iStack_40 = iVar11;
  }
  func_0x0c4c7d80(iVar11,iVar7,uVar17 + 1);
LAB_0c88d7ea:
  puStack_3c = &uStack_5c;
  piStack_28 = (int *)0x0;
  piStack_28 = (int *)FUN_0c689664(0x18);
  iVar7 = iStack_40;
  uVar17 = uStack_44;
  uVar5 = uStack_48;
  if (piStack_28 == (int *)0x0) {
    uVar15 = uStack_48 & 1;
  }
  else {
    uVar15 = 0;
    *piStack_28 = 0x2cdb1ed0;
    piStack_28[1] = iStack_4c;
    uStack_48 = 0;
    uStack_44 = 0;
    iStack_40 = 0;
    piStack_28[2] = uVar5;
    piStack_28[3] = uVar17;
    piStack_28[4] = iVar7;
    piStack_28[5] = (int)&uStack_5c;
  }
  FUN_0c88e374(iVar14,aiStack_38);
  if (piStack_28 == aiStack_38) {
    (**(code **)(aiStack_38[0] + 0x10))();
  }
  else if (piStack_28 != (int *)0x0) {
    (**(code **)(*piStack_28 + 0x14))();
  }
  if (uVar15 != 0) {
    FUN_0c688864(iStack_40,uStack_48 & 0xfffffffe);
  }
  puVar6 = (undefined4 *)FUN_0c8a9cf8(*(undefined4 *)(param_1 + 4));
  if (uVar16 != 0) {
    FUN_0c688864(iStack_50,uStack_58 & 0xfffffffe);
    return puVar6;
  }
  return puVar6;
}


