// FUN_0c48b84c @ 0xc48b84c  (thumb)

undefined4 * FUN_0c48b84c(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 in_stack_000000a8;
  undefined4 in_stack_00000180;
  undefined4 *puStack_358;
  undefined1 auStack_34c [4];
  uint uStack_348;
  undefined4 *puStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 auStack_334 [2];
  undefined4 *puStack_32c;
  undefined4 *puStack_324;
  undefined4 *puStack_320;
  undefined4 *puStack_31c;
  uint uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 *puStack_308;
  uint uStack_304;
  undefined4 auStack_300 [18];
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  uint uStack_2ac;
  undefined4 uStack_2a8;
  uint uStack_2a4;
  undefined1 *puStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined1 auStack_288 [4];
  undefined4 *puStack_284;
  undefined4 *puStack_280;
  undefined4 *puStack_27c;
  undefined1 auStack_274 [4];
  uint uStack_270;
  undefined4 *puStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 auStack_25c [2];
  undefined4 *puStack_254;
  undefined4 *puStack_24c;
  undefined4 *puStack_248;
  undefined4 *puStack_244;
  uint uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 *puStack_230;
  uint uStack_22c;
  undefined4 auStack_228 [18];
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  uint uStack_1d4;
  undefined4 uStack_1d0;
  uint uStack_1cc;
  undefined1 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined1 auStack_1b0 [4];
  undefined4 *puStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 *puStack_1a4;
  undefined1 auStack_19c [4];
  uint uStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 auStack_184 [2];
  undefined4 *puStack_17c;
  undefined4 *puStack_174;
  undefined4 *puStack_170;
  undefined4 *puStack_16c;
  uint uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  uint uStack_154;
  undefined4 auStack_150 [18];
  undefined4 uStack_108;
  undefined4 uStack_104;
  uint uStack_fc;
  uint uStack_f4;
  undefined1 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [4];
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 auStack_ac [2];
  undefined4 *puStack_a4;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  uint uStack_7c;
  undefined4 auStack_78 [18];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  auStack_78[0] = 0x2cda9d54;
  uStack_b8 = 0x2cda9d40;
  uStack_b4 = 0;
  FUN_0c9b2158(auStack_78,auStack_ac);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  uStack_b8 = 0x2cda9dcc;
  auStack_78[0] = 0x2cda9df4;
  uStack_b0 = 0x2cda9de0;
  FUN_0c9b2530(auStack_ac);
  uStack_7c = 0x18;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_8c = 0;
  puStack_80 = (undefined4 *)0x0;
  auStack_ac[0] = 0x2cda430c;
  FUN_0c9b2a98(&uStack_b0,*(undefined4 *)(param_1 + 0xb8));
  if ((int)(uStack_7c << 0x1b) < 0) {
    puVar4 = puStack_80;
    if (puStack_80 < puStack_94) {
      puVar4 = puStack_94;
    }
    uVar8 = (int)puVar4 - (int)puStack_98;
    if (puStack_80 < puStack_94) {
      puStack_80 = puStack_94;
    }
    puVar2 = puStack_98;
    if (uVar8 < 0xfffffff0) {
      if (uVar8 < 0xb) {
        auStack_c4[0] = (char)uVar8 * '\x02';
        puVar2 = (undefined4 *)(auStack_c4 + 1);
      }
      else {
        puStack_cc = (undefined4 *)(uVar8 + 0x10 & 0xfffffff0);
        puStack_d0 = puVar4;
        puVar2 = (undefined4 *)FUN_0c9c1e5c(puStack_cc);
        auStack_c4 = (undefined1  [4])((uint)puStack_cc | 1);
        puVar4 = puStack_d0;
        uStack_c0 = uVar8;
        puStack_bc = puVar2;
      }
      puVar3 = puVar2;
      if (puStack_98 != puVar4) {
        if ((uVar8 - 1 < 6) || ((uint)((int)puVar2 - (int)((int)puStack_98 + 1)) < 3)) {
          puVar7 = (undefined1 *)((int)puStack_98 + -1);
          puVar4 = puVar2;
          do {
            puVar7 = puVar7 + 1;
            puVar1 = (undefined4 *)((int)puVar4 + 1);
            *(undefined1 *)puVar4 = *puVar7;
            puVar4 = puVar1;
            puVar3 = (undefined4 *)(uVar8 + (int)puVar2);
          } while (puVar1 != (undefined4 *)(uVar8 + (int)puVar2));
        }
        else {
          puStack_cc = (undefined4 *)(uVar8 >> 2);
          uVar9 = uVar8 & 0xfffffffc;
          puVar1 = puStack_98;
          do {
            puVar6 = puVar1;
            *puVar3 = *puVar6;
            puVar3 = puVar3 + 1;
            puVar1 = puVar6 + 1;
          } while (puVar6 + 1 != (undefined4 *)((int)puStack_98 + uVar9));
          puStack_d4 = puVar4;
          puStack_d0 = puVar2;
          if (uVar8 != uVar9) {
            *(undefined1 *)(puVar2 + (int)puStack_cc) =
                 *(undefined1 *)(puStack_98 + (int)puStack_cc);
            if ((puVar4 != (undefined4 *)((int)puVar6 + 5)) &&
               (*(undefined1 *)((int)puVar2 + uVar9 + 1) = *(undefined1 *)((int)puVar6 + 5),
               puVar4 != (undefined4 *)((int)puVar6 + 6))) {
              *(undefined1 *)((int)puVar2 + uVar9 + 2) = *(undefined1 *)((int)puVar6 + 6);
              puVar3 = (undefined4 *)(uVar8 + (int)puVar2);
              goto LAB_0c48b90e;
            }
          }
LAB_0c48ba3a:
          puVar3 = (undefined4 *)(uVar8 + (int)puStack_d0);
        }
      }
LAB_0c48b90e:
      *(undefined1 *)puVar3 = 0;
LAB_0c48b928:
      uStack_b8 = 0x2cda9dcc;
      auStack_78[0] = 0x2cda9df4;
      uStack_b0 = 0x2cda9de0;
      auStack_ac[0] = 0x2cda430c;
      if ((int)(uStack_8c << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_84,uStack_8c & 0xfffffffe);
      }
      FUN_0c9b240c(auStack_ac);
      FUN_0c9b30c8(&uStack_b8,0x2cda9d9c);
      FUN_0c9b2284(auStack_78);
      if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
        FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
      }
      *param_2 = (uint)auStack_c4;
      param_2[1] = uStack_c0;
      param_2[2] = (uint)puStack_bc;
      return (undefined4 *)auStack_c4;
    }
  }
  else {
    if ((uStack_7c & 8) == 0) {
      auStack_c4 = (undefined1  [4])0x0;
      uStack_c0 = 0;
      puStack_bc = (undefined4 *)0x0;
      goto LAB_0c48b928;
    }
    uVar8 = (int)puStack_9c - (int)puStack_a4;
    puVar2 = puStack_a4;
    if (uVar8 < 0xfffffff0) {
      if (uVar8 < 0xb) {
        auStack_c4[0] = (char)uVar8 * '\x02';
        puVar2 = (undefined4 *)(auStack_c4 + 1);
        puVar4 = puStack_9c;
      }
      else {
        puStack_cc = (undefined4 *)(uVar8 + 0x10 & 0xfffffff0);
        puStack_d0 = puStack_9c;
        puVar2 = (undefined4 *)FUN_0c9c1e5c(puStack_cc);
        auStack_c4 = (undefined1  [4])((uint)puStack_cc | 1);
        puVar4 = puStack_d0;
        uStack_c0 = uVar8;
        puStack_bc = puVar2;
      }
      puVar3 = puVar2;
      if (puStack_a4 != puVar4) {
        if ((uVar8 - 1 < 6) || ((uint)((int)puVar2 - (int)((int)puStack_a4 + 1)) < 3)) {
          puVar7 = (undefined1 *)((int)puStack_a4 + -1);
          puVar3 = (undefined4 *)(uVar8 + (int)puVar2);
          do {
            puVar7 = puVar7 + 1;
            puVar4 = (undefined4 *)((int)puVar2 + 1);
            *(undefined1 *)puVar2 = *puVar7;
            puVar2 = puVar4;
          } while (puVar3 != puVar4);
        }
        else {
          puStack_d4 = (undefined4 *)(uVar8 >> 2);
          uVar9 = uVar8 & 0xfffffffc;
          puVar1 = puStack_a4;
          do {
            puVar6 = puVar1;
            *puVar3 = *puVar6;
            puVar3 = puVar3 + 1;
            puVar1 = puVar6 + 1;
          } while (puVar6 + 1 != (undefined4 *)(uVar9 + (int)puStack_a4));
          puVar3 = (undefined4 *)((int)puVar2 + uVar9);
          puStack_d0 = puVar2;
          puStack_cc = puVar2;
          if (uVar9 != uVar8) {
            *(undefined1 *)(puVar2 + (int)puStack_d4) =
                 *(undefined1 *)(puStack_a4 + (int)puStack_d4);
            if ((puVar4 == (undefined4 *)((int)puVar6 + 5)) ||
               (*(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)puVar6 + 5),
               puVar4 == (undefined4 *)((int)puVar6 + 6))) goto LAB_0c48ba3a;
            *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)puVar6 + 6);
            puVar3 = (undefined4 *)(uVar8 + (int)puVar2);
          }
        }
      }
      goto LAB_0c48b90e;
    }
  }
  uVar10 = 0xc48bab7;
  uVar11 = FUN_0ca47fd4();
  puVar5 = (uint *)((ulonglong)uVar11 >> 0x20);
  uStack_fc = (uint)puVar2 | (uint)puVar5;
  uStack_e0 = 0x2cda9df4;
  uStack_e4 = 0x2cda9de0;
  uStack_e8 = 0x2cda430c;
  uStack_ec = 0x2cda9dcc;
  auStack_150[0] = 0x2cda9d54;
  uStack_190 = 0x2cda9d40;
  uStack_18c = 0;
  uStack_f4 = uVar8;
  puStack_f0 = auStack_d8;
  uStack_dc = uVar10;
  FUN_0c9b2158(auStack_150,auStack_184);
  uStack_108 = 0;
  uStack_104 = 0xffffffff;
  uStack_190 = 0x2cda9dcc;
  auStack_150[0] = 0x2cda9df4;
  uStack_188 = 0x2cda9de0;
  FUN_0c9b2530(auStack_184);
  uStack_154 = 0x18;
  uStack_160 = 0;
  uStack_15c = 0;
  uStack_164 = 0;
  puStack_158 = (undefined4 *)0x0;
  auStack_184[0] = 0x2cda430c;
  FUN_0c9b2a98(&uStack_188,*(undefined4 *)((int)uVar11 + 0xac));
  if ((int)(uStack_154 << 0x1b) < 0) {
    puVar4 = puStack_158;
    if (puStack_158 < puStack_16c) {
      puVar4 = puStack_16c;
    }
    uVar8 = (int)puVar4 - (int)puStack_170;
    if (puStack_158 < puStack_16c) {
      puStack_158 = puStack_16c;
    }
    puVar2 = puStack_170;
    if (uVar8 < 0xfffffff0) {
      if (uVar8 < 0xb) {
        auStack_19c[0] = (char)uVar8 * '\x02';
        puVar2 = (undefined4 *)(auStack_19c + 1);
      }
      else {
        puStack_1a4 = (undefined4 *)(uVar8 + 0x10 & 0xfffffff0);
        puStack_1a8 = puVar4;
        puVar2 = (undefined4 *)FUN_0c9c1e5c(puStack_1a4);
        auStack_19c = (undefined1  [4])((uint)puStack_1a4 | 1);
        puVar4 = puStack_1a8;
        uStack_198 = uVar8;
        puStack_194 = puVar2;
      }
      puVar3 = puVar2;
      if (puStack_170 != puVar4) {
        if ((uVar8 - 1 < 6) || ((uint)((int)puVar2 - (int)((int)puStack_170 + 1)) < 3)) {
          puVar7 = (undefined1 *)((int)puStack_170 + -1);
          puVar4 = puVar2;
          do {
            puVar7 = puVar7 + 1;
            puVar1 = (undefined4 *)((int)puVar4 + 1);
            *(undefined1 *)puVar4 = *puVar7;
            puVar4 = puVar1;
            puVar3 = (undefined4 *)(uVar8 + (int)puVar2);
          } while (puVar1 != (undefined4 *)(uVar8 + (int)puVar2));
        }
        else {
          puStack_1a4 = (undefined4 *)(uVar8 >> 2);
          uVar9 = uVar8 & 0xfffffffc;
          puVar1 = puStack_170;
          do {
            puVar6 = puVar1;
            *puVar3 = *puVar6;
            puVar3 = puVar3 + 1;
            puVar1 = puVar6 + 1;
          } while (puVar6 + 1 != (undefined4 *)((int)puStack_170 + uVar9));
          puStack_1ac = puVar4;
          puStack_1a8 = puVar2;
          if (uVar8 != uVar9) {
            *(undefined1 *)(puVar2 + (int)puStack_1a4) =
                 *(undefined1 *)(puStack_170 + (int)puStack_1a4);
            if ((puVar4 != (undefined4 *)((int)puVar6 + 5)) &&
               (*(undefined1 *)((int)puVar2 + uVar9 + 1) = *(undefined1 *)((int)puVar6 + 5),
               puVar4 != (undefined4 *)((int)puVar6 + 6))) {
              *(undefined1 *)((int)puVar2 + uVar9 + 2) = *(undefined1 *)((int)puVar6 + 6);
              puVar3 = (undefined4 *)(uVar8 + (int)puVar2);
              goto LAB_0c48bb8a;
            }
          }
LAB_0c48bcb6:
          puVar3 = (undefined4 *)(uVar8 + (int)puStack_1a8);
        }
      }
LAB_0c48bb8a:
      *(undefined1 *)puVar3 = 0;
LAB_0c48bba4:
      uStack_190 = 0x2cda9dcc;
      auStack_150[0] = 0x2cda9df4;
      uStack_188 = 0x2cda9de0;
      auStack_184[0] = 0x2cda430c;
      if ((int)(uStack_164 << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_15c,uStack_164 & 0xfffffffe);
      }
      FUN_0c9b240c(auStack_184);
      FUN_0c9b30c8(&uStack_190,0x2cda9d9c);
      FUN_0c9b2284(auStack_150);
      if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar5[2],*puVar5 & 0xfffffffe);
      }
      *puVar5 = (uint)auStack_19c;
      puVar5[1] = uStack_198;
      puVar5[2] = (uint)puStack_194;
      return (undefined4 *)auStack_19c;
    }
  }
  else {
    if ((uStack_154 & 8) == 0) {
      auStack_19c = (undefined1  [4])0x0;
      uStack_198 = 0;
      puStack_194 = (undefined4 *)0x0;
      goto LAB_0c48bba4;
    }
    uVar8 = (int)puStack_174 - (int)puStack_17c;
    puVar2 = puStack_17c;
    if (uVar8 < 0xfffffff0) {
      if (uVar8 < 0xb) {
        auStack_19c[0] = (char)uVar8 * '\x02';
        puVar2 = (undefined4 *)(auStack_19c + 1);
        puVar4 = puStack_174;
      }
      else {
        puStack_1a4 = (undefined4 *)(uVar8 + 0x10 & 0xfffffff0);
        puStack_1a8 = puStack_174;
        puVar2 = (undefined4 *)FUN_0c9c1e5c(puStack_1a4);
        auStack_19c = (undefined1  [4])((uint)puStack_1a4 | 1);
        puVar4 = puStack_1a8;
        uStack_198 = uVar8;
        puStack_194 = puVar2;
      }
      puVar3 = puVar2;
      if (puStack_17c != puVar4) {
        if ((uVar8 - 1 < 6) || ((uint)((int)puVar2 - (int)((int)puStack_17c + 1)) < 3)) {
          puVar7 = (undefined1 *)((int)puStack_17c + -1);
          puVar3 = (undefined4 *)(uVar8 + (int)puVar2);
          do {
            puVar7 = puVar7 + 1;
            puVar4 = (undefined4 *)((int)puVar2 + 1);
            *(undefined1 *)puVar2 = *puVar7;
            puVar2 = puVar4;
          } while (puVar3 != puVar4);
        }
        else {
          puStack_1ac = (undefined4 *)(uVar8 >> 2);
          uVar9 = uVar8 & 0xfffffffc;
          puVar1 = puStack_17c;
          do {
            puVar6 = puVar1;
            *puVar3 = *puVar6;
            puVar3 = puVar3 + 1;
            puVar1 = puVar6 + 1;
          } while (puVar6 + 1 != (undefined4 *)(uVar9 + (int)puStack_17c));
          puVar3 = (undefined4 *)((int)puVar2 + uVar9);
          puStack_1a8 = puVar2;
          puStack_1a4 = puVar2;
          if (uVar9 != uVar8) {
            *(undefined1 *)(puVar2 + (int)puStack_1ac) =
                 *(undefined1 *)(puStack_17c + (int)puStack_1ac);
            if ((puVar4 == (undefined4 *)((int)puVar6 + 5)) ||
               (*(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)puVar6 + 5),
               puVar4 == (undefined4 *)((int)puVar6 + 6))) goto LAB_0c48bcb6;
            *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)puVar6 + 6);
            puVar3 = (undefined4 *)(uVar8 + (int)puVar2);
          }
        }
      }
      goto LAB_0c48bb8a;
    }
  }
  uVar10 = 0xc48bd33;
  uVar11 = FUN_0ca47fd4();
  puVar5 = (uint *)((ulonglong)uVar11 >> 0x20);
  uStack_1d4 = (uint)puVar2 | (uint)puVar5;
  uStack_1b8 = 0x2cda9df4;
  uStack_1bc = 0x2cda9de0;
  uStack_1c0 = 0x2cda430c;
  uStack_1c4 = 0x2cda9dcc;
  uStack_1d0 = in_stack_00000180;
  auStack_228[0] = 0x2cda9d54;
  uStack_268 = 0x2cda9d40;
  uStack_264 = 0;
  uStack_1cc = uVar8;
  puStack_1c8 = auStack_1b0;
  uStack_1b4 = uVar10;
  FUN_0c9b2158(auStack_228,auStack_25c);
  uStack_1e0 = 0;
  uStack_1dc = 0xffffffff;
  uStack_268 = 0x2cda9dcc;
  auStack_228[0] = 0x2cda9df4;
  uStack_260 = 0x2cda9de0;
  FUN_0c9b2530(auStack_25c);
  uStack_22c = 0x18;
  uStack_238 = 0;
  uStack_234 = 0;
  uStack_23c = 0;
  puStack_230 = (undefined4 *)0x0;
  auStack_25c[0] = 0x2cda430c;
  FUN_0c9b2a98(&uStack_260,*(undefined4 *)((int)uVar11 + 0xb4));
  if ((int)(uStack_22c << 0x1b) < 0) {
    puVar4 = puStack_230;
    if (puStack_230 < puStack_244) {
      puVar4 = puStack_244;
    }
    uVar8 = (int)puVar4 - (int)puStack_248;
    if (puStack_230 < puStack_244) {
      puStack_230 = puStack_244;
    }
    puVar2 = puStack_248;
    if (uVar8 < 0xfffffff0) {
      if (uVar8 < 0xb) {
        auStack_274[0] = (char)uVar8 * '\x02';
        puVar2 = (undefined4 *)(auStack_274 + 1);
      }
      else {
        puStack_27c = (undefined4 *)(uVar8 + 0x10 & 0xfffffff0);
        puStack_280 = puVar4;
        puVar2 = (undefined4 *)FUN_0c9c1e5c(puStack_27c);
        auStack_274 = (undefined1  [4])((uint)puStack_27c | 1);
        puVar4 = puStack_280;
        uStack_270 = uVar8;
        puStack_26c = puVar2;
      }
      puVar3 = puVar2;
      if (puStack_248 != puVar4) {
        if ((uVar8 - 1 < 6) || ((uint)((int)puVar2 - (int)((int)puStack_248 + 1)) < 3)) {
          puVar7 = (undefined1 *)((int)puStack_248 + -1);
          puVar4 = puVar2;
          do {
            puVar7 = puVar7 + 1;
            puVar1 = (undefined4 *)((int)puVar4 + 1);
            *(undefined1 *)puVar4 = *puVar7;
            puVar4 = puVar1;
            puVar3 = (undefined4 *)(uVar8 + (int)puVar2);
          } while (puVar1 != (undefined4 *)(uVar8 + (int)puVar2));
        }
        else {
          puStack_27c = (undefined4 *)(uVar8 >> 2);
          uVar9 = uVar8 & 0xfffffffc;
          puVar1 = puStack_248;
          do {
            puVar6 = puVar1;
            *puVar3 = *puVar6;
            puVar3 = puVar3 + 1;
            puVar1 = puVar6 + 1;
          } while (puVar6 + 1 != (undefined4 *)((int)puStack_248 + uVar9));
          puStack_284 = puVar4;
          puStack_280 = puVar2;
          if (uVar8 != uVar9) {
            *(undefined1 *)(puVar2 + (int)puStack_27c) =
                 *(undefined1 *)(puStack_248 + (int)puStack_27c);
            if ((puVar4 != (undefined4 *)((int)puVar6 + 5)) &&
               (*(undefined1 *)((int)puVar2 + uVar9 + 1) = *(undefined1 *)((int)puVar6 + 5),
               puVar4 != (undefined4 *)((int)puVar6 + 6))) {
              *(undefined1 *)((int)puVar2 + uVar9 + 2) = *(undefined1 *)((int)puVar6 + 6);
              puVar3 = (undefined4 *)(uVar8 + (int)puVar2);
              goto LAB_0c48be06;
            }
          }
LAB_0c48bf32:
          puVar3 = (undefined4 *)(uVar8 + (int)puStack_280);
        }
      }
LAB_0c48be06:
      *(undefined1 *)puVar3 = 0;
LAB_0c48be20:
      uStack_268 = 0x2cda9dcc;
      auStack_228[0] = 0x2cda9df4;
      uStack_260 = 0x2cda9de0;
      auStack_25c[0] = 0x2cda430c;
      if ((int)(uStack_23c << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_234,uStack_23c & 0xfffffffe);
      }
      FUN_0c9b240c(auStack_25c);
      FUN_0c9b30c8(&uStack_268,0x2cda9d9c);
      FUN_0c9b2284(auStack_228);
      if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar5[2],*puVar5 & 0xfffffffe);
      }
      *puVar5 = (uint)auStack_274;
      puVar5[1] = uStack_270;
      puVar5[2] = (uint)puStack_26c;
      return (undefined4 *)auStack_274;
    }
  }
  else {
    if ((uStack_22c & 8) == 0) {
      auStack_274 = (undefined1  [4])0x0;
      uStack_270 = 0;
      puStack_26c = (undefined4 *)0x0;
      goto LAB_0c48be20;
    }
    uVar8 = (int)puStack_24c - (int)puStack_254;
    puVar2 = puStack_254;
    if (uVar8 < 0xfffffff0) {
      if (uVar8 < 0xb) {
        auStack_274[0] = (char)uVar8 * '\x02';
        puVar2 = (undefined4 *)(auStack_274 + 1);
        puVar4 = puStack_24c;
      }
      else {
        puStack_27c = (undefined4 *)(uVar8 + 0x10 & 0xfffffff0);
        puStack_280 = puStack_24c;
        puVar2 = (undefined4 *)FUN_0c9c1e5c(puStack_27c);
        auStack_274 = (undefined1  [4])((uint)puStack_27c | 1);
        puVar4 = puStack_280;
        uStack_270 = uVar8;
        puStack_26c = puVar2;
      }
      puVar3 = puVar2;
      if (puStack_254 != puVar4) {
        if ((uVar8 - 1 < 6) || ((uint)((int)puVar2 - (int)((int)puStack_254 + 1)) < 3)) {
          puVar7 = (undefined1 *)((int)puStack_254 + -1);
          puVar3 = (undefined4 *)(uVar8 + (int)puVar2);
          do {
            puVar7 = puVar7 + 1;
            puVar4 = (undefined4 *)((int)puVar2 + 1);
            *(undefined1 *)puVar2 = *puVar7;
            puVar2 = puVar4;
          } while (puVar3 != puVar4);
        }
        else {
          puStack_284 = (undefined4 *)(uVar8 >> 2);
          uVar9 = uVar8 & 0xfffffffc;
          puVar1 = puStack_254;
          do {
            puVar6 = puVar1;
            *puVar3 = *puVar6;
            puVar3 = puVar3 + 1;
            puVar1 = puVar6 + 1;
          } while (puVar6 + 1 != (undefined4 *)(uVar9 + (int)puStack_254));
          puVar3 = (undefined4 *)((int)puVar2 + uVar9);
          puStack_280 = puVar2;
          puStack_27c = puVar2;
          if (uVar9 != uVar8) {
            *(undefined1 *)(puVar2 + (int)puStack_284) =
                 *(undefined1 *)(puStack_254 + (int)puStack_284);
            if ((puVar4 == (undefined4 *)((int)puVar6 + 5)) ||
               (*(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)puVar6 + 5),
               puVar4 == (undefined4 *)((int)puVar6 + 6))) goto LAB_0c48bf32;
            *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)puVar6 + 6);
            puVar3 = (undefined4 *)(uVar8 + (int)puVar2);
          }
        }
      }
      goto LAB_0c48be06;
    }
  }
  uVar10 = 0xc48bfaf;
  uVar11 = FUN_0ca47fd4();
  puVar5 = (uint *)((ulonglong)uVar11 >> 0x20);
  uStack_2ac = (uint)puVar2 | (uint)puVar5;
  uStack_290 = 0x2cda9df4;
  uStack_294 = 0x2cda9de0;
  uStack_298 = 0x2cda430c;
  uStack_29c = 0x2cda9dcc;
  uStack_2a8 = in_stack_000000a8;
  auStack_300[0] = 0x2cda9d54;
  uStack_340 = 0x2cda9d40;
  uStack_33c = 0;
  uStack_2a4 = uVar8;
  puStack_2a0 = auStack_288;
  uStack_28c = uVar10;
  FUN_0c9b2158(auStack_300,auStack_334);
  uStack_2b8 = 0;
  uStack_2b4 = 0xffffffff;
  uStack_340 = 0x2cda9dcc;
  auStack_300[0] = 0x2cda9df4;
  uStack_338 = 0x2cda9de0;
  FUN_0c9b2530(auStack_334);
  uStack_304 = 0x18;
  uStack_310 = 0;
  uStack_30c = 0;
  uStack_314 = 0;
  puStack_308 = (undefined4 *)0x0;
  auStack_334[0] = 0x2cda430c;
  FUN_0c9b2a98(&uStack_338,*(undefined4 *)((int)uVar11 + 0xb0));
  if ((int)(uStack_304 << 0x1b) < 0) {
    puVar4 = puStack_308;
    if (puStack_308 < puStack_31c) {
      puVar4 = puStack_31c;
    }
    uVar8 = (int)puVar4 - (int)puStack_320;
    if (puStack_308 < puStack_31c) {
      puStack_308 = puStack_31c;
    }
    if (0xffffffef < uVar8) {
LAB_0c48c226:
      puVar2 = (undefined4 *)FUN_0ca47fd4();
      FUN_0c439be0();
      puVar2[0x2b] = 0;
      puVar2[0x2c] = 100;
      puVar2[0x2d] = 1;
      puVar2[0x2e] = 0;
      puVar2[0x2f] = 0;
      puVar2[0x30] = 0;
      *puVar2 = 0x2cdb05bc;
      puVar2[0x31] = 0;
      return puVar2;
    }
    if (uVar8 < 0xb) {
      auStack_34c[0] = (char)uVar8 * '\x02';
      puStack_358 = (undefined4 *)(auStack_34c + 1);
    }
    else {
      uVar9 = uVar8 + 0x10 & 0xfffffff0;
      puStack_358 = (undefined4 *)FUN_0c9c1e5c(uVar9);
      auStack_34c = (undefined1  [4])(uVar9 | 1);
      uStack_348 = uVar8;
      puStack_344 = puStack_358;
    }
    puVar2 = puStack_358;
    if (puStack_320 != puVar4) {
      if ((uVar8 - 1 < 6) || ((uint)((int)puStack_358 - ((int)puStack_320 + 1)) < 3)) {
        puVar7 = (undefined1 *)((int)puStack_320 + -1);
        puVar4 = puStack_358;
        do {
          puVar7 = puVar7 + 1;
          puVar3 = (undefined4 *)((int)puVar4 + 1);
          *(undefined1 *)puVar4 = *puVar7;
          puVar4 = puVar3;
          puVar2 = (undefined4 *)(uVar8 + (int)puStack_358);
        } while (puVar3 != (undefined4 *)(uVar8 + (int)puStack_358));
      }
      else {
        uVar9 = uVar8 & 0xfffffffc;
        puVar3 = puStack_320;
        do {
          puVar1 = puVar3;
          *puVar2 = *puVar1;
          puVar2 = puVar2 + 1;
          puVar3 = puVar1 + 1;
        } while (puVar1 + 1 != (undefined4 *)((int)puStack_320 + uVar9));
        if (uVar8 != uVar9) {
          *(undefined1 *)(puStack_358 + (uVar8 >> 2)) = *(undefined1 *)(puStack_320 + (uVar8 >> 2));
          if ((puVar4 != (undefined4 *)((int)puVar1 + 5)) &&
             (*(undefined1 *)((int)puStack_358 + uVar9 + 1) = *(undefined1 *)((int)puVar1 + 5),
             puVar4 != (undefined4 *)((int)puVar1 + 6))) {
            *(undefined1 *)((int)puStack_358 + uVar9 + 2) = *(undefined1 *)((int)puVar1 + 6);
            puVar2 = (undefined4 *)(uVar8 + (int)puStack_358);
            goto LAB_0c48c082;
          }
        }
LAB_0c48c1ae:
        puVar2 = (undefined4 *)(uVar8 + (int)puStack_358);
      }
    }
  }
  else {
    if ((uStack_304 & 8) == 0) {
      auStack_34c = (undefined1  [4])0x0;
      uStack_348 = 0;
      puStack_344 = (undefined4 *)0x0;
      goto LAB_0c48c09c;
    }
    uVar8 = (int)puStack_324 - (int)puStack_32c;
    if (0xffffffef < uVar8) goto LAB_0c48c226;
    if (uVar8 < 0xb) {
      auStack_34c[0] = (char)uVar8 * '\x02';
      puStack_358 = (undefined4 *)(auStack_34c + 1);
    }
    else {
      uVar9 = uVar8 + 0x10 & 0xfffffff0;
      puStack_358 = (undefined4 *)FUN_0c9c1e5c(uVar9);
      auStack_34c = (undefined1  [4])(uVar9 | 1);
      uStack_348 = uVar8;
      puStack_344 = puStack_358;
    }
    puVar2 = puStack_358;
    if (puStack_32c != puStack_324) {
      if ((uVar8 - 1 < 6) || ((uint)((int)puStack_358 - ((int)puStack_32c + 1)) < 3)) {
        puVar7 = (undefined1 *)((int)puStack_32c + -1);
        puVar2 = (undefined4 *)(uVar8 + (int)puStack_358);
        do {
          puVar7 = puVar7 + 1;
          puVar4 = (undefined4 *)((int)puStack_358 + 1);
          *(undefined1 *)puStack_358 = *puVar7;
          puStack_358 = puVar4;
        } while (puVar2 != puVar4);
      }
      else {
        uVar9 = uVar8 & 0xfffffffc;
        puVar4 = puStack_32c;
        do {
          puVar3 = puVar4;
          *puVar2 = *puVar3;
          puVar2 = puVar2 + 1;
          puVar4 = puVar3 + 1;
        } while (puVar3 + 1 != (undefined4 *)(uVar9 + (int)puStack_32c));
        puVar2 = (undefined4 *)((int)puStack_358 + uVar9);
        if (uVar9 != uVar8) {
          *(undefined1 *)(puStack_358 + (uVar8 >> 2)) = *(undefined1 *)(puStack_32c + (uVar8 >> 2));
          if ((puStack_324 == (undefined4 *)((int)puVar3 + 5)) ||
             (*(undefined1 *)((int)puVar2 + 1) = *(undefined1 *)((int)puVar3 + 5),
             puStack_324 == (undefined4 *)((int)puVar3 + 6))) goto LAB_0c48c1ae;
          *(undefined1 *)((int)puVar2 + 2) = *(undefined1 *)((int)puVar3 + 6);
          puVar2 = (undefined4 *)(uVar8 + (int)puStack_358);
        }
      }
    }
  }
LAB_0c48c082:
  *(undefined1 *)puVar2 = 0;
LAB_0c48c09c:
  uStack_340 = 0x2cda9dcc;
  auStack_300[0] = 0x2cda9df4;
  uStack_338 = 0x2cda9de0;
  auStack_334[0] = 0x2cda430c;
  if ((int)(uStack_314 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_30c,uStack_314 & 0xfffffffe);
  }
  FUN_0c9b240c(auStack_334);
  FUN_0c9b30c8(&uStack_340,0x2cda9d9c);
  FUN_0c9b2284(auStack_300);
  if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) {
    FUN_0c9c1eac(puVar5[2],*puVar5 & 0xfffffffe);
  }
  *puVar5 = (uint)auStack_34c;
  puVar5[1] = uStack_348;
  puVar5[2] = (uint)puStack_344;
  return (undefined4 *)auStack_34c;
}


