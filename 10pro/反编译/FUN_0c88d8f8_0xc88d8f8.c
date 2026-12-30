// FUN_0c88d8f8 @ 0xc88d8f8  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c88d8f8(int param_1,undefined4 param_2,int param_3)

{
  undefined1 auVar1 [4];
  undefined4 *puVar2;
  byte bVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  int iVar9;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined2 *puVar10;
  undefined2 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined8 in_stack_00000108;
  undefined4 uStack_1d0;
  uint uStack_1cc;
  int iStack_1c8;
  undefined1 auStack_1c4 [4];
  uint uStack_1c0;
  undefined4 *puStack_1bc;
  int aiStack_1b8 [4];
  int *piStack_1a8;
  int iStack_19c;
  undefined4 uStack_198;
  uint uStack_194;
  int iStack_190;
  undefined1 auStack_18c [4];
  uint uStack_188;
  undefined4 *puStack_184;
  uint uStack_17c;
  uint uStack_178;
  uint uStack_174;
  undefined1 *puStack_170;
  uint uStack_16c;
  undefined2 *puStack_168;
  int iStack_164;
  int iStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [4];
  int iStack_154;
  byte bStack_150;
  undefined2 uStack_14f;
  int iStack_14d;
  undefined1 uStack_149;
  undefined2 *puStack_148;
  undefined4 uStack_144;
  uint uStack_140;
  int iStack_13c;
  int aiStack_138 [4];
  int *piStack_128;
  int iStack_11c;
  undefined4 uStack_118;
  uint uStack_114;
  undefined2 *puStack_110;
  undefined4 uStack_10c;
  uint uStack_108;
  int iStack_104;
  uint uStack_fc;
  undefined4 uStack_f8;
  uint uStack_f4;
  undefined1 *puStack_f0;
  int iStack_ec;
  undefined2 *puStack_e8;
  int iStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [4];
  uint uStack_d4;
  undefined4 uStack_cc;
  uint uStack_c8;
  int iStack_c4;
  int aiStack_c0 [4];
  int *piStack_b0;
  int iStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  int iStack_98;
  undefined2 *puStack_94;
  int iStack_90;
  uint uStack_8c;
  uint uStack_84;
  int iStack_80;
  uint uStack_7c;
  undefined1 *puStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_60;
  uint uStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  int iStack_48;
  int iStack_44;
  int aiStack_40 [4];
  int *piStack_30;
  
  uVar4 = func_0x0c4c85b0(param_2);
  if (uVar4 < 0xb) {
    uStack_60 = CONCAT31(uStack_60._1_3_,(char)(uVar4 << 1));
    iVar6 = (int)&uStack_60 + 1;
    if (uVar4 != 0) goto LAB_0c88d9f8;
  }
  else {
    uVar12 = uVar4 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c689664(uVar12);
    uStack_60 = uVar12 | 1;
    uStack_5c = uVar4;
    iStack_58 = iVar6;
LAB_0c88d9f8:
    iVar6 = func_0x0c4c8db0(iVar6,param_2,uVar4);
  }
  puVar10 = (undefined2 *)0x0;
  iVar9 = *(int *)(param_1 + 4);
  *(undefined1 *)(iVar6 + uVar4) = 0;
  iVar15 = iStack_58;
  uVar12 = uStack_5c;
  iVar9 = iVar9 + 0x4c;
  iStack_54 = *(int *)(param_1 + 0x25c);
  uVar4 = uStack_60 & 1;
  uStack_7c = uStack_60 & 1;
  if ((uStack_60 & 1) == 0) {
    uStack_50 = uStack_60;
    uStack_4c = uStack_5c;
    iStack_48 = iStack_58;
    goto LAB_0c88d940;
  }
  if (uStack_5c < 0xb) {
    uStack_50 = CONCAT31(uStack_50._1_3_,(char)(uStack_5c << 1));
    iVar6 = (int)&uStack_50 + 1;
  }
  else {
    if (0xffffffef < uStack_5c) {
      heapcheck();
      iVar15 = iRam00000324;
      uStack_84 = uVar12;
      iStack_80 = param_1;
      puStack_78 = (undefined1 *)&uStack_60;
      iStack_74 = param_3;
      iStack_70 = iVar9;
      uVar4 = func_0x0c4c85b0(extraout_r1);
      if (uVar4 < 0xb) {
        uStack_cc = CONCAT31(uStack_cc._1_3_,(char)(uVar4 << 1));
        iVar9 = (int)&uStack_cc + 1;
        if (uVar4 != 0) goto LAB_0c88db62;
      }
      else {
        uVar12 = uVar4 + 0x10 & 0xfffffff0;
        iVar9 = FUN_0c689664(uVar12);
        uStack_cc = uVar12 | 1;
        uStack_c8 = uVar4;
        iStack_c4 = iVar9;
LAB_0c88db62:
        iVar9 = func_0x0c4c8db0(iVar9,extraout_r1,uVar4);
      }
      uVar14 = 0;
      *(undefined1 *)(iVar9 + uVar4) = 0;
      iVar9 = iStack_c4;
      uVar12 = uStack_c8;
      uVar4 = uStack_cc & 1;
      uStack_f4 = uStack_cc & 1;
      iStack_a4 = iVar15;
      iVar15 = iRam000000cc + 0x4c;
      if ((uStack_cc & 1) == 0) {
        uStack_a0 = uStack_cc;
        uStack_9c = uStack_c8;
        iStack_98 = iStack_c4;
        goto LAB_0c88daa0;
      }
      if (uStack_c8 < 0xb) {
        uStack_a0 = CONCAT31(uStack_a0._1_3_,(char)(uStack_c8 << 1));
        iVar7 = (int)&uStack_a0 + 1;
      }
      else {
        if (0xffffffef < uStack_c8) {
          uVar17 = 0xc88dbb5;
          heapcheck();
          iStack_e0 = iVar9;
          uStack_f8 = 200;
          uStack_fc = uVar12;
          puStack_f0 = auStack_d8;
          iStack_ec = iVar6;
          puStack_e8 = puVar10;
          iStack_e4 = iVar15;
          uStack_dc = uVar17;
          uVar4 = func_0x0c4c85b0(extraout_r1_00);
          if (uVar4 < 0xb) {
            bStack_150 = (byte)(uVar4 << 1);
            puVar8 = &uStack_14f;
            if (uVar4 != 0) goto LAB_0c88ddb2;
          }
          else {
            puVar10 = (undefined2 *)(uVar4 + 0x10 & 0xfffffff0);
            puVar8 = (undefined2 *)FUN_0c689664(puVar10);
            bStack_150 = (byte)puVar10 | 1;
            uStack_14f = (undefined2)((uint)puVar10 >> 8);
            iStack_14d._1_3_ = (undefined3)uVar4;
            iStack_14d = CONCAT31(iStack_14d._1_3_,(char)((uint)puVar10 >> 0x18));
            uStack_149 = (undefined1)(uVar4 >> 0x18);
            puStack_148 = puVar8;
LAB_0c88ddb2:
            puVar8 = (undefined2 *)func_0x0c4c8db0(puVar8,extraout_r1_00,uVar4);
          }
          *(undefined1 *)((int)puVar8 + uVar4) = 0;
          uVar4 = func_0x0c4c85b0(uVar14);
          if (uVar4 < 0xb) {
            uStack_144 = CONCAT31(uStack_144._1_3_,(char)(uVar4 << 1));
            iVar6 = (int)&uStack_144 + 1;
            uVar12 = extraout_r1_00;
            if (uVar4 != 0) goto LAB_0c88dd8a;
          }
          else {
            uVar12 = uVar4 + 0x10 & 0xfffffff0;
            iVar6 = FUN_0c689664(uVar12);
            uStack_144 = uVar12 | 1;
            uStack_140 = uVar4;
            iStack_13c = iVar6;
LAB_0c88dd8a:
            iVar6 = func_0x0c4c8db0(iVar6,uVar14,uVar4);
          }
          puVar8 = puStack_148;
          bVar3 = bStack_150;
          puVar11 = (undefined2 *)0x0;
          uVar13 = (uint)bStack_150;
          iStack_154 = iRam000000f0 + 0x4c;
          iStack_11c = iRam00000348;
          *(undefined1 *)(iVar6 + uVar4) = 0;
          if ((bStack_150 & 1) == 0) {
            uStack_118 = CONCAT13((undefined1)iStack_14d,CONCAT21(uStack_14f,bStack_150));
            uStack_114 = CONCAT13(uStack_149,iStack_14d._1_3_);
            puStack_110 = puStack_148;
            puVar11 = puStack_148;
            puVar8 = puVar10;
LAB_0c88dc2a:
            iVar6 = iStack_13c;
            uVar4 = uStack_140;
            uVar16 = uStack_144;
            uVar14 = uStack_144 & 1;
            if ((uStack_144 & 1) == 0) {
              iStack_104 = iStack_13c;
              uStack_108 = uStack_140;
              uStack_10c = uStack_144;
              goto LAB_0c88dc42;
            }
            if (uStack_140 < 0xb) {
              uStack_10c = CONCAT31(uStack_10c._1_3_,(char)(uStack_140 << 1));
              iVar15 = (int)&uStack_10c + 1;
            }
            else {
              iVar15 = iStack_13c;
              if (0xffffffef < uStack_140) goto LAB_0c88ddfa;
              uVar12 = uStack_140 + 0x10 & 0xfffffff0;
              iVar15 = FUN_0c689664(uVar12);
              uStack_10c = uVar12 | 1;
              uStack_108 = uVar4;
              iStack_104 = iVar15;
            }
            func_0x0c4c7d80(iVar15,iVar6,uVar4 + 1);
LAB_0c88dc42:
            piStack_128 = (int *)0x0;
            piStack_128 = (int *)FUN_0c689664(0x20);
            puVar10 = puStack_110;
            uVar12 = uStack_114;
            uVar4 = uStack_118;
            if (piStack_128 == (int *)0x0) {
              uVar13 = uStack_10c & 1;
              uVar14 = uStack_118 & 1;
            }
            else {
              uVar14 = 0;
              uVar13 = 0;
              *piStack_128 = 0x2cdb1df8;
              piStack_128[1] = iStack_11c;
              uStack_118 = 0;
              uStack_114 = 0;
              puStack_110 = (undefined2 *)0x0;
              piStack_128[2] = uVar4;
              piStack_128[3] = uVar12;
              piStack_128[4] = (int)puVar10;
              piStack_128[5] = uStack_10c;
              piStack_128[6] = uStack_108;
              piStack_128[7] = iStack_104;
              uStack_10c = 0;
              uStack_108 = 0;
              iStack_104 = 0;
            }
            FUN_0c88e374(iStack_154,aiStack_138);
            if (piStack_128 == aiStack_138) {
              (**(code **)(aiStack_138[0] + 0x10))();
            }
            else if (piStack_128 != (int *)0x0) {
              (**(code **)(*piStack_128 + 0x14))();
            }
            if (uVar13 != 0) {
              FUN_0c688864(iStack_104,uStack_10c & 0xfffffffe);
            }
            if (uVar14 != 0) {
              FUN_0c688864(puStack_110,uStack_118 & 0xfffffffe);
            }
            if ((uVar16 & 1) != 0) {
              FUN_0c688864(iStack_13c,uStack_144 & 0xfffffffe);
            }
            if ((bVar3 & 1) == 0) {
              return (undefined4 *)0x0;
            }
            FUN_0c688864(puStack_148,
                         CONCAT13((undefined1)iStack_14d,CONCAT21(uStack_14f,bStack_150)) &
                         0xfffffffe);
            return (undefined4 *)0x0;
          }
          uVar4 = CONCAT13(uStack_149,iStack_14d._1_3_);
          if (uVar4 < 0xb) {
            uStack_118 = CONCAT31(uStack_118._1_3_,(char)((uint)iStack_14d >> 8) << 1);
            puVar10 = (undefined2 *)((int)&uStack_118 + 1);
LAB_0c88dd66:
            puVar11 = (undefined2 *)(uVar4 + 1);
            func_0x0c4c7d80(puVar10,puVar8,puVar11);
            goto LAB_0c88dc2a;
          }
          if (uVar4 < 0xfffffff0) {
            uVar14 = uVar4 + 0x10 & 0xfffffff0;
            puVar10 = (undefined2 *)FUN_0c689664(uVar14);
            uStack_118 = uVar14 | 1;
            uStack_114 = uVar4;
            puStack_110 = puVar10;
            goto LAB_0c88dd66;
          }
LAB_0c88ddfa:
          uVar17 = 0xc88ddff;
          heapcheck();
          iStack_160 = iVar9;
          uStack_17c = uVar4;
          uStack_178 = uVar13 & 1;
          uStack_174 = uVar14;
          puStack_170 = auStack_158;
          uStack_16c = uVar12;
          puStack_168 = puVar8;
          iStack_164 = iVar15;
          uStack_15c = uVar17;
          uVar4 = func_0x0c4c85b0(extraout_r1_01);
          if (uVar4 < 0xb) {
            uStack_1d0 = CONCAT31(uStack_1d0._1_3_,(char)(uVar4 << 1));
            iVar6 = (int)&uStack_1d0 + 1;
            if (uVar4 != 0) goto LAB_0c88dffe;
          }
          else {
            uVar12 = uVar4 + 0x10 & 0xfffffff0;
            iVar6 = FUN_0c689664(uVar12);
            uStack_1d0 = uVar12 | 1;
            uStack_1cc = uVar4;
            iStack_1c8 = iVar6;
LAB_0c88dffe:
            iVar6 = func_0x0c4c8db0(iVar6,extraout_r1_01,uVar4);
          }
          *(undefined1 *)(iVar6 + uVar4) = 0;
          uVar4 = func_0x0c4c85b0(puVar11);
          if (uVar4 < 0xb) {
            auStack_1c4[0] = (char)(uVar4 << 1);
            puVar5 = (undefined4 *)(auStack_1c4 + 1);
            if (uVar4 != 0) goto LAB_0c88dfd6;
          }
          else {
            uVar12 = uVar4 + 0x10 & 0xfffffff0;
            puVar5 = (undefined4 *)FUN_0c689664(uVar12);
            auStack_1c4 = (undefined1  [4])(uVar12 | 1);
            uStack_1c0 = uVar4;
            puStack_1bc = puVar5;
LAB_0c88dfd6:
            puVar5 = (undefined4 *)func_0x0c4c8db0(puVar5,puVar11,uVar4);
          }
          iVar6 = iStack_1c8;
          uVar14 = uStack_1cc;
          uVar12 = uStack_1d0;
          iVar15 = iStack_14d + 0x4c;
          iStack_19c = in_stack_00000108._3_4_;
          *(undefined1 *)((int)puVar5 + uVar4) = 0;
          if ((uStack_1d0 & 1) == 0) {
            puVar5 = &uStack_198;
            uStack_198 = uStack_1d0;
            uStack_194 = uStack_1cc;
            iStack_190 = iStack_1c8;
          }
          else {
            if (uStack_1cc < 0xb) {
              puVar5 = (undefined4 *)(uStack_1cc << 1);
              uStack_198 = CONCAT31(uStack_198._1_3_,(char)puVar5);
              iVar9 = (int)&uStack_198 + 1;
            }
            else {
              if (0xffffffef < uStack_1cc) goto LAB_0c88e046;
              uVar4 = uStack_1cc + 0x10 & 0xfffffff0;
              iVar9 = FUN_0c689664(uVar4);
              uStack_198 = uVar4 | 1;
              uStack_194 = uVar14;
              iStack_190 = iVar9;
            }
            func_0x0c4c7d80(iVar9,iVar6,uVar14 + 1);
          }
          puVar2 = puStack_1bc;
          uVar4 = uStack_1c0;
          auVar1 = auStack_1c4;
          if (((uint)auStack_1c4 & 1) == 0) {
            puStack_184 = puStack_1bc;
            uStack_188 = uStack_1c0;
            auStack_18c = auStack_1c4;
          }
          else {
            if (uStack_1c0 < 0xb) {
              auStack_18c[0] = (char)(uStack_1c0 << 1);
              puVar5 = (undefined4 *)(auStack_18c + 1);
            }
            else {
              if (0xffffffef < uStack_1c0) {
LAB_0c88e046:
                heapcheck();
                return puVar5 + -1;
              }
              uVar14 = uStack_1c0 + 0x10 & 0xfffffff0;
              puVar5 = (undefined4 *)FUN_0c689664(uVar14);
              auStack_18c = (undefined1  [4])(uVar14 | 1);
              uStack_188 = uVar4;
              puStack_184 = puVar5;
            }
            func_0x0c4c7d80(puVar5,puVar2,uVar4 + 1);
          }
          piStack_1a8 = (int *)0x0;
          piStack_1a8 = (int *)FUN_0c689664(0x20);
          iVar6 = iStack_190;
          uVar14 = uStack_194;
          uVar4 = uStack_198;
          if (piStack_1a8 == (int *)0x0) {
            uVar16 = (uint)auStack_18c & 1;
            uVar13 = uStack_198 & 1;
          }
          else {
            uVar13 = 0;
            uVar16 = 0;
            *piStack_1a8 = 0x2cdb1f18;
            piStack_1a8[1] = iStack_19c;
            uStack_198 = 0;
            uStack_194 = 0;
            iStack_190 = 0;
            piStack_1a8[2] = uVar4;
            piStack_1a8[3] = uVar14;
            piStack_1a8[4] = iVar6;
            piStack_1a8[5] = (int)auStack_18c;
            piStack_1a8[6] = uStack_188;
            piStack_1a8[7] = (int)puStack_184;
            auStack_18c = (undefined1  [4])0x0;
            uStack_188 = 0;
            puStack_184 = (undefined4 *)0x0;
          }
          FUN_0c88e374(iVar15,aiStack_1b8);
          if (piStack_1a8 == aiStack_1b8) {
            (**(code **)(aiStack_1b8[0] + 0x10))();
          }
          else if (piStack_1a8 != (int *)0x0) {
            (**(code **)(*piStack_1a8 + 0x14))();
          }
          if (uVar16 != 0) {
            FUN_0c688864(puStack_184,(uint)auStack_18c & 0xfffffffe);
          }
          if (uVar13 != 0) {
            FUN_0c688864(iStack_190,uStack_198 & 0xfffffffe);
          }
          if (((uint)auVar1 & 1) != 0) {
            FUN_0c688864(puStack_1bc,(uint)auStack_1c4 & 0xfffffffe);
          }
          if ((uVar12 & 1) == 0) {
            return (undefined4 *)0x0;
          }
          FUN_0c688864(iStack_1c8,uStack_1d0 & 0xfffffffe);
          return (undefined4 *)0x0;
        }
        uStack_d4 = uStack_c8 + 0x10 & 0xfffffff0;
        iVar7 = FUN_0c689664(uStack_d4);
        uStack_a0 = uStack_d4 | 1;
        uStack_9c = uVar12;
        iStack_98 = iVar7;
      }
      func_0x0c4c7d80(iVar7,iVar9,uVar12 + 1);
LAB_0c88daa0:
      uStack_8c = uStack_60;
      piStack_b0 = (int *)0x0;
      puStack_94 = puVar10;
      iStack_90 = iVar6;
      piStack_b0 = (int *)FUN_0c689664(0x20);
      uVar12 = uStack_a0;
      if (piStack_b0 == (int *)0x0) {
        uVar14 = uStack_a0 & 1;
      }
      else {
        uVar14 = 0;
        *piStack_b0 = 0x2cdb20ec;
        piStack_b0[1] = iStack_a4;
        uStack_a0 = 0;
        piStack_b0[2] = uVar12;
        piStack_b0[3] = uStack_9c;
        piStack_b0[4] = iStack_98;
        uStack_9c = 0;
        iStack_98 = 0;
        piStack_b0[5] = (int)puVar10;
        piStack_b0[6] = iVar6;
        piStack_b0[7] = uStack_60;
      }
      FUN_0c88e374(iVar15,aiStack_c0);
      if (piStack_b0 == aiStack_c0) {
        (**(code **)(aiStack_c0[0] + 0x10))();
      }
      else if (piStack_b0 != (int *)0x0) {
        (**(code **)(*piStack_b0 + 0x14))();
      }
      if (uVar14 != 0) {
        FUN_0c688864(iStack_98,uStack_a0 & 0xfffffffe);
      }
      puVar5 = (undefined4 *)FUN_0c8a9cf8(iRam000000cc);
      if (uVar4 != 0) {
        puVar5 = (undefined4 *)FUN_0c688864(iStack_c4,uStack_cc & 0xfffffffe);
        return puVar5;
      }
      return puVar5;
    }
    uVar14 = uStack_5c + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c689664(uVar14);
    uStack_50 = uVar14 | 1;
    uStack_4c = uVar12;
    iStack_48 = iVar6;
  }
  func_0x0c4c7d80(iVar6,iVar15,uVar12 + 1);
LAB_0c88d940:
  piStack_30 = (int *)0x0;
  iStack_44 = param_3;
  piStack_30 = (int *)FUN_0c689664(0x18);
  iVar6 = iStack_48;
  uVar14 = uStack_4c;
  uVar12 = uStack_50;
  if (piStack_30 == (int *)0x0) {
    uVar13 = uStack_50 & 1;
  }
  else {
    uVar13 = 0;
    *piStack_30 = 0x2cdb20c8;
    piStack_30[1] = iStack_54;
    uStack_50 = 0;
    uStack_4c = 0;
    iStack_48 = 0;
    piStack_30[2] = uVar12;
    piStack_30[3] = uVar14;
    piStack_30[4] = iVar6;
    piStack_30[5] = param_3;
  }
  FUN_0c88e374(iVar9,aiStack_40);
  if (piStack_30 == aiStack_40) {
    (**(code **)(aiStack_40[0] + 0x10))();
  }
  else if (piStack_30 != (int *)0x0) {
    (**(code **)(*piStack_30 + 0x14))();
  }
  if (uVar13 != 0) {
    FUN_0c688864(iStack_48,uStack_50 & 0xfffffffe);
  }
  puVar5 = (undefined4 *)FUN_0c8a9cf8(*(undefined4 *)(param_1 + 4));
  if (uVar4 != 0) {
    FUN_0c688864(iStack_58,uStack_60 & 0xfffffffe);
    return puVar5;
  }
  return puVar5;
}


