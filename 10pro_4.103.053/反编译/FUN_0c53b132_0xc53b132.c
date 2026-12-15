// FUN_0c53b132 @ 0xc53b132  (thumb)

/* WARNING: Instruction at (ram,0x0c53bdb2) overlaps instruction at (ram,0x0c53bdb0)
    */
/* WARNING: Possible PIC construction at 0x0c53bc70: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c53bd1e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c53bc3e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c53b6c8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c53b6f0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c53b6cc) */
/* WARNING: Removing unreachable block (ram,0x0c53bc42) */
/* WARNING: Removing unreachable block (ram,0x0c53bd22) */
/* WARNING: Removing unreachable block (ram,0x0c53bc74) */
/* WARNING: Removing unreachable block (ram,0x0c53b6f4) */
/* WARNING: Type propagation algorithm not settling */

byte ******
FUN_0c53b132(undefined4 param_1,undefined4 param_2,byte *******param_3,byte *******param_4)

{
  char *pcVar1;
  ushort uVar2;
  byte bVar3;
  bool bVar4;
  undefined8 uVar5;
  byte *******pppppppbVar6;
  int iVar7;
  uint uVar8;
  byte ******ppppppbVar9;
  byte ******extraout_r1;
  byte *****pppppbVar10;
  byte *******pppppppbVar11;
  byte *******pppppppbVar12;
  char *pcVar13;
  byte *******pppppppbVar14;
  byte *******pppppppbVar15;
  byte *****pppppbVar16;
  byte *****pppppbVar17;
  byte *******unaff_r4;
  byte ******ppppppbVar18;
  undefined1 auVar19 [4];
  undefined1 *unaff_r6;
  byte *******pppppppbVar20;
  byte ******ppppppbVar21;
  byte *pbVar22;
  undefined1 auVar23 [4];
  byte *******unaff_r9;
  byte *pbVar24;
  byte *******pppppppbVar25;
  undefined4 uVar26;
  byte ******ppppppbVar27;
  undefined8 uVar28;
  byte ******ppppppbStack_280;
  int iStack_27c;
  byte ******ppppppbStack_278;
  byte *****pppppbStack_274;
  byte *******pppppppbStack_270;
  byte *******pppppppbStack_26c;
  byte *******pppppppbStack_268;
  undefined4 uStack_264;
  byte *******pppppppbStack_260;
  byte *******pppppppbStack_25c;
  byte *******pppppppbStack_258;
  undefined1 *puStack_254;
  undefined1 *puStack_250;
  byte *******pppppppbStack_24c;
  byte *******pppppppbStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined1 auStack_230 [4];
  uint uStack_22c;
  byte *******pppppppbStack_228;
  byte *******pppppppbStack_224;
  byte *******pppppppbStack_220;
  byte *******pppppppbStack_21c;
  undefined1 auStack_214 [4];
  byte *******pppppppbStack_210;
  byte *******pppppppbStack_20c;
  undefined1 auStack_208 [4];
  byte *******pppppppbStack_204;
  byte *******pppppppbStack_200;
  byte ******ppppppbStack_1fc;
  byte *******pppppppbStack_1f8;
  byte *******pppppppbStack_1f4;
  undefined1 auStack_1f0 [2];
  undefined1 auStack_1ee [2];
  byte *******pppppppbStack_1ec;
  byte *******pppppppbStack_1e8;
  byte *******pppppppbStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  byte bStack_1d8;
  int iStack_1d4;
  byte ******ppppppbStack_1d0;
  undefined4 uStack_1cc;
  byte *******pppppppbStack_1c8;
  undefined4 uStack_1c4;
  byte *******pppppppbStack_1c0;
  byte *******pppppppbStack_1bc;
  uint uStack_1b8;
  int iStack_1b4;
  undefined8 uStack_1b0;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  byte bStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 auStack_18c [2];
  byte *******pppppppbStack_184;
  byte *******pppppppbStack_17c;
  byte *******pppppppbStack_178;
  byte *******pppppppbStack_174;
  uint uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  byte *******pppppppbStack_160;
  uint uStack_15c;
  undefined4 auStack_158 [18];
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [4];
  byte *******pppppppbStack_104;
  byte *******pppppppbStack_100;
  undefined2 uStack_fc;
  ushort uStack_fa;
  int iStack_c0;
  undefined4 uStack_88;
  undefined4 auStack_7c [4];
  uint uStack_6c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  pppppppbStack_228 = param_4;
  FUN_0c9c7e74(auStack_208,param_4);
  pppppppbVar20 = pppppppbStack_204;
  auVar23 = auStack_208;
  auVar19 = auStack_208;
  if (pppppppbStack_204 < (byte *******)0xfffffff0) {
    if ((byte *******)0xa < pppppppbStack_204) {
      pppppppbVar12 = pppppppbStack_204 + 4;
      unaff_r9 = (byte *******)FUN_0c9c1e5c((uint)pppppppbVar12 & 0xfffffff0);
      auStack_108 = (undefined1  [4])((uint)pppppppbVar12 & 0xfffffff0 | 1);
      pppppppbStack_104 = pppppppbVar20;
      pppppppbStack_100 = unaff_r9;
      goto SUB_0c595c58;
    }
    auStack_108[0] = (char)((int)pppppppbStack_204 << 1);
    unaff_r9 = (byte *******)(auStack_108 + 1);
    if (pppppppbStack_204 != (byte *******)0x0) goto SUB_0c595c58;
    unaff_r6 = (undefined1 *)0x2cc2a61c;
    unaff_r4 = &ppppppbStack_1fc;
                    /* WARNING: Ignoring partial resolution of indirect */
    auStack_108[1] = 0;
    ppppppbStack_1fc = (byte ******)auStack_108;
    pppppppbStack_1f8 = pppppppbStack_104;
    pppppppbStack_1f4 = pppppppbStack_100;
    _auStack_1f0 = 0;
    pppppppbStack_1ec = (byte *******)0x0;
    pppppppbStack_1e8 = (byte *******)0x0;
    auVar19 = (undefined1  [4])(byte *******)0x2cc2a61c;
    do {
      pppppppbVar12 = (byte *******)auVar19;
      auVar19 = (undefined1  [4])((int)pppppppbVar12 + 1);
    } while (*(byte *)auVar19 != 0);
    pppppppbVar20 = (byte *******)((int)pppppppbVar12 + -0x2cc2a61b);
    param_3 = pppppppbStack_100;
    pppppppbVar6 = pppppppbStack_1ec;
    if (pppppppbVar20 != (byte *******)0x0) {
      unaff_r9 = (byte *******)(auStack_1f0 + 1);
      if ((unaff_r9 < (byte *******)0x2cc2a61d) &&
         (param_4 = (byte *******)(auStack_1f0 + 2), (byte *******)0x2cc2a61c < param_4)) {
        param_3 = pppppppbStack_100;
        if ((byte *******)0xffffffef < pppppppbVar20) goto LAB_0c53bb90;
        if (pppppppbVar20 < (byte *******)0xb) {
          auStack_108[0] = (char)pppppppbVar20 * '\x02';
          pppppppbVar6 = (byte *******)(auStack_108 + 1);
        }
        else {
          unaff_r9 = (byte *******)((uint)((int)pppppppbVar12 + -0x2cc2a60b) & 0xfffffff0);
          pppppppbVar6 = (byte *******)FUN_0c9c1e5c(unaff_r9);
          auStack_108 = (undefined1  [4])((uint)unaff_r9 | 1);
          pppppppbStack_104 = pppppppbVar20;
          pppppppbStack_100 = pppppppbVar6;
        }
        if (auVar19 != (undefined1  [4])0x2cc2a61c) {
          pbVar24 = (byte *)((int)pppppppbVar12 + -0x2cc2a61b);
          pppppppbVar11 = (byte *******)0x2cc2a61c;
          pppppppbVar20 = pppppppbVar6;
          if ((pppppppbVar12 + -0xb30a987 < (byte *******)0x6) ||
             ((byte *)((int)pppppppbVar6 + -0x2cc2a61d) < (byte *)0x3)) {
            do {
              pppppppbVar12 = (byte *******)((int)pppppppbVar11 + 1);
              *(byte *)pppppppbVar20 = *(byte *)pppppppbVar11;
              pppppppbVar20 = (byte *******)((int)pppppppbVar20 + 1);
              pppppppbVar11 = pppppppbVar12;
            } while (auVar19 != (undefined1  [4])pppppppbVar12);
          }
          else {
            pbVar22 = (byte *)((uint)pbVar24 & 0xfffffffc);
            unaff_r9 = (byte *******)((uint)pbVar24 >> 2);
            do {
              pppppppbVar12 = pppppppbVar20;
              *pppppppbVar12 = *pppppppbVar11;
              pppppppbVar20 = pppppppbVar12 + 1;
              pppppppbVar11 = pppppppbVar11 + 1;
            } while (pppppppbVar12 + 1 != (byte *******)(pbVar22 + (int)pppppppbVar6));
            if (((pbVar22 != pbVar24) &&
                (*(byte *)(pppppppbVar6 + (int)unaff_r9) = *(byte *)((int)unaff_r9 * 4 + 0x2cc2a61c)
                , auVar19 != (undefined1  [4])(pbVar22 + 0x2cc2a61d))) &&
               (*(byte *)((int)pppppppbVar12 + 5) = pbVar22[0x2cc2a61d],
               auVar19 != (undefined1  [4])(pbVar22 + 0x2cc2a61e))) {
              *(byte *)((int)pppppppbVar12 + 6) = pbVar22[0x2cc2a61e];
            }
          }
          pppppppbVar6 = (byte *******)((int)pppppppbVar6 + (int)pbVar24);
        }
        *(byte *)pppppppbVar6 = 0;
        pppppppbVar20 = pppppppbStack_100;
        pppppppbVar12 = pppppppbStack_104;
        if (-1 < (int)auStack_108 << 0x1f) {
          pppppppbVar20 = (byte *******)(auStack_108 + 1);
          pppppppbVar12 = (byte *******)((uint)auStack_108 >> 1 & 0x7f);
        }
        FUN_0c9c25bc(auStack_1f0,pppppppbVar20,pppppppbVar12);
        param_3 = (byte *******)((int)auStack_108 << 0x1f);
        pppppppbVar6 = pppppppbStack_1ec;
        if ((int)param_3 < 0) {
          FUN_0c9c1eac(pppppppbStack_100,(uint)auStack_108 & 0xfffffffe);
          pppppppbVar6 = pppppppbStack_1ec;
        }
      }
      else {
        if (pppppppbVar20 < (byte *******)0xb) {
LAB_0c53b678:
          param_3 = unaff_r9;
        }
        else {
          uStack_23c = 0;
          uStack_238 = 0;
          uStack_240 = 0;
          FUN_0c9c2924(auStack_1f0,10,(byte *)((int)pppppppbVar12 + -0x2cc2a625),0);
          param_3 = pppppppbStack_1e8;
          if (-1 < (int)(_auStack_1f0 << 0x1f)) goto LAB_0c53b678;
        }
        pppppppbStack_1ec = (byte *******)0x0;
        if (auVar19 != (undefined1  [4])0x2cc2a61c) {
          pbVar24 = (byte *)((int)pppppppbVar12 + -0x2cc2a61b);
          pppppppbVar11 = (byte *******)0x2cc2a61c;
          pppppppbVar6 = param_3;
          if ((pppppppbVar12 + -0xb30a987 < (byte *******)0x6) ||
             ((byte *)((int)param_3 + -0x2cc2a61d) < (byte *)0x3)) {
            do {
              pppppppbVar12 = (byte *******)((int)pppppppbVar11 + 1);
              *(byte *)pppppppbVar6 = *(byte *)pppppppbVar11;
              pppppppbVar6 = (byte *******)((int)pppppppbVar6 + 1);
              pppppppbVar11 = pppppppbVar12;
            } while (auVar19 != (undefined1  [4])pppppppbVar12);
          }
          else {
            pbVar22 = (byte *)((uint)pbVar24 & 0xfffffffc);
            unaff_r9 = (byte *******)((int)param_3 + (int)pbVar22);
            pppppppbVar12 = param_3;
            do {
              pppppppbVar6 = pppppppbVar12;
              *pppppppbVar6 = *pppppppbVar11;
              pppppppbVar12 = pppppppbVar6 + 1;
              pppppppbVar11 = pppppppbVar11 + 1;
            } while (pppppppbVar6 + 1 != unaff_r9);
            if (((pbVar24 != pbVar22) &&
                (*(byte *)(param_3 + ((uint)pbVar24 >> 2)) =
                      *(byte *)(((uint)pbVar24 >> 2) * 4 + 0x2cc2a61c),
                auVar19 != (undefined1  [4])(pbVar22 + 0x2cc2a61d))) &&
               (*(byte *)((int)pppppppbVar6 + 5) = pbVar22[0x2cc2a61d],
               auVar19 != (undefined1  [4])(pbVar22 + 0x2cc2a61e))) {
              *(byte *)((int)pppppppbVar6 + 6) = pbVar22[0x2cc2a61e];
            }
          }
          param_3 = (byte *******)((int)param_3 + (int)pbVar24);
        }
        *(byte *)param_3 = 0;
        pppppppbVar6 = pppppppbVar20;
        if (-1 < (int)(_auStack_1f0 << 0x1f)) {
          _auStack_1f0 = CONCAT31(stack0xfffffe11,(char)pppppppbVar20 * '\x02');
          pppppppbVar6 = pppppppbStack_1ec;
        }
      }
    }
    pppppppbStack_1ec = pppppppbVar6;
    auVar23 = (undefined1  [4])pppppppbStack_1f4;
    pppppppbVar20 = pppppppbStack_1f8;
    ppppppbVar21 = ppppppbStack_1fc;
    param_4 = (byte *******)((uint)ppppppbStack_1fc & 0xff);
    auVar19 = (undefined1  [4])((uint)ppppppbStack_1fc & 1);
    if (((uint)ppppppbStack_1fc & 1) != 0) {
      if (pppppppbStack_1f8 < (byte *******)0xb) {
        auStack_214[0] = (char)((int)pppppppbStack_1f8 << 1);
        unaff_r9 = (byte *******)(auStack_214 + 1);
      }
      else {
        unaff_r9 = pppppppbStack_1f4;
        if ((byte *******)0xffffffef < pppppppbStack_1f8) goto LAB_0c53bb90;
        pppppppbVar12 = pppppppbStack_1f8 + 4;
        unaff_r9 = (byte *******)FUN_0c9c1e5c((uint)pppppppbVar12 & 0xfffffff0);
        auStack_214 = (undefined1  [4])((uint)pppppppbVar12 & 0xfffffff0 | 1);
        pppppppbStack_210 = pppppppbVar20;
        pppppppbStack_20c = unaff_r9;
      }
      pppppppbVar20 = (byte *******)((int)pppppppbVar20 + 1);
      goto SUB_0c595c58;
    }
    unaff_r6 = auStack_214;
    auStack_214 = (undefined1  [4])ppppppbStack_1fc;
    pppppppbStack_210 = pppppppbStack_1f8;
    pppppppbStack_20c = pppppppbStack_1f4;
    FUN_0c9c7e38(auStack_108,auStack_1f0);
    if (pppppppbStack_104 == (byte *******)0x0) {
      FUN_0c9c803c(auStack_108,unaff_r6);
      if (pppppppbStack_104 != (byte *******)0x0) {
        FUN_0c9c2adc(unaff_r6,0x2f);
      }
      pppppppbVar20 = pppppppbStack_1e8;
      pppppppbVar12 = pppppppbStack_1ec;
      if (-1 < (int)(_auStack_1f0 << 0x1f)) {
        pppppppbVar20 = (byte *******)(auStack_1f0 + 1);
        pppppppbVar12 = (byte *******)(_auStack_1f0 >> 1 & 0x7f);
      }
      FUN_0c9c25bc(unaff_r6,pppppppbVar20,pppppppbVar12);
    }
    else {
      FUN_0c9c2ef4(unaff_r6,auStack_1f0);
    }
    if ((int)(_auStack_1f0 << 0x1f) < 0) {
      FUN_0c9c1eac(pppppppbStack_1e8,_auStack_1f0 & 0xfffffffe);
    }
    if (((uint)ppppppbVar21 & 1) != 0) {
      FUN_0c9c1eac(pppppppbStack_1f4,(uint)ppppppbStack_1fc & 0xfffffffe);
    }
    auStack_108 = (undefined1  [4])0x2cdb48b0;
    pppppppbVar20 = pppppppbStack_20c;
    if (-1 < (int)auStack_214 << 0x1f) {
      pppppppbVar20 = (byte *******)(auStack_214 + 1);
    }
    auStack_7c[0] = 0x2cdb48c4;
    pppppppbStack_104 = (byte *******)0x0;
    FUN_0c9b2158(auStack_7c,&pppppppbStack_100);
    uStack_30 = 0xffffffff;
    auStack_108 = (undefined1  [4])0x2cdb48e8;
    auStack_7c[0] = 0x2cdb48fc;
    uStack_34 = 0;
    FUN_0c539fdc(&pppppppbStack_100);
    if ((iStack_c0 == 0) && (iStack_c0 = FUN_0ca46f2c(pppppppbVar20,0x2cc4f8ec), iStack_c0 != 0)) {
      uStack_88 = 8;
    }
    else {
      FUN_0c9b213c(auStack_7c,uStack_6c | 4);
    }
    uStack_198 = 0x2cda9d40;
    auStack_158[0] = 0x2cda9d54;
    uStack_194 = 0;
    FUN_0c9b2158(auStack_158,auStack_18c);
    uStack_110 = 0;
    uStack_10c = 0xffffffff;
    auStack_158[0] = 0x2cda9df4;
    uStack_190 = 0x2cda9de0;
    uStack_198 = 0x2cda9dcc;
    FUN_0c9b2530(auStack_18c);
    pppppppbStack_160 = (byte *******)0x0;
    uStack_15c = 0x18;
    auStack_18c[0] = 0x2cda430c;
    uStack_16c = 0;
    uStack_168 = 0;
    uStack_164 = 0;
    FUN_0c9b2f4c(&uStack_190,&pppppppbStack_100);
    auVar19 = (undefined1  [4])&ppppppbStack_1d0;
    uStack_1b0 = 0;
    ppppppbStack_1d0 = (byte ******)0x0;
    uStack_1cc = 0;
    pppppppbStack_1c8 = (byte *******)0x0;
    uStack_1c4 = 0;
    pppppppbStack_1c0 = (byte *******)0x0;
    pppppppbStack_1bc = (byte *******)0x0;
    uStack_1b8 = 0;
    iStack_1b4 = 0;
    uStack_1a4 = 0x400;
    uStack_1a8 = 0;
    bStack_1a0 = 0;
    iStack_19c = 0;
    pppppppbStack_1c0 = (byte *******)FUN_0c9c1e5c(0x14);
    pppppppbVar20 = pppppppbStack_160;
    if (pppppppbStack_1c0 != (byte *******)0x0) {
      pppppppbStack_1c0[2] = (byte ******)0x0;
      pppppppbStack_1c0[3] = (byte ******)0x0;
      *pppppppbStack_1c0 = (byte ******)0x0;
      pppppppbStack_1c0[4] = (byte ******)0x0;
      pppppppbStack_1c0[1] = (byte ******)0x10000;
    }
    pppppppbStack_1bc = pppppppbStack_1c0;
    param_3 = (byte *******)(uStack_15c << 0x1b);
    pppppppbVar12 = unaff_r4;
    if ((int)param_3 < 0) {
      if (pppppppbStack_160 < pppppppbStack_174) {
        pppppppbStack_160 = pppppppbStack_174;
      }
      unaff_r9 = (byte *******)((int)pppppppbStack_160 - (int)pppppppbStack_178);
      param_3 = pppppppbVar20;
      param_4 = pppppppbStack_160;
      pppppppbVar20 = pppppppbStack_178;
      pppppppbStack_224 = pppppppbStack_160;
      if (unaff_r9 < (byte *******)0xfffffff0) {
        if (unaff_r9 < (byte *******)0xb) {
          auStack_208[0] = (char)unaff_r9 * '\x02';
          pppppppbVar20 = (byte *******)(auStack_208 + 1);
        }
        else {
          uStack_22c = (uint)(unaff_r9 + 4) & 0xfffffff0;
          pppppppbVar20 = (byte *******)FUN_0c9c1e5c(uStack_22c);
          pppppppbStack_200 = pppppppbVar20;
          auStack_208 = (undefined1  [4])(uStack_22c | 1);
          pppppppbStack_204 = unaff_r9;
        }
        pppppppbVar11 = pppppppbVar20;
        if (pppppppbStack_178 != pppppppbStack_224) {
          if (((byte *)((int)unaff_r9 + -1) < (byte *)0x6) ||
             ((uint)((int)pppppppbVar20 - (int)((int)pppppppbStack_178 + 1)) < 3)) {
            pbVar24 = (byte *)((int)pppppppbStack_178 + -1);
            pppppppbVar11 = (byte *******)((int)pppppppbVar20 + (int)unaff_r9);
            do {
              pbVar24 = pbVar24 + 1;
              pppppppbVar6 = (byte *******)((int)pppppppbVar20 + 1);
              *(byte *)pppppppbVar20 = *pbVar24;
              pppppppbVar20 = pppppppbVar6;
            } while (pppppppbVar6 != pppppppbVar11);
          }
          else {
            pppppppbVar11 = (byte *******)((uint)unaff_r9 & 0xfffffffc);
            uStack_22c = (uint)unaff_r9 >> 2;
            pppppppbVar6 = pppppppbStack_178;
            pppppppbVar25 = pppppppbVar20;
            do {
              pppppppbVar14 = pppppppbVar25;
              *pppppppbVar14 = *pppppppbVar6;
              pppppppbVar6 = pppppppbVar6 + 1;
              pppppppbVar25 = pppppppbVar14 + 1;
            } while (pppppppbVar14 + 1 != (byte *******)((int)pppppppbVar20 + (int)pppppppbVar11));
            pbVar24 = (byte *)((int)pppppppbStack_178 + (int)pppppppbVar11);
            if (pppppppbVar11 == unaff_r9) {
              pppppppbVar11 = (byte *******)((int)pppppppbVar20 + (int)pppppppbVar11);
            }
            else {
              *(byte *)(pppppppbVar20 + uStack_22c) = *(byte *)(pppppppbStack_178 + uStack_22c);
              if (pppppppbStack_224 == (byte *******)(pbVar24 + 1)) goto LAB_0c53bb06;
              *(byte *)((int)pppppppbVar14 + 5) = pbVar24[1];
              if (pppppppbStack_224 == (byte *******)(pbVar24 + 2)) goto LAB_0c53bb06;
              pppppppbVar11 = (byte *******)((int)pppppppbVar20 + (int)unaff_r9);
              *(byte *)((int)pppppppbVar14 + 6) = pbVar24[2];
            }
          }
        }
LAB_0c53b43c:
        *(byte *)pppppppbVar11 = 0;
        pppppppbVar6 = pppppppbStack_200;
        unaff_r4 = pppppppbVar12;
        if (((uint)auStack_208 & 1) == 0) {
LAB_0c53b620:
          pppppppbVar6 = (byte *******)(auStack_208 + 1);
          pppppppbVar12 = unaff_r4;
        }
        pppppppbStack_1ec = (byte *******)0x0;
        pppppppbStack_1e8 = (byte *******)0x0;
        pppppppbStack_1e4 = (byte *******)0x0;
        uStack_1e0 = 0;
        bStack_1d8 = 0;
        iStack_1d4 = 0;
        uStack_1dc = 0x100;
        pppppppbVar20 = (byte *******)&pppppppbStack_220;
        pppppppbStack_220 = pppppppbVar6;
        pppppppbStack_21c = pppppppbVar6;
        _auStack_1f0 = uStack_1b8;
        *pppppppbVar12 = (byte ******)pppppppbVar6;
        pppppppbVar12[1] = (byte ******)pppppppbVar6;
        pppppppbVar11 = pppppppbVar6;
        do {
          pppppppbVar25 = pppppppbVar11;
          uVar8 = *(byte *)pppppppbVar25 - 9 & 0xff;
          if (0x17 < uVar8) break;
          pppppppbVar11 = (byte *******)((int)pppppppbVar25 + 1);
        } while ((int)((0x800013U >> uVar8) << 0x1f) < 0);
        *pppppppbVar12 = (byte ******)pppppppbVar25;
        pppppppbStack_220 = (byte *******)*pppppppbVar12;
        pppppppbStack_21c = (byte *******)pppppppbVar12[1];
        if (*(byte *)pppppppbVar25 != 0) {
          FUN_0c387590(auStack_1f0,pppppppbVar20,auVar19);
          if (bStack_1d8 != 0) {
            bStack_1a0 = bStack_1d8;
            iStack_19c = iStack_1d4;
            pppppppbStack_1e4 = pppppppbStack_1e8;
            goto LAB_0c53b526;
          }
          *pppppppbVar12 = (byte ******)pppppppbStack_220;
          pppppppbVar12[1] = (byte ******)pppppppbStack_21c;
          do {
            ppppppbVar21 = (byte ******)pppppppbStack_220;
            uVar8 = *(byte *)ppppppbVar21 - 9 & 0xff;
            if (0x17 < uVar8) break;
            pppppppbStack_220 = (byte *******)((int)ppppppbVar21 + 1);
          } while ((int)((0x800013U >> uVar8) << 0x1f) < 0);
          *pppppppbVar12 = ppppppbVar21;
          pppppppbStack_220 = (byte *******)*pppppppbVar12;
          ppppppbVar9 = pppppppbVar12[1];
          bStack_1a0 = *(byte *)ppppppbVar21;
          ppppppbVar18 = (byte ******)(uint)bStack_1a0;
          pppppppbStack_21c = (byte *******)ppppppbVar9;
          if (ppppppbVar18 != (byte ******)0x0) {
LAB_0c53b98e:
            iStack_19c = (int)ppppppbVar21 - (int)ppppppbVar9;
            pppppppbStack_1e4 = pppppppbStack_1e8;
            bStack_1d8 = 2;
            bStack_1a0 = 2;
            goto LAB_0c53b526;
          }
          iVar7 = uStack_1b0._4_4_;
          iStack_19c = iStack_1d4;
          pppppppbStack_1e4 = pppppppbStack_1e8;
          if (uStack_1b0._4_4_ - (int)uStack_1b0 != 0x10) {
            FUN_0ca3dfe4(0x2cc09220,0x872);
            ppppppbVar9 = extraout_r1;
            ppppppbVar21 = ppppppbVar18;
            goto LAB_0c53b98e;
          }
          pppppppbVar12 = (byte *******)(uStack_1b0._4_4_ + -0x10);
          uStack_1b0 = CONCAT44(pppppppbVar12,(int)uStack_1b0);
          if ((undefined1  [4])pppppppbVar12 != auVar19) {
            ppppppbStack_1d0 = *pppppppbVar12;
            uStack_1cc = *(undefined4 *)(iVar7 + -0xc);
            pppppppbStack_1c8 = *(byte ********)(iVar7 + -8);
            uStack_1c4 = *(undefined4 *)(iVar7 + -4);
            *(ushort *)(iVar7 + -2) = (ushort)bStack_1a0;
            goto LAB_0c53b526;
          }
          FUN_0ca3dfe4(0x2cc09220,0x2f5,0);
          unaff_r4 = (byte *******)0x0;
          pppppppbStack_184 = pppppppbVar20;
LAB_0c53ba1c:
          uStack_22c = (uint)(unaff_r9 + 4) & 0xfffffff0;
          pppppppbVar20 = (byte *******)FUN_0c9c1e5c(uStack_22c);
          pppppppbStack_200 = pppppppbVar20;
          auStack_208 = (undefined1  [4])(uStack_22c | 1);
          pppppppbStack_204 = unaff_r9;
          pppppppbVar12 = unaff_r4;
          pppppppbVar6 = pppppppbStack_184;
LAB_0c53b7e8:
          pppppppbVar11 = pppppppbVar20;
          if (pppppppbVar6 != pppppppbStack_224) {
            if (((byte *)((int)unaff_r9 + -1) < (byte *)0x6) ||
               ((uint)((int)pppppppbVar20 - (int)((int)pppppppbVar6 + 1)) < 3)) {
              pbVar24 = (byte *)((int)pppppppbVar6 + -1);
              pppppppbVar11 = (byte *******)((int)unaff_r9 + (int)pppppppbVar20);
              do {
                pbVar24 = pbVar24 + 1;
                pppppppbVar6 = (byte *******)((int)pppppppbVar20 + 1);
                *(byte *)pppppppbVar20 = *pbVar24;
                pppppppbVar20 = pppppppbVar6;
                unaff_r9 = pppppppbVar11;
              } while (pppppppbVar11 != pppppppbVar6);
            }
            else {
              pppppppbVar25 = (byte *******)((uint)unaff_r9 & 0xfffffffc);
              uStack_22c = (uint)unaff_r9 >> 2;
              pppppppbVar11 = pppppppbVar6;
              pppppppbVar14 = pppppppbVar20;
              do {
                pppppppbVar15 = pppppppbVar14;
                *pppppppbVar15 = *pppppppbVar11;
                pppppppbVar11 = pppppppbVar11 + 1;
                pppppppbVar14 = pppppppbVar15 + 1;
              } while (pppppppbVar15 + 1 != (byte *******)((int)pppppppbVar20 + (int)pppppppbVar25))
              ;
              if (pppppppbVar25 == unaff_r9) goto LAB_0c53ba76;
              pbVar24 = (byte *)((int)pppppppbVar6 + (int)pppppppbVar25);
              *(byte *)(pppppppbVar20 + uStack_22c) = *(byte *)(pppppppbVar6 + uStack_22c);
              if ((pppppppbStack_224 == (byte *******)(pbVar24 + 1)) ||
                 (*(byte *)((int)pppppppbVar15 + 5) = pbVar24[1],
                 pppppppbStack_224 == (byte *******)(pbVar24 + 2))) {
                pppppppbVar11 = (byte *******)((int)unaff_r9 + (int)pppppppbVar20);
                unaff_r9 = pppppppbVar11;
              }
              else {
                pppppppbVar11 = (byte *******)((int)unaff_r9 + (int)pppppppbVar20);
                *(byte *)((int)pppppppbVar15 + 6) = pbVar24[2];
                unaff_r9 = pppppppbVar11;
              }
            }
          }
          goto LAB_0c53b43c;
        }
        iStack_19c = (int)pppppppbVar25 - (int)pppppppbVar6;
        bStack_1d8 = 1;
        bStack_1a0 = 1;
        pppppppbStack_1e4 = (byte *******)0x0;
LAB_0c53b526:
        iStack_1d4 = iStack_19c;
        FUN_0ca57f88((int)uStack_1b0);
        uStack_1a8 = 0;
        uStack_1b0 = 0;
        FUN_0ca57f88(pppppppbStack_1e8);
        if (pppppppbStack_1ec != (byte *******)0x0) {
          FUN_0c9c1eac(pppppppbStack_1ec,1);
        }
        if ((int)auStack_208 << 0x1f < 0) {
          FUN_0c9c1eac(pppppppbStack_200,(uint)auStack_208 & 0xfffffffe);
        }
        uStack_198 = 0x2cda9dcc;
        auStack_158[0] = 0x2cda9df4;
        uStack_190 = 0x2cda9de0;
        auStack_18c[0] = 0x2cda430c;
        if ((int)(uStack_16c << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_164,uStack_16c & 0xfffffffe);
        }
        FUN_0c9b240c(auStack_18c);
        FUN_0c9b30c8(&uStack_198,0x2cda9d9c);
        FUN_0c9b2284(auStack_158);
        auStack_108 = (undefined1  [4])0x2cdb48e8;
        auStack_7c[0] = 0x2cdb48fc;
        FUN_0c4d74dc(&pppppppbStack_100);
        FUN_0c9b2558(auStack_108,0x2cdb48d0);
        FUN_0c9b2284(auStack_7c);
        if ((int)auStack_214 << 0x1f < 0) {
          FUN_0c9c1eac(pppppppbStack_20c,(uint)auStack_214 & 0xfffffffe);
        }
        if (uStack_1c4._2_2_ == 3) goto LAB_0c53b6f6;
LAB_0c53b5c0:
        ppppppbVar21 = (byte ******)0x0;
LAB_0c53b5c4:
        pppppppbVar20 = pppppppbStack_1bc;
        if (pppppppbStack_1bc != (byte *******)0x0) {
          ppppppbVar9 = *pppppppbStack_1bc;
          while (ppppppbVar9 != (byte ******)0x0) {
            if (ppppppbVar9 == pppppppbVar20[2]) {
              ppppppbVar9[1] = (byte *****)0x0;
              break;
            }
            ppppppbVar9 = (byte ******)ppppppbVar9[2];
            FUN_0ca57f88();
            *pppppppbVar20 = ppppppbVar9;
          }
          if (pppppppbVar20[4] != (byte ******)0x0) {
            FUN_0c9c1eac(pppppppbVar20[4],1);
          }
          FUN_0c9c1eac(pppppppbVar20,0x14);
        }
        FUN_0ca57f88((int)uStack_1b0);
        if (iStack_1b4 != 0) {
          FUN_0c9c1eac(iStack_1b4,1);
        }
        return ppppppbVar21;
      }
    }
    else {
      pppppppbVar20 = (byte *******)(uStack_15c & 8);
      if (pppppppbVar20 == (byte *******)0x0) {
        auStack_208 = (undefined1  [4])pppppppbVar20;
        pppppppbStack_204 = pppppppbVar20;
        pppppppbStack_200 = pppppppbVar20;
        goto LAB_0c53b620;
      }
      pppppppbStack_224 = pppppppbStack_17c;
      unaff_r9 = (byte *******)((int)pppppppbStack_17c - (int)pppppppbStack_184);
      param_4 = pppppppbStack_17c;
      pppppppbVar20 = pppppppbStack_184;
      if (unaff_r9 < (byte *******)0xfffffff0) {
        if ((byte *******)0xa < unaff_r9) goto LAB_0c53ba1c;
        auStack_208[0] = (char)unaff_r9 * '\x02';
        pppppppbVar20 = (byte *******)(auStack_208 + 1);
        pppppppbVar6 = pppppppbStack_184;
        goto LAB_0c53b7e8;
      }
    }
  }
LAB_0c53bb90:
  uVar26 = 0xc53bb95;
  iVar7 = FUN_0ca47fd4();
  pppppppbStack_260 = param_4;
  pppppppbStack_25c = unaff_r4;
  pppppppbStack_258 = (byte *******)auVar19;
  puStack_254 = unaff_r6;
  puStack_250 = auStack_230;
  pppppppbStack_24c = pppppppbVar20;
  pppppppbStack_248 = unaff_r9;
  uStack_244 = uVar26;
  pppppppbStack_1c0 = param_3;
  ppppppbVar21 = (byte ******)FUN_0c9c1e5c(0x1c0);
  if (ppppppbVar21 == (byte ******)0x0) {
    return (byte ******)0x0;
  }
  pppppbVar16 = *(byte ******)(iVar7 + 0xc);
  ppppppbVar21[2] = *(byte ******)(iVar7 + 8);
  ppppppbVar21[3] = pppppbVar16;
  *ppppppbVar21 = (byte *****)0x2cdbb188;
  if (pppppbVar16 != (byte *****)0x0) {
    pppppbVar16 = pppppbVar16 + 1;
    do {
      ExclusiveAccess(pppppbVar16);
      bVar4 = (bool)hasExclusiveAccess(pppppbVar16);
    } while (!bVar4);
    *pppppbVar16 = (byte ****)((int)*pppppbVar16 + 1);
  }
  ppppppbVar9 = (byte ******)(uint)*(byte *)(iVar7 + 0x10);
  if ((int)ppppppbVar9 << 0x1f < 0) {
    pppppbVar16 = *(byte ******)(iVar7 + 0x14);
    auVar23 = *(undefined1 (*) [4])(iVar7 + 0x18);
    if (pppppbVar16 < (byte *****)0xb) {
      unaff_r9 = (byte *******)((int)ppppppbVar21 + 0x11);
      *(char *)(ppppppbVar21 + 4) = (char)((int)pppppbVar16 << 1);
    }
    else {
      unaff_r9 = (byte *******)auVar23;
      if ((byte *****)0xffffffef < pppppbVar16) {
LAB_0c53bc90:
        uVar26 = 0xc53bc95;
        uVar28 = FUN_0ca47fd4();
        pppppbVar10 = (byte *****)((ulonglong)uVar28 >> 0x20);
        ppppppbVar18 = (byte ******)uVar28;
        pppppppbVar12 = (byte *******)&pppppppbStack_260;
        pppppppbVar6 = (byte *******)&pppppppbStack_260;
        uVar5 = CONCAT44(iVar7,ppppppbVar21);
        if (ppppppbVar18 == (byte ******)0x0) goto LAB_0c53bcba;
        if (pppppbVar10 == (byte *****)0x0) {
          return ppppppbVar18;
        }
        pppppppbVar12 = &ppppppbStack_280;
        *pppppbVar10 = (byte ****)0x2cdbb188;
        pppppbVar17 = ppppppbVar18[3];
        pppppbVar10[2] = (byte ****)ppppppbVar18[2];
        pppppbVar10[3] = (byte ****)pppppbVar17;
        pppppppbVar6 = pppppppbVar12;
        ppppppbStack_280 = ppppppbVar9;
        iStack_27c = iVar7;
        ppppppbStack_278 = ppppppbVar21;
        pppppbStack_274 = pppppbVar16;
        pppppppbStack_270 = (byte *******)&pppppppbStack_260;
        pppppppbStack_26c = pppppppbVar20;
        pppppppbStack_268 = unaff_r9;
        uStack_264 = uVar26;
        if (pppppbVar17 != (byte *****)0x0) {
          ppppppbVar9 = (byte ******)(pppppbVar17 + 1);
          do {
            ExclusiveAccess(ppppppbVar9);
            pppppbVar10 = (byte *****)((int)*ppppppbVar9 + 1);
            uVar5 = uVar28;
LAB_0c53bcba:
            uVar28 = uVar5;
            bVar4 = (bool)hasExclusiveAccess(ppppppbVar9);
          } while (!bVar4);
          *ppppppbVar9 = pppppbVar10;
        }
        ppppppbVar9 = (byte ******)((ulonglong)uVar28 >> 0x20);
        iVar7 = (int)uVar28;
        ppppppbVar21 = (byte ******)(uint)*(byte *)(iVar7 + 0x10);
        if ((int)ppppppbVar21 << 0x1f < 0) {
          pppppbVar16 = *(byte ******)(iVar7 + 0x14);
          auVar23 = *(undefined1 (*) [4])(iVar7 + 0x18);
          if (pppppbVar16 < (byte *****)0xb) {
            unaff_r9 = (byte *******)((int)ppppppbVar9 + 0x11);
            *(char *)(ppppppbVar9 + 4) = (char)((int)pppppbVar16 << 1);
          }
          else {
            if ((byte *****)0xffffffef < pppppbVar16) goto LAB_0c53bd86;
            unaff_r9 = (byte *******)FUN_0c9c1e5c((uint)(pppppbVar16 + 4) & 0xfffffff0);
            ppppppbVar9[4] = (byte *****)((uint)(pppppbVar16 + 4) & 0xfffffff0 | 1);
            ppppppbVar9[5] = pppppbVar16;
            ppppppbVar9[6] = (byte *****)unaff_r9;
          }
          pppppppbVar20 = (byte *******)((int)pppppbVar16 + 1);
        }
        else {
          pppppbVar16 = *(byte ******)(iVar7 + 0x14);
          pppppbVar10 = *(byte ******)(iVar7 + 0x18);
          ppppppbVar9[4] = *(byte ******)(iVar7 + 0x10);
          ppppppbVar9[5] = pppppbVar16;
          ppppppbVar9[6] = pppppbVar10;
          func_0x0c595e30(ppppppbVar9 + 8,iVar7 + 0x20,0x188);
          pppppbVar16 = *(byte ******)(iVar7 + 0x1ac);
          ppppppbVar9[0x6a] = *(byte ******)(iVar7 + 0x1a8);
          ppppppbVar9[0x6b] = pppppbVar16;
          ppppppbVar21 = (byte ******)((uint)*(byte *)(iVar7 + 0x1b0) << 0x1f);
          if (-1 < (int)ppppppbVar21) {
            ppppppbVar21 = *(byte *******)(iVar7 + 0x1b0);
            pppppbVar16 = *(byte ******)(iVar7 + 0x1b4);
            pppppbVar10 = *(byte ******)(iVar7 + 0x1b8);
            ppppppbVar9[0x6c] = (byte *****)ppppppbVar21;
            ppppppbVar9[0x6d] = pppppbVar16;
            ppppppbVar9[0x6e] = pppppbVar10;
            return ppppppbVar21;
          }
          pppppbVar16 = *(byte ******)(iVar7 + 0x1b4);
          auVar23 = *(undefined1 (*) [4])(iVar7 + 0x1b8);
          if (pppppbVar16 < (byte *****)0xb) {
            unaff_r9 = (byte *******)((int)ppppppbVar9 + 0x1b1);
            *(char *)(ppppppbVar9 + 0x6c) = (char)((int)pppppbVar16 << 1);
          }
          else {
            if ((byte *****)0xffffffef < pppppbVar16) {
LAB_0c53bd86:
              ppppppbVar27 = (byte ******)0xc53bd8b;
              ppppppbVar18 = (byte ******)FUN_0ca47fd4();
              if (ppppppbVar18 != (byte ******)0x0) {
                pppppppbVar6[-1] = ppppppbVar27;
                pppppppbVar6[-2] = (byte ******)pppppppbVar12;
                pppppppbVar6[-3] = ppppppbVar9;
                pppppppbVar12 = pppppppbVar6 + -4;
                *pppppppbVar12 = ppppppbVar21;
                ppppppbVar21 = ppppppbVar18;
                if ((int)((uint)*(byte *)(ppppppbVar18 + 0x6c) << 0x1f) < 0) {
                  ppppppbVar21 = (byte ******)
                                 FUN_0c9c1eac(ppppppbVar18[0x6e],
                                              (uint)ppppppbVar18[0x6c] & 0xfffffffe);
                }
                if ((int)((uint)*(byte *)(ppppppbVar18 + 4) << 0x1f) < 0) {
                  ppppppbVar21 = (byte ******)
                                 FUN_0c9c1eac(ppppppbVar18[6],(uint)ppppppbVar18[4] & 0xfffffffe);
                }
                ppppppbVar9 = (byte ******)ppppppbVar18[3];
                if (ppppppbVar9 == (byte ******)0x0) {
                  return ppppppbVar21;
                }
                ppppppbVar21 = ppppppbVar9 + 1;
              }
              pppppbVar16 = *ppppppbVar21;
              *ppppppbVar21 = (byte *****)((int)pppppbVar16 + -1);
              if (pppppbVar16 != (byte *****)0x0) {
                return (byte ******)0x0;
              }
              (*(code *)(*ppppppbVar9)[2])(ppppppbVar9);
              ppppppbVar21 = ppppppbVar9 + 2;
              if (*ppppppbVar21 != (byte *****)0x0) {
                pppppppbVar12[3] = pppppppbVar12[3];
                pppppppbVar12[2] = pppppppbVar12[2];
                pppppbVar16 = *ppppppbVar21;
                *ppppppbVar21 = (byte *****)((int)pppppbVar16 + -1);
                if (pppppbVar16 != (byte *****)0x0) {
                  return ppppppbVar9;
                }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                ppppppbVar21 = (byte ******)(*(code *)(*ppppppbVar9)[4])();
                return ppppppbVar21;
              }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              ppppppbVar21 = (byte ******)(*(code *)(*ppppppbVar9)[4])();
              return ppppppbVar21;
            }
            unaff_r9 = (byte *******)FUN_0c9c1e5c((uint)(pppppbVar16 + 4) & 0xfffffff0);
            ppppppbVar9[0x6c] = (byte *****)((uint)(pppppbVar16 + 4) & 0xfffffff0 | 1);
            ppppppbVar9[0x6d] = pppppbVar16;
            ppppppbVar9[0x6e] = (byte *****)unaff_r9;
          }
          pppppppbVar20 = (byte *******)((int)pppppbVar16 + 1);
        }
        goto SUB_0c595c58;
      }
      unaff_r9 = (byte *******)FUN_0c9c1e5c((uint)(pppppbVar16 + 4) & 0xfffffff0);
      ppppppbVar21[4] = (byte *****)((uint)(pppppbVar16 + 4) & 0xfffffff0 | 1);
      ppppppbVar21[5] = pppppbVar16;
      ppppppbVar21[6] = (byte *****)unaff_r9;
    }
    pppppppbVar20 = (byte *******)((int)pppppbVar16 + 1);
  }
  else {
    pppppbVar16 = *(byte ******)(iVar7 + 0x14);
    pppppbVar10 = *(byte ******)(iVar7 + 0x18);
    ppppppbVar21[4] = *(byte ******)(iVar7 + 0x10);
    ppppppbVar21[5] = pppppbVar16;
    ppppppbVar21[6] = pppppbVar10;
    func_0x0c595e30(ppppppbVar21 + 8,iVar7 + 0x20,0x188);
    pppppbVar16 = *(byte ******)(iVar7 + 0x1ac);
    bVar3 = *(byte *)(iVar7 + 0x1b0);
    ppppppbVar21[0x6a] = *(byte ******)(iVar7 + 0x1a8);
    ppppppbVar21[0x6b] = pppppbVar16;
    ppppppbVar9 = (byte ******)((uint)bVar3 << 0x1f);
    if (-1 < (int)ppppppbVar9) {
      pppppbVar16 = *(byte ******)(iVar7 + 0x1b4);
      pppppbVar10 = *(byte ******)(iVar7 + 0x1b8);
      ppppppbVar21[0x6c] = *(byte ******)(iVar7 + 0x1b0);
      ppppppbVar21[0x6d] = pppppbVar16;
      ppppppbVar21[0x6e] = pppppbVar10;
      return ppppppbVar21;
    }
    pppppbVar16 = *(byte ******)(iVar7 + 0x1b4);
    auVar23 = *(undefined1 (*) [4])(iVar7 + 0x1b8);
    if (pppppbVar16 < (byte *****)0xb) {
      unaff_r9 = (byte *******)((int)ppppppbVar21 + 0x1b1);
      *(char *)(ppppppbVar21 + 0x6c) = (char)((int)pppppbVar16 << 1);
    }
    else {
      pppppppbVar20 = (byte *******)auVar23;
      if ((byte *****)0xffffffef < pppppbVar16) goto LAB_0c53bc90;
      unaff_r9 = (byte *******)FUN_0c9c1e5c((uint)(pppppbVar16 + 4) & 0xfffffff0);
      ppppppbVar21[0x6c] = (byte *****)((uint)(pppppbVar16 + 4) & 0xfffffff0 | 1);
      ppppppbVar21[0x6d] = pppppbVar16;
      ppppppbVar21[0x6e] = (byte *****)unaff_r9;
    }
    pppppppbVar20 = (byte *******)((int)pppppbVar16 + 1);
  }
SUB_0c595c58:
  ppppppbVar21 = (byte ******)(*(code *)0x2768a1)(unaff_r9,auVar23,pppppppbVar20);
  return ppppppbVar21;
LAB_0c53b6f6:
  pcVar1 = (char *)0x2cc2a678;
  do {
    pcVar13 = pcVar1;
    pcVar1 = pcVar13 + 1;
  } while (*pcVar1 != '\0');
  auStack_108 = (undefined1  [4])(pcVar13 + -0x2cc2a677);
  pppppppbStack_100 = (byte *******)0x2cc2a678;
  uStack_fc = 0;
  uStack_fa = 0x405;
  pppppppbStack_104 = (byte *******)0x0;
  unaff_r4 = pppppppbStack_1c8;
  while( true ) {
    if (unaff_r4 == pppppppbStack_1c8 + (int)ppppppbStack_1d0 * 8) goto LAB_0c53bb16;
    if ((uStack_fa & 0x400) == 0) break;
    uVar2 = *(ushort *)((int)unaff_r4 + 0xe);
    if ((uVar2 & 0x400) == 0) goto LAB_0c53bafc;
    pppppppbVar12 = (byte *******)auStack_108;
    if ((uStack_fa & 0x1000) != 0) {
      auVar23 = (undefined1  [4])(0xd - (uint)uStack_fc._1_1_);
      if ((int)((uint)uVar2 << 0x13) < 0) {
LAB_0c53b94e:
        if (auVar23 != (undefined1  [4])(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd)))
        goto LAB_0c53b760;
        pppppppbVar6 = unaff_r4;
        if ((uStack_fa & 0x1000) == 0) {
          pppppppbVar12 = pppppppbStack_100;
        }
      }
      else {
        if (*unaff_r4 != (byte ******)(0xd - (uint)uStack_fc._1_1_)) goto LAB_0c53b760;
LAB_0c53ba50:
        pppppppbVar6 = (byte *******)unaff_r4[2];
      }
      if (pppppppbVar6 != pppppppbVar12) {
        iVar7 = FUN_0ca4ed90();
        if (iVar7 != 0) {
          pppppppbVar12 = unaff_r4 + 8;
          if (uStack_1c4._2_2_ == 3) goto LAB_0c53b760;
          goto LAB_0c53ba6a;
        }
        pppppppbVar12 = unaff_r4;
        if (uStack_1c4._2_2_ != 3) goto LAB_0c53ba6a;
      }
LAB_0c53bb16:
      pppppppbVar12 = pppppppbStack_228;
      param_4 = pppppppbStack_1c8 + (int)ppppppbStack_1d0 * 8;
      if (unaff_r4 != param_4) {
        if (*(short *)((int)unaff_r4 + 0x1e) == 4) {
          ppppppbVar21 = unaff_r4[6];
          ppppppbVar9 = ppppppbVar21 + (int)unaff_r4[4] * 4;
          for (; ppppppbVar21 != ppppppbVar9; ppppppbVar21 = ppppppbVar21 + 4) {
            FUN_0c539578(auStack_108,ppppppbVar21);
            FUN_0c539d24(pppppppbVar12,auStack_108);
            auVar19 = auStack_108;
            *(byte *)(pppppppbVar12 + 3) = 0;
            auStack_108 = (undefined1  [4])0x0;
            if (auVar19 != (undefined1  [4])0x0) {
              if (*(byte ******)((int)auVar19 + 0x134) != (byte *****)0x0) {
                FUN_0ca57f88();
              }
              FUN_0c9c1eac(auVar19,0x188);
            }
          }
          ppppppbVar21 = (byte ******)0x1;
          goto LAB_0c53b5c4;
        }
        goto LAB_0c53b5c0;
      }
      param_3 = (byte *******)0x0;
      FUN_0ca3dfe4(0x2cc09220,0x41e);
      goto LAB_0c53bb90;
    }
    auVar23 = auStack_108;
    if ((int)((uint)uVar2 << 0x13) < 0) goto LAB_0c53b94e;
    pppppppbVar12 = pppppppbStack_100;
    if (auStack_108 == (undefined1  [4])*unaff_r4) goto LAB_0c53ba50;
LAB_0c53b760:
    unaff_r4 = unaff_r4 + 8;
  }
  FUN_0ca3dfe4(0x2cc09220,0x7c9);
LAB_0c53bafc:
  pppppppbVar20 = (byte *******)FUN_0ca3dfe4(0x2cc09220,0x7ca);
LAB_0c53bb06:
  pppppppbVar11 = (byte *******)((int)pppppppbVar20 + (int)unaff_r9);
  pppppppbVar12 = unaff_r4;
  goto LAB_0c53b43c;
LAB_0c53ba6a:
  pppppppbVar25 = (byte *******)0xc53ba77;
  pppppppbVar20 = (byte *******)FUN_0ca3dfe4(0x2cc09220,0x43d,0);
LAB_0c53ba76:
  pppppppbVar11 = (byte *******)((int)pppppppbVar20 + (int)pppppppbVar25);
  unaff_r9 = (byte *******)((int)pppppppbVar20 + (int)pppppppbVar25);
  goto LAB_0c53b43c;
}


