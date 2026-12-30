// FUN_0c82e712 @ 0xc82e712  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c82e712(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  bool bVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined2 uVar8;
  uint uVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  undefined4 *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  int iVar19;
  uint *unaff_r6;
  uint *puVar20;
  undefined1 *puVar21;
  uint *puVar22;
  byte *pbVar23;
  uint *puVar24;
  uint *puVar25;
  byte *pbVar26;
  undefined4 uVar27;
  undefined8 uVar28;
  undefined4 uStack_298;
  uint uStack_294;
  uint uStack_290;
  uint uStack_28c;
  int *piStack_288;
  uint *puStack_284;
  uint *puStack_27c;
  uint *puStack_278;
  uint *puStack_274;
  undefined1 *puStack_270;
  uint *puStack_26c;
  uint *puStack_268;
  uint *puStack_264;
  uint *puStack_260;
  undefined4 uStack_25c;
  int iStack_258;
  int iStack_254;
  uint uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined1 auStack_240 [4];
  uint *puStack_23c;
  int iStack_238;
  uint *puStack_234;
  uint *puStack_230;
  uint *puStack_22c;
  uint *puStack_228;
  uint *puStack_224;
  uint *puStack_220;
  uint *puStack_21c;
  uint *puStack_218;
  uint *puStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  uint uStack_200;
  uint uStack_1fc;
  uint *puStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  uint *puStack_1e0;
  uint *puStack_1dc;
  uint *puStack_1d8;
  undefined4 uStack_1d4;
  uint *puStack_1d0;
  uint uStack_1cc;
  uint *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  uint uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  uint *puStack_1ac;
  uint *puStack_1a8;
  undefined4 uStack_1a4;
  undefined4 auStack_1a0 [6];
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  uint *puStack_178;
  uint *puStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 uStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  uint *puStack_14c;
  uint *puStack_148;
  undefined4 uStack_144;
  
  FUN_0c852060(auStack_1a0,param_3);
  FUN_0c8521fc(auStack_1a0);
  FUN_0c852184(auStack_1a0,0x2cb5ad7c);
  FUN_0c852184(auStack_1a0,0x2cca07fc);
  FUN_0c852124(auStack_1a0,0);
  puVar22 = (uint *)0x0;
  uStack_168 = 0;
  uStack_164 = 0;
  uStack_188 = 0;
  uStack_184 = 0;
  puStack_178 = (uint *)0x0;
  puStack_174 = (uint *)0x0;
  uStack_170 = 0;
  iStack_16c = 0;
  uStack_15c = 0x400;
  uStack_17c = 0x30000;
  uStack_180 = 0;
  uStack_160 = 0;
  uStack_158 = 0;
  uStack_154 = 0;
  puStack_178 = (uint *)FUN_0c689664(0x14);
  if (puStack_178 != (uint *)0x0) {
    puStack_178[2] = 0;
    puStack_178[3] = 0;
    *puStack_178 = 0;
    puStack_178[4] = 0;
    puStack_178[1] = 0x10000;
  }
  puVar13 = (uint *)0x0;
  iStack_254 = *(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) >> 2;
  iStack_258 = 0x2cca0808;
  uStack_204 = 0x40000;
  uStack_210 = 0;
  uStack_20c = 0;
  uStack_208 = 0;
  puStack_174 = puStack_178;
  FUN_0c85475c(1,0x2cca0820,0x2cca0808,0x11e);
  puStack_230 = *(uint **)(param_1 + 0x5c);
  if (*(uint **)(param_1 + 0x58) != puStack_230) {
    puStack_228 = (uint *)0x0;
    puStack_22c = (uint *)0x0;
    puStack_224 = (uint *)0x0;
    puStack_218 = *(uint **)(param_1 + 0x58);
    goto LAB_0c82e7e6;
  }
  if (puStack_178 == (uint *)0x0) {
LAB_0c82ef4e:
    FUN_0c124180(0x2cc8eadc,0x906,0);
LAB_0c82ef5a:
    uVar9 = unaff_r6[1];
    if (uVar9 < 0x200) {
      uVar9 = 0x200;
    }
    if (unaff_r6[3] == 0) {
      uVar11 = FUN_0c689664(1);
      unaff_r6[3] = uVar11;
      unaff_r6[4] = uVar11;
    }
    puVar3 = (uint *)(uVar9 + 0xc);
    if ((puVar3 != (uint *)0x0) &&
       (puVar3 = (uint *)report_screen_on_count_power_event(), puVar3 != (uint *)0x0)) {
      *puVar3 = uVar9;
      puVar3[1] = 0;
      puVar3[2] = *unaff_r6;
      *unaff_r6 = (uint)puVar3;
      uVar11 = puVar3[1];
      uVar9 = uVar11 + 0x200;
      iVar14 = uStack_200 << 5;
      goto LAB_0c82e848;
    }
    iVar14 = uStack_200 << 5;
LAB_0c82e84e:
    puStack_148 = (uint *)0x2cb61ac8;
    uStack_150 = 7;
    uStack_144 = CONCAT22(0x405,(undefined2)uStack_144);
    puVar15 = (undefined4 *)(iVar14 + (int)puVar3);
    *puVar15 = 7;
    puVar15[1] = puStack_14c;
    puVar15[2] = 0x2cb61ac8;
    puVar15[3] = uStack_144;
    uStack_1a4 = CONCAT22(0x405,(undefined2)uStack_1a4);
    uVar9 = uStack_200 + 1;
    unaff_r6 = puVar3 + uStack_200 * 8 + 4;
    *unaff_r6 = (uint)puVar13;
    puVar3[uStack_200 * 8 + 5] = (uint)puStack_1ac;
    puVar3[uStack_200 * 8 + 6] = (uint)puVar22;
    puVar3[uStack_200 * 8 + 7] = uStack_1a4;
    uStack_1ec = 0;
    uStack_1e8 = 0;
    uStack_1f0 = 0;
    uStack_1e4 = 0x40000;
    puVar24 = &uStack_1b0;
    uStack_200 = uVar9;
    puStack_1f8 = puVar3;
    uStack_1b0 = puVar13;
    puStack_1a8 = puVar22;
    if ((int)puVar22[0x4c] < 1) goto LAB_0c82ea2c;
    puVar3 = (uint *)0x0;
    puVar16 = (uint *)0x0;
    puStack_21c = (uint *)0x0;
    puStack_220 = &uStack_1b0;
LAB_0c82e8c4:
    puVar24 = puStack_178;
    uStack_1d4._0_2_ = SUB42(puVar16,0);
    uStack_1d4 = CONCAT22(3,(undefined2)uStack_1d4);
    puVar13 = (uint *)(uint)*(byte *)(puVar22[0x4d] + (int)puVar3);
    pbVar23 = (byte *)(puVar22[0x4d] + (int)puVar3);
    pbVar26 = pbVar23;
    if (puVar13 != (uint *)0x0) {
      do {
        pbVar26 = pbVar26 + 1;
      } while (*pbVar26 != 0);
      puVar13 = (uint *)(pbVar26 + -(int)pbVar23);
    }
    unaff_r6 = puStack_178;
    puStack_1e0 = puVar16;
    puStack_1dc = puVar16;
    puStack_1d8 = puVar16;
    if (puStack_178 == (uint *)0x0) goto LAB_0c82ef4e;
    uStack_1a4 = CONCAT22(uStack_1a4._2_2_,(undefined2)uStack_1d4);
    uStack_144 = CONCAT22(uStack_144._2_2_,(undefined2)uStack_1d4);
    puStack_1dc = (uint *)0x10;
    puVar4 = (uint *)*puStack_178;
    puStack_1ac = puVar16;
    puStack_1a8 = puVar16;
    puStack_14c = puVar16;
    if (puVar4 == (uint *)0x0) {
LAB_0c82f086:
      puStack_214 = (uint *)puStack_178[1];
      if (puStack_214 < 0x200) {
        puStack_214 = (uint *)0x200;
      }
      puStack_148 = puVar16;
      if (puStack_178[3] == 0) {
        uVar9 = FUN_0c689664(1);
        puVar24[3] = uVar9;
        puVar24[4] = uVar9;
      }
      puVar4 = (uint *)((int)puStack_214 + 0xc);
      if ((puVar4 != (uint *)0x0) &&
         (puVar4 = (uint *)report_screen_on_count_power_event(), puVar4 != (uint *)0x0)) {
        *puVar4 = (uint)puStack_214;
        puVar4[1] = 0;
        puVar4[2] = *puVar24;
        *puVar24 = (uint)puVar4;
        uVar11 = puVar4[1];
        uVar9 = uVar11 + 0x200;
        iVar14 = (int)puStack_1e0 << 5;
        goto LAB_0c82e928;
      }
      iVar14 = (int)puStack_1e0 << 5;
    }
    else {
      uVar11 = puVar4[1];
      uVar9 = uVar11 + 0x200;
      if (*puVar4 < uVar9) goto LAB_0c82f086;
      iVar14 = 0;
LAB_0c82e928:
      puVar4[1] = uVar9;
      puVar4 = (uint *)((int)puVar4 + uVar11 + 0xc);
    }
    puStack_148 = (uint *)0x2cba0f9c;
    uStack_144 = CONCAT22(0x405,(undefined2)uStack_144);
    uStack_150 = 4;
    puVar25 = (uint *)(iVar14 + (int)puVar4);
    puStack_214 = (uint *)(pbVar23 + 0x10);
    *puVar25 = 4;
    puVar25[1] = (uint)puStack_14c;
    puVar25[2] = 0x2cba0f9c;
    puVar25[3] = uStack_144;
    *puStack_220 = (uint)puVar13;
    ((byte *)((int)puStack_220 + 0xe))[0] = 5;
    ((byte *)((int)puStack_220 + 0xe))[1] = 4;
    puStack_220[2] = (uint)pbVar23;
    puVar13 = puStack_178;
    unaff_r6 = (uint *)((int)puStack_1e0 + 1);
    uVar9 = puStack_220[1];
    uVar11 = puStack_220[2];
    uVar12 = puStack_220[3];
    puVar4[(int)puStack_1e0 * 8 + 4] = *puStack_220;
    puVar4[(int)puStack_1e0 * 8 + 5] = uVar9;
    puVar4[(int)puStack_1e0 * 8 + 6] = uVar11;
    puVar4[(int)puStack_1e0 * 8 + 7] = uVar12;
    puVar24 = puStack_214;
    if (pbVar23[0x10] == 0) {
      puVar24 = (uint *)0x0;
    }
    else {
      do {
        puVar24 = (uint *)((int)puVar24 + 1);
      } while (*(byte *)puVar24 != 0);
      puVar24 = (uint *)((int)puVar24 - (int)puStack_214);
    }
    puStack_1e0 = unaff_r6;
    puStack_1d8 = puVar4;
    if (puStack_178 == (uint *)0x0) goto LAB_0c82ef4e;
    uStack_1cc = 0;
    puStack_1c8 = (uint *)0x0;
    uStack_1bc = 0;
    uStack_1b8 = 0;
    uStack_1c4 = uStack_1c4 & 0xffff0000;
    uStack_1b4 = uStack_1b4 & 0xffff0000;
    if (uStack_1d4._2_2_ != 3) goto LAB_0c82f0c8;
    puVar25 = puVar4;
    puVar20 = puStack_1dc;
    if (unaff_r6 < puStack_1dc) goto LAB_0c82e9bc;
    if (puStack_1dc == (uint *)0x0) {
      puStack_1dc = (uint *)0x10;
      puVar25 = (uint *)*puStack_178;
      if (puVar25 == (uint *)0x0) {
LAB_0c82efae:
        uVar9 = puStack_178[1];
        if (uVar9 < 0x200) {
          uVar9 = 0x200;
        }
        if (puStack_178[3] == 0) {
          uVar11 = FUN_0c689664(1);
          puVar13[3] = uVar11;
          puVar13[4] = uVar11;
        }
        puVar25 = (uint *)(uVar9 + 0xc);
        unaff_r6 = puStack_1e0;
        puVar20 = puStack_1dc;
        if (((uint *)(uVar9 + 0xc) == (uint *)0x0) ||
           (puVar25 = (uint *)report_screen_on_count_power_event(), unaff_r6 = puStack_1e0,
           puVar20 = puStack_1dc, puVar25 == (uint *)0x0)) goto LAB_0c82e9bc;
        *puVar25 = uVar9;
        puVar25[1] = 0;
        puVar25[2] = *puVar13;
        *puVar13 = (uint)puVar25;
        uVar11 = puVar25[1];
        uVar9 = uVar11 + 0x200;
      }
      else {
        uVar11 = puVar25[1];
        uVar9 = uVar11 + 0x200;
        if (*puVar25 < uVar9) goto LAB_0c82efae;
      }
      puVar25[1] = uVar9;
      puVar25 = (uint *)((int)puVar25 + uVar11 + 0xc);
      unaff_r6 = puStack_1e0;
      puVar20 = puStack_1dc;
    }
    else {
      puVar20 = (uint *)((int)puStack_1dc + ((uint)((int)puStack_1dc + 1) >> 1));
      puVar17 = (uint *)((int)puVar20 * 0x20);
      puVar25 = puVar17;
      puStack_234 = puVar4;
      if (puVar4 == (uint *)0x0) {
        if (puVar17 != (uint *)0x0) {
          puVar15 = (undefined4 *)*puStack_178;
          puStack_234 = puVar17;
          if (puVar15 == (undefined4 *)0x0) {
LAB_0c82f124:
            if (puVar17 < (uint *)puStack_178[1]) {
              puVar17 = (uint *)puStack_178[1];
            }
            puStack_1dc = puVar20;
            if (puStack_178[3] == 0) {
              uVar9 = FUN_0c689664(1);
              puVar13[3] = uVar9;
              puVar13[4] = uVar9;
            }
            puVar25 = puVar17 + 3;
            unaff_r6 = puStack_1e0;
            puVar20 = puStack_1dc;
            if (puVar17 + 3 != (uint *)0x0) {
              puVar15 = (undefined4 *)report_screen_on_count_power_event();
              if (puVar15 != (undefined4 *)0x0) {
                *puVar15 = puVar17;
                puVar15[1] = 0;
                puVar15[2] = *puVar13;
                *puVar13 = (uint)puVar15;
                iVar14 = puVar15[1];
                pbVar26 = (byte *)((int)puStack_234 + iVar14);
                goto LAB_0c82f15c;
              }
              puVar25 = (uint *)0x0;
              unaff_r6 = puStack_1e0;
              puVar20 = puStack_1dc;
            }
          }
          else {
            iVar14 = puVar15[1];
            pbVar26 = (byte *)((int)puVar17 + iVar14);
            puStack_1dc = puVar20;
            if ((byte *)*puVar15 < pbVar26) goto LAB_0c82f124;
LAB_0c82f15c:
            puVar15[1] = pbVar26;
            puVar25 = (uint *)((int)puVar15 + iVar14 + 0xc);
            unaff_r6 = puStack_1e0;
            puVar20 = puStack_1dc;
          }
        }
      }
      else if ((puVar17 != (uint *)0x0) &&
              (puVar25 = puVar4,
              (uint *)((int)puStack_1dc * 0x20) <= puVar17 &&
              puVar17 + (int)puStack_1dc * -8 != (uint *)0x0)) {
        puVar15 = (undefined4 *)*puStack_178;
        pbVar26 = (byte *)*puVar15;
        puStack_23c = (uint *)puVar15[1];
        puVar25 = puStack_23c + 3;
        iVar14 = (int)puStack_1dc * -8;
        puVar13 = puStack_178;
        iStack_238 = (int)puStack_1dc * 0x20;
        puStack_1dc = puVar20;
        if (puVar4 == (uint *)((int)(puVar25 + iVar14) + (int)puVar15)) goto LAB_0c82f0d4;
        goto LAB_0c82f02e;
      }
    }
LAB_0c82e9bc:
    puStack_1dc = puVar20;
    uStack_1c0 = 5;
    uStack_1b8 = 0x2cb434f4;
    uStack_1b4 = CONCAT22(0x405,(undefined2)uStack_1b4);
    unaff_r6 = puVar25 + (int)unaff_r6 * 8;
    puStack_1c8 = puStack_214;
    uStack_1c4 = CONCAT22(0x405,(undefined2)uStack_1c4);
    *unaff_r6 = 5;
    unaff_r6[1] = uStack_1bc;
    unaff_r6[2] = 0x2cb434f4;
    unaff_r6[3] = uStack_1b4;
    puVar13 = puVar25 + (int)puStack_1e0 * 8 + 4;
    *puVar13 = (uint)puVar24;
    puVar25[(int)puStack_1e0 * 8 + 5] = uStack_1cc;
    puVar25[(int)puStack_1e0 * 8 + 6] = (uint)puStack_214;
    puVar25[(int)puStack_1e0 * 8 + 7] = uStack_1c4;
    puStack_1e0 = (uint *)((int)puStack_1e0 + 1);
    puStack_1d8 = puVar25;
    puStack_1d0 = puVar24;
    FUN_0c852414(&uStack_188,&uStack_1f0,&puStack_1e0);
    puVar3 = puVar3 + 0x14;
    puStack_21c = (uint *)((int)puStack_21c + 1);
    puVar24 = puStack_220;
    if ((int)puStack_21c < (int)puVar22[0x4c]) goto LAB_0c82e8c4;
LAB_0c82ea2c:
    if (puStack_178 == (uint *)0x0) goto LAB_0c82ef4e;
    unaff_r6 = (uint *)0x2cca0854;
    puStack_14c = (uint *)0x0;
    uStack_144 = 0x4050000;
    puStack_148 = (uint *)0x2cca0854;
    uStack_150 = 5;
    FUN_0c82defc(&uStack_200,&uStack_150,&uStack_1f0);
    puVar13 = (uint *)(uint)(byte)puVar22[0x30];
    puVar16 = puVar22 + 0x30;
    puVar3 = puVar16;
    if (puVar13 != (uint *)0x0) {
      do {
        puVar3 = (uint *)((int)puVar3 + 1);
      } while (*(byte *)puVar3 != 0);
      puVar13 = (uint *)((int)puVar3 - (int)puVar16);
    }
    if (puStack_178 == (uint *)0x0) goto LAB_0c82ef4e;
    unaff_r6 = (uint *)0x405;
    puStack_1ac = (uint *)0x0;
    puStack_1a8 = (uint *)0x0;
    puStack_14c = (uint *)0x0;
    uStack_1a4 = uStack_1a4 & 0xffff0000;
    uStack_144._0_2_ = 0;
    puVar24[2] = (uint)puVar16;
    *puVar24 = (uint)puVar13;
    puStack_148 = (uint *)0x2cba779c;
    ((byte *)((int)puVar24 + 0xe))[0] = 5;
    ((byte *)((int)puVar24 + 0xe))[1] = 4;
    uStack_144 = CONCAT22(0x405,(undefined2)uStack_144);
    uStack_150 = 0xb;
    FUN_0c82defc(&uStack_200,&uStack_150,puVar24);
    uVar9 = puVar22[0x41];
    if (puStack_178 == (uint *)0x0) goto LAB_0c82ef4e;
    if ((int)uVar9 < 0) {
      uVar8 = 0x1d6;
    }
    else {
      uVar8 = 0x1f6;
    }
    puStack_1ac = (uint *)0x0;
    puStack_1a8 = (uint *)0x0;
    uStack_1a4 = uStack_1a4 & 0xffff0000;
    puStack_148 = (uint *)0x0;
    uStack_144._0_2_ = 0;
    puVar24[2] = 0x2cca085c;
    puStack_14c = (uint *)0x0;
    uStack_144 = CONCAT22(uVar8,(undefined2)uStack_144);
    uStack_150 = uVar9;
    ((byte *)((int)puVar24 + 0xe))[0] = 5;
    ((byte *)((int)puVar24 + 0xe))[1] = 4;
    *puVar24 = 0xb;
    FUN_0c82defc(&uStack_200,puVar24,&uStack_150);
    uVar9 = puVar22[0x40];
    if (puStack_178 == (uint *)0x0) goto LAB_0c82ef4e;
    puStack_148 = (uint *)0x0;
    puStack_14c = (uint *)((int)uVar9 >> 0x1f);
    puVar3 = puStack_14c;
    if ((int)uVar9 < 0) {
      puVar3 = (uint *)0xb6;
    }
    uVar10 = (ushort)puVar3;
    if ((int)uVar9 >= 0) {
      uVar10 = 0x1f6;
    }
    uStack_144 = (uint)uVar10 << 0x10;
    puStack_1ac = (uint *)0x0;
    puStack_1a8 = (uint *)0x0;
    uStack_1a4 = uStack_1a4 & 0xffff0000;
    uStack_150 = uVar9;
    puVar24[2] = 0x2cba77a8;
    *puVar24 = 0xb;
    ((byte *)((int)puVar24 + 0xe))[0] = 5;
    ((byte *)((int)puVar24 + 0xe))[1] = 4;
    FUN_0c82defc(&uStack_200,puVar24,&uStack_150);
    uVar9 = puVar22[0x42];
    if (puStack_178 == (uint *)0x0) goto LAB_0c82ef4e;
    puStack_148 = (uint *)0x0;
    uStack_144._0_2_ = 0;
    puStack_14c = (uint *)((int)uVar9 >> 0x1f);
    puStack_1ac = (uint *)0x0;
    puStack_1a8 = (uint *)0x0;
    uStack_1a4 = uStack_1a4 & 0xffff0000;
    uStack_150 = uVar9;
    *puVar24 = 0x12;
    if ((int)uVar9 < 0) {
      uVar8 = 0xb6;
    }
    else {
      uVar8 = 0x1f6;
    }
    uStack_144 = CONCAT22(uVar8,(undefined2)uStack_144);
    ((byte *)((int)puVar24 + 0xe))[0] = 5;
    ((byte *)((int)puVar24 + 0xe))[1] = 4;
    puVar24[2] = 0x2cca0868;
    FUN_0c82defc(&uStack_200,puVar24,&uStack_150);
    puVar13 = (uint *)(uint)(byte)puVar22[0x20];
    unaff_r6 = puVar22 + 0x20;
    puVar3 = unaff_r6;
    if (puVar13 != (uint *)0x0) {
      do {
        puVar3 = (uint *)((int)puVar3 + 1);
      } while (*(byte *)puVar3 != 0);
      puVar13 = (uint *)((int)puVar3 - (int)unaff_r6);
    }
    if (puStack_178 == (uint *)0x0) goto LAB_0c82ef4e;
    puVar25 = (uint *)0x405;
    puStack_1ac = (uint *)0x0;
    puStack_1a8 = (uint *)0x0;
    puStack_14c = (uint *)0x0;
    uStack_1a4 = uStack_1a4 & 0xffff0000;
    uStack_144._0_2_ = 0;
    puVar24[2] = (uint)unaff_r6;
    *puVar24 = (uint)puVar13;
    puStack_148 = (uint *)0x2cb9dcd8;
    uStack_150 = 4;
    ((byte *)((int)puVar24 + 0xe))[0] = 5;
    ((byte *)((int)puVar24 + 0xe))[1] = 4;
    uStack_144 = CONCAT22(0x405,(undefined2)uStack_144);
    FUN_0c82defc(&uStack_200,&uStack_150,puVar24);
    if (puVar22[0x48] != 0x14) {
LAB_0c82ec48:
      uVar9 = puVar22[0x49];
      if (puStack_178 == (uint *)0x0) goto LAB_0c82ef4e;
      puVar13 = (uint *)0x0;
      unaff_r6 = (uint *)0xa;
      puStack_1ac = (uint *)0x0;
      puStack_1a8 = (uint *)0x0;
      uStack_1a4 = uStack_1a4 & 0xffff0000;
      uStack_144._0_2_ = 0;
      uStack_150 = 0;
      puStack_14c = (uint *)0x0;
      puVar24[2] = 0x2cca087c;
      uStack_144 = CONCAT22((byte)uVar9 + 9,(undefined2)uStack_144);
      ((byte *)((int)puVar24 + 0xe))[0] = 5;
      ((byte *)((int)puVar24 + 0xe))[1] = 4;
      *puVar24 = 10;
      puStack_148 = (uint *)0x0;
      FUN_0c82defc(&uStack_200,puVar24,&uStack_150);
      if (puStack_178 == (uint *)0x0) goto LAB_0c82ef4e;
      uStack_144 = (uint)(ushort)(*(byte *)((int)puVar22 + 0x125) + 9) << 0x10;
      puStack_1ac = (uint *)0x0;
      puStack_1a8 = (uint *)0x0;
      uStack_1a4 = uStack_1a4 & 0xffff0000;
      *puVar24 = 0xb;
      puVar24[2] = 0x2cca0888;
      uStack_150 = 0;
      puStack_14c = (uint *)0x0;
      ((byte *)((int)puVar24 + 0xe))[0] = 5;
      ((byte *)((int)puVar24 + 0xe))[1] = 4;
      puStack_148 = (uint *)0x0;
      FUN_0c82defc(&uStack_200,puVar24,&uStack_150);
      if (puStack_178 == (uint *)0x0) goto LAB_0c82ef4e;
      uStack_144 = (uint)(ushort)(*(byte *)((int)puVar22 + 0x126) + 9) << 0x10;
      puStack_1ac = (uint *)0x0;
      puStack_1a8 = (uint *)0x0;
      uStack_1a4 = uStack_1a4 & 0xffff0000;
      puVar24[2] = 0x2cb4fa9c;
      uStack_150 = 0;
      puStack_14c = (uint *)0x0;
      *puVar24 = 10;
      ((byte *)((int)puVar24 + 0xe))[0] = 5;
      ((byte *)((int)puVar24 + 0xe))[1] = 4;
      puStack_148 = (uint *)0x0;
      FUN_0c82defc(&uStack_200,puVar24,&uStack_150);
      uVar9 = puVar22[0x4a];
      puVar3 = (uint *)puVar22[0x4b];
      if (puStack_178 == (uint *)0x0) goto LAB_0c82ef4e;
      puStack_1ac = (uint *)0x0;
      puStack_1a8 = (uint *)0x0;
      uStack_1a4 = uStack_1a4 & 0xffff0000;
      *puVar24 = 0x12;
      puStack_148 = (uint *)0x0;
      uStack_144._0_2_ = 0;
      ((byte *)((int)puVar24 + 0xe))[0] = 5;
      ((byte *)((int)puVar24 + 0xe))[1] = 4;
      uStack_150 = uVar9;
      puStack_14c = puVar3;
      puVar24[2] = 0x2cca0894;
      if ((int)puVar3 < 0) {
        uVar8 = 0x116;
      }
      else if (puVar3 == (uint *)0x0) {
        if (uVar9 < 0x80000000) {
          uVar8 = 0x1f6;
        }
        else {
          uVar8 = 0x1d6;
        }
      }
      else {
        uVar8 = 0x196;
      }
      uStack_144 = CONCAT22(uVar8,(undefined2)uStack_144);
      puVar13 = puStack_218 + 1;
      puStack_218 = puVar13;
      FUN_0c82defc(&uStack_200,puVar24,&uStack_150);
      FUN_0c852414(&uStack_188,&uStack_210,&uStack_200);
      if (puStack_230 != puVar13) goto LAB_0c82e7e6;
      if (puStack_178 != (uint *)0x0) {
        puStack_14c = (uint *)0x0;
        uStack_144 = 0x4050000;
        uStack_150 = 0xd;
        puStack_148 = (uint *)0x2cca08a8;
        FUN_0c82defc(&uStack_188,&uStack_150,&uStack_210);
        FUN_0c854620(puVar24,&uStack_188);
        puVar13 = puStack_228;
        for (puVar22 = puStack_224; puVar13 != puVar22; puVar22 = puVar22 + 1) {
          aod_alarm_cb(*puVar22);
        }
        goto LAB_0c82edf4;
      }
      goto LAB_0c82ef4e;
    }
    puVar16 = (uint *)report_screen_on_count_power_event(0x29);
    puVar3 = (uint *)((int)puVar22 + 0x10b);
    unaff_r6 = (uint *)((int)puVar22 + 0x11f);
    puVar13 = puVar16;
    do {
      puVar3 = (uint *)((int)puVar3 + 1);
      FUN_0c12a83c(puVar13,_FUN_0c82f428,*(byte *)puVar3);
      puVar13 = (uint *)((int)puVar13 + 2);
    } while (puVar3 != unaff_r6);
    *(byte *)(puVar16 + 10) = 0;
    if (puStack_228 == puStack_22c) {
      uVar9 = (int)puStack_228 - (int)puStack_224;
      puVar4 = (uint *)((int)uVar9 >> 2);
      puVar20 = (uint *)((int)puVar4 + 1);
      if ((uint *)0x3fffffff < puVar20) {
        uVar27 = 0xc82f569;
        puVar25 = puStack_224;
        uVar28 = heapcheck();
        puVar17 = (uint *)((ulonglong)uVar28 >> 0x20);
        iVar14 = (int)uVar28;
        puStack_27c = puVar13;
        puStack_278 = puVar16;
        puStack_274 = puVar20;
        puStack_270 = auStack_240;
        puStack_26c = puVar3;
        puStack_268 = puVar22;
        puStack_264 = &uStack_150;
        puStack_260 = puVar24;
        uStack_25c = uVar27;
        if (*(int *)(iVar14 + 0x68) == 0) {
          FUN_0c85475c(3,0x2cca0930,0x2cca091c,0x3e5);
          return;
        }
        uVar9 = *puVar25;
        if (uVar9 == 0) {
          puVar21 = (undefined1 *)((int)&uStack_298 + 1);
          uStack_298 = 0;
        }
        else {
          uVar11 = func_0x0c4c85b0(uVar9);
          if (uVar11 < 0xb) {
            uStack_298 = CONCAT31(uStack_298._1_3_,(char)(uVar11 << 1));
            puVar21 = (undefined1 *)((int)&uStack_298 + uVar11 + 1);
            if (uVar11 == 0) goto LAB_0c82f5d0;
            uVar12 = (int)&uStack_298 + 1;
          }
          else {
            uVar18 = uVar11 + 0x10 & 0xfffffff0;
            uVar12 = FUN_0c689664(uVar18);
            uStack_298 = uVar18 | 1;
            puVar21 = (undefined1 *)(uVar12 + uVar11);
            uStack_294 = uVar11;
            uStack_290 = uVar12;
          }
          func_0x0c4c7d80(uVar12,uVar9,uVar11);
        }
LAB_0c82f5d0:
        *puVar21 = 0;
        FUN_0c85a7d4(0,puVar17,&uStack_298,puVar4);
        if ((int)(uStack_298 << 0x1f) < 0) {
          FUN_0c688864(uStack_290,uStack_298 & 0xfffffffe);
        }
        fusion_center_page_control_next(iVar14 + 0xf4);
        if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
          uVar9 = puVar17[1];
          uVar11 = puVar17[2];
          if (uVar9 < 0xb) {
            uStack_298 = CONCAT31(uStack_298._1_3_,(char)(uVar9 << 1));
            uVar12 = (int)&uStack_298 + 1;
          }
          else {
            if (0xffffffef < uVar9) goto LAB_0c82f8d6;
            uVar18 = uVar9 + 0x10 & 0xfffffff0;
            uVar12 = FUN_0c689664(uVar18);
            uStack_298 = uVar18 | 1;
            uStack_294 = uVar9;
            uStack_290 = uVar12;
          }
          func_0x0c4c7d80(uVar12,uVar11,uVar9 + 1);
        }
        else {
          uStack_298 = *puVar17;
          uStack_294 = puVar17[1];
          uStack_290 = puVar17[2];
        }
        uStack_28c = *puVar25;
        piStack_288 = (int *)puVar25[1];
        if (piStack_288 != (int *)0x0) {
          piVar6 = piStack_288 + 1;
          do {
            ExclusiveAccess(piVar6);
            bVar2 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar2);
          *piVar6 = *piVar6 + 1;
        }
        puVar17 = *(uint **)(iVar14 + 0xec);
        puStack_284 = puVar4;
        if (puVar17 < *(uint **)(iVar14 + 0xf0)) {
          if (puVar17 != (uint *)0x0) {
            *puVar17 = uStack_298;
            puVar17[1] = uStack_294;
            puVar17[2] = uStack_290;
            uStack_298 = 0;
            uStack_294 = 0;
            uStack_290 = 0;
            puVar17[3] = uStack_28c;
            puVar17[4] = (uint)piStack_288;
            puVar17[5] = (uint)puVar4;
            *(uint **)(iVar14 + 0xec) = puVar17 + 6;
            goto joined_r0x0c82f65e;
          }
          *(undefined4 *)(iVar14 + 0xec) = 0x18;
          goto LAB_0c82f79c;
        }
        puVar25 = *(uint **)(iVar14 + 0xe8);
        iVar5 = (int)puVar17 - (int)puVar25;
        uVar9 = (iVar5 >> 3) * -0x55555555 + 1;
        if (0xaaaaaaa < uVar9) {
LAB_0c82f8d6:
          heapcheck();
          *(uint *)(((uint)puVar17 >> 5) + 0xc) = (uint)puVar17 >> 7;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar11 = (int)*(uint **)(iVar14 + 0xf0) - (int)puVar25;
        iVar19 = (int)uVar11 >> 3;
        if (uVar11 < 0x7fffffe1) {
          if ((uint)(iVar19 * 0x55555556) < uVar9) {
            iVar19 = iVar5 + 0x18;
            goto LAB_0c82f83a;
          }
          if (iVar19 * 0x55555556 != 0) {
            iVar19 = iVar19 << 4;
            goto LAB_0c82f83a;
          }
          iVar7 = 0;
          uVar9 = 0;
        }
        else {
          iVar19 = -0x10;
LAB_0c82f83a:
          iVar7 = FUN_0c689664(iVar19);
          puVar25 = *(uint **)(iVar14 + 0xe8);
          puVar17 = *(uint **)(iVar14 + 0xec);
          uVar9 = iVar19 + iVar7;
        }
        uVar11 = uStack_28c;
        puVar22 = (uint *)(iVar7 + iVar5);
        if (puVar22 != (uint *)0x0) {
          puVar22[4] = (uint)piStack_288;
          uStack_28c = 0;
          piStack_288 = (int *)0x0;
          puVar22[3] = uVar11;
          puVar22[5] = (uint)puStack_284;
          *puVar22 = uStack_298;
          puVar22[1] = uStack_294;
          puVar22[2] = uStack_290;
          uStack_298 = 0;
          uStack_294 = 0;
          uStack_290 = 0;
        }
        puVar4 = puVar22 + 6;
        puVar3 = puVar17;
        puVar13 = puVar22;
        if (puVar17 == puVar25) goto LAB_0c82f8b6;
        do {
          puVar24 = puVar3 + -6;
          uVar11 = puVar3[-5];
          uVar12 = puVar3[-4];
          puVar13[-6] = *puVar24;
          puVar13[-5] = uVar11;
          puVar13[-4] = uVar12;
          *puVar24 = 0;
          puVar3[-5] = 0;
          uVar11 = puVar3[-2];
          puVar3[-4] = 0;
          puVar13[-3] = puVar3[-3];
          puVar13[-2] = uVar11;
          puVar3[-3] = 0;
          puVar3[-2] = 0;
          puVar13[-1] = puVar3[-1];
          puVar3 = puVar24;
          puVar13 = puVar13 + -6;
        } while (puVar24 != puVar25);
        iVar5 = -0x18 - (int)puVar25;
        puVar25 = *(uint **)(iVar14 + 0xe8);
        puVar13 = *(uint **)(iVar14 + 0xec);
        iVar19 = *(int *)(iVar14 + 0xf0);
        *(uint **)(iVar14 + 0xe8) =
             puVar22 + ((((uint)((int)puVar17 + iVar5) >> 3) * 0xaaaaaab & 0x1fffffff) + 1) * -6;
        *(uint *)(iVar14 + 0xf0) = uVar9;
        *(uint **)(iVar14 + 0xec) = puVar4;
        if (puVar25 == puVar13) goto LAB_0c82f8c2;
        do {
          while( true ) {
            piVar6 = (int *)puVar13[-2];
            puVar22 = puVar13 + -6;
            if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)(*piVar6 + 8))();
              FUN_0c15ca60(piVar6);
            }
            if ((int)((uint)(byte)*puVar22 << 0x1f) < 0) break;
            puVar13 = puVar22;
            if (puVar22 == puVar25) goto LAB_0c82f790;
          }
          FUN_0c688864(puVar13[-4],*puVar22 & 0xfffffffe);
          puVar13 = puVar22;
        } while (puVar22 != puVar25);
LAB_0c82f790:
        do {
          FUN_0c688864(puVar25,iVar19 - (int)puVar25);
LAB_0c82f79c:
          do {
            piVar6 = piStack_288;
            if ((piStack_288 != (int *)0x0) &&
               (iVar5 = piStack_288[1], piStack_288[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)(*piStack_288 + 8))(piStack_288);
              FUN_0c15ca60(piVar6);
            }
joined_r0x0c82f65e:
            if ((int)(uStack_298 << 0x1f) < 0) {
              FUN_0c688864(uStack_290,uStack_298 & 0xfffffffe);
            }
            FUN_0c21cdc4(iVar14 + 0xf4);
            iVar5 = FUN_0c2215a4(iVar14 + 0x78);
            if (iVar5 == 0) {
              return;
            }
            FUN_0c85475c(3,0x2cc960e0,0x2cca091c,0x3ef,0x2cca09e8,0x2cca096c,0x2cb343d8,0x2cca0960);
            puVar22 = (uint *)0xc82f8b7;
            FUN_0c124180(0x2cca0438,0x3ef,0);
LAB_0c82f8b6:
            iVar19 = *(int *)(iVar14 + 0xf0);
            *(uint **)(iVar14 + 0xec) = puVar4;
            *(uint *)(iVar14 + 0xf0) = uVar9;
            *(uint **)(iVar14 + 0xe8) = puVar22;
LAB_0c82f8c2:
          } while (puVar25 == (uint *)0x0);
        } while( true );
      }
      puStack_214 = (uint *)uVar9;
      if (uVar9 < 0x7ffffff9) {
        puVar13 = (uint *)((int)puVar4 * 2);
        puVar3 = puVar20;
        if (((uint *)((int)puVar4 * 2) < puVar20) || (puVar3 = puVar13, puVar13 != (uint *)0x0))
        goto LAB_0c82f40a;
        iVar14 = 0;
      }
      else {
        puVar3 = (uint *)0x3fffffff;
LAB_0c82f40a:
        iVar14 = FUN_0c689664((int)puVar3 << 2);
      }
      puVar13 = (uint *)(iVar14 + (int)puStack_214);
      if (puVar13 != (uint *)0x0) {
        *(uint **)(iVar14 + (int)puStack_214) = puVar16;
      }
      puVar20 = puVar13;
      puVar4 = puStack_228;
      unaff_r6 = puVar13;
      if (puStack_228 != puStack_224) {
        do {
          puVar4 = puVar4 + -1;
          puVar20[-1] = *puVar4;
          puVar20 = puVar20 + -1;
        } while (puVar4 != puStack_224);
        unaff_r6 = puVar13 + (-1 - ((uint)((int)puStack_228 + (-4 - (int)puStack_224)) >> 2));
      }
      puStack_214 = puVar13;
      if (puStack_224 != (uint *)0x0) {
        FUN_0c688864(puStack_224);
      }
      puStack_22c = (uint *)(iVar14 + (int)puVar3 * 4);
      puStack_228 = puStack_214 + 1;
      puStack_224 = unaff_r6;
    }
    else if (puStack_228 == (uint *)0x0) {
      puStack_228 = (uint *)0x4;
    }
    else {
      *puStack_228 = (uint)puVar16;
      puStack_228 = puStack_228 + 1;
    }
    puVar13 = puStack_178;
    puVar4 = puStack_1f8;
    bVar1 = (byte)*puVar16;
    puStack_214 = puVar16;
    while (bVar1 != 0) {
      puStack_214 = (uint *)((int)puStack_214 + 1);
      unaff_r6 = puStack_214;
      bVar1 = *(byte *)puStack_214;
    }
    if (puStack_178 == (uint *)0x0) goto LAB_0c82ef4e;
    puStack_1ac = (uint *)0x0;
    puStack_1a8 = (uint *)0x0;
    puStack_14c = (uint *)0x0;
    puStack_148 = (uint *)0x0;
    uStack_1a4 = uStack_1a4 & 0xffff0000;
    uStack_144 = uStack_144 & 0xffff0000;
    if (uStack_1f4._2_2_ == 3) {
      uVar9 = uStack_1fc;
      puVar3 = puStack_1f8;
      if (uStack_1fc <= uStack_200) {
        if (uStack_1fc == 0) {
          uStack_1fc = 0x10;
          puVar3 = (uint *)*puStack_178;
          if ((puVar3 == (uint *)0x0) || (*puVar3 < puVar3[1] + 0x200)) {
            uVar11 = puStack_178[1];
            if (uVar11 < 0x200) {
              uVar11 = 0x200;
            }
            if (puStack_178[3] == 0) {
              uVar9 = FUN_0c689664(1);
              puVar13[3] = uVar9;
              puVar13[4] = uVar9;
            }
            uVar9 = uStack_1fc;
            if ((uVar11 == 0xfffffff4) ||
               (puVar3 = (uint *)report_screen_on_count_power_event(), uVar9 = uStack_1fc,
               puVar3 == (uint *)0x0)) goto LAB_0c82f530;
            puVar3[1] = 0;
            *puVar3 = uVar11;
            puVar3[2] = *puVar13;
            *puVar13 = (uint)puVar3;
          }
          uVar11 = puVar3[1];
          puVar3[1] = uVar11 + 0x200;
          uVar9 = uStack_1fc;
          puVar3 = (uint *)(uVar11 + 0xc + (int)puVar3);
        }
        else {
          uVar9 = uStack_1fc + (uStack_1fc + 1 >> 1);
          puVar25 = (uint *)(uVar9 * 0x20);
          if (puStack_1f8 == (uint *)0x0) {
            if (puVar25 == (uint *)0x0) goto LAB_0c82f530;
            puVar15 = (undefined4 *)*puStack_178;
            if ((puVar15 == (undefined4 *)0x0) ||
               (uStack_1fc = uVar9, (byte *)*puVar15 < (byte *)(puVar15[1] + (int)puVar25))) {
              puVar3 = (uint *)puStack_178[1];
              if ((uint *)puStack_178[1] < puVar25) {
                puVar3 = puVar25;
              }
              uStack_1fc = uVar9;
              if (puStack_178[3] == 0) {
                uVar9 = FUN_0c689664(1);
                puVar13[3] = uVar9;
                puVar13[4] = uVar9;
              }
              uVar9 = uStack_1fc;
              if ((puVar3 == (uint *)0xfffffff4) ||
                 (puVar15 = (undefined4 *)report_screen_on_count_power_event(), uVar9 = uStack_1fc,
                 puVar15 == (undefined4 *)0x0)) goto LAB_0c82f530;
              *puVar15 = puVar3;
              puVar15[1] = 0;
              puVar15[2] = *puVar13;
              *puVar13 = (uint)puVar15;
            }
            iVar14 = puVar15[1];
            puVar15[1] = (byte *)((int)puVar25 + iVar14);
            uVar9 = uStack_1fc;
            puVar3 = (uint *)(iVar14 + 0xc + (int)puVar15);
          }
          else if (puVar25 == (uint *)0x0) {
LAB_0c82f530:
            uStack_1fc = uVar9;
            uVar9 = uStack_1fc;
            puVar3 = (uint *)0x0;
          }
          else {
            iVar14 = uStack_1fc * 0x20;
            if ((uint *)(uStack_1fc * 0x20) <= puVar25 && puVar25 + uStack_1fc * -8 != (uint *)0x0)
            {
              puVar15 = (undefined4 *)*puStack_178;
              iVar5 = puVar15[1];
              if ((puStack_1f8 == (uint *)(iVar5 + 0xc + uStack_1fc * -0x20 + (int)puVar15)) &&
                 (pbVar26 = (byte *)(iVar5 + uStack_1fc * -0x20 + (int)puVar25),
                 pbVar26 <= (byte *)*puVar15)) {
                puVar15[1] = pbVar26;
              }
              else {
                puStack_220 = puVar25;
                uStack_1fc = uVar9;
                if ((byte *)*puVar15 < (byte *)(iVar5 + (int)puVar25)) {
                  puStack_21c = (uint *)puStack_178[1];
                  if ((uint *)puStack_178[1] < puVar25) {
                    puStack_21c = puVar25;
                  }
                  if (puStack_178[3] == 0) {
                    uVar9 = FUN_0c689664(1);
                    puVar13[3] = uVar9;
                    puVar13[4] = uVar9;
                  }
                  uVar9 = uStack_1fc;
                  if ((puStack_21c == (uint *)0xfffffff4) ||
                     (puVar15 = (undefined4 *)report_screen_on_count_power_event(),
                     uVar9 = uStack_1fc, puVar15 == (undefined4 *)0x0)) goto LAB_0c82f530;
                  *puVar15 = puStack_21c;
                  puVar15[1] = 0;
                  puVar15[2] = *puVar13;
                  *puVar13 = (uint)puVar15;
                }
                iVar5 = puVar15[1];
                puVar15[1] = (byte *)((int)puStack_220 + iVar5);
                puVar3 = (uint *)(iVar5 + 0xc + (int)puVar15);
                uVar9 = uStack_1fc;
                if (iVar14 != 0) {
                  puVar3 = (uint *)func_0x0c4c8db0(puVar3,puVar4,iVar14);
                  uVar9 = uStack_1fc;
                }
              }
            }
          }
        }
      }
      puStack_1f8 = puVar3;
      uStack_1fc = uVar9;
      unaff_r6 = (uint *)((int)puStack_214 - (int)puVar16);
      uStack_150 = 0xb;
      puVar13 = puStack_1f8 + uStack_200 * 8;
      uStack_144 = CONCAT22(0x405,(undefined2)uStack_144);
      puStack_148 = (uint *)0x2cc94fac;
      *puVar13 = 0xb;
      puVar13[1] = (uint)puStack_14c;
      puVar13[2] = 0x2cc94fac;
      puVar13[3] = uStack_144;
      *puVar24 = (uint)unaff_r6;
      puVar24[2] = (uint)puVar16;
      ((byte *)((int)puVar24 + 0xe))[0] = 5;
      ((byte *)((int)puVar24 + 0xe))[1] = 4;
      puVar13 = puStack_1f8 + uStack_200 * 8 + 4;
      uVar9 = puVar24[1];
      uVar11 = puVar24[2];
      uVar12 = puVar24[3];
      *puVar13 = *puVar24;
      puStack_1f8[uStack_200 * 8 + 5] = uVar9;
      puStack_1f8[uStack_200 * 8 + 6] = uVar11;
      puStack_1f8[uStack_200 * 8 + 7] = uVar12;
      uStack_200 = uStack_200 + 1;
      goto LAB_0c82ec48;
    }
LAB_0c82f0c8:
    puVar13 = puStack_178;
    puVar17 = (uint *)0x0;
    puVar15 = (undefined4 *)0x0;
    pbVar26 = (byte *)0xc82f0d5;
    FUN_0c124180(0x2cc8eadc,0x4a4);
LAB_0c82f0d4:
    pbVar23 = (byte *)(((int)puStack_23c - iStack_238) + (int)puVar17);
    if (pbVar26 < pbVar23) {
LAB_0c82f02e:
      pbVar23 = (byte *)((int)puStack_23c + (int)puVar17);
      if (pbVar26 < pbVar23) goto code_r0x0c82f038;
      goto LAB_0c82f074;
    }
    puVar15[1] = pbVar23;
    puVar25 = puStack_234;
    puVar20 = puStack_1dc;
    goto LAB_0c82e9bc;
  }
  puStack_14c = (uint *)0x0;
  uStack_144 = 0x4050000;
  uStack_150 = 0xd;
  puStack_148 = (uint *)0x2cca08a8;
  puVar24 = &uStack_1b0;
  FUN_0c82defc(&uStack_188,&uStack_150,&uStack_210);
  FUN_0c854620(puVar24,&uStack_188);
  puStack_22c = (uint *)0x0;
  puStack_224 = (uint *)0x0;
LAB_0c82edf4:
  iStack_258 = 0x1a4;
  iStack_254 = 0;
  iVar5 = FUN_0c222e48(0,&uStack_150,auStack_1a0[0],0x26);
  FUN_0c221d24(&uStack_150);
  iVar14 = iVar5;
  if (iVar5 < 0) {
LAB_0c82f20a:
    iStack_258 = iVar14;
    FUN_0c85475c(3,0x2cca08b8,0x2cca0808,0x160);
  }
  else {
    uVar9 = 0;
    if ((int)((uint)(byte)*puVar24 << 0x1f) < 0) {
      uVar12 = puVar24[1];
      uVar11 = puVar24[2];
    }
    else {
      uVar12 = (uint)(byte)((byte)*puVar24 >> 1);
      uVar11 = (int)&uStack_1b0 + 1;
    }
    FUN_0c21e1a4(&uStack_1c0,uVar11,uVar12);
    do {
      while( true ) {
        uStack_24c = 0;
        uStack_248 = 0;
        iStack_258 = 1;
        uStack_250 = uVar9;
        iVar14 = FUN_0c22360c(0,&uStack_150,iVar5,&uStack_1c0);
        FUN_0c221d24(&uStack_150);
        if (iVar14 < 1) {
          FUN_0c222ba8(0,&uStack_150,iVar5);
          FUN_0c221d24(&uStack_150);
          if (iVar14 == 0) goto LAB_0c82eeb2;
          goto LAB_0c82f20a;
        }
        uVar9 = uVar9 + iVar14;
        if (-1 < (int)((uint)(byte)*puVar24 << 0x1f)) break;
        if (puVar24[1] <= uVar9) goto LAB_0c82eea0;
      }
    } while (uVar9 < (byte)((byte)*puVar24 >> 1));
LAB_0c82eea0:
    FUN_0c222ba8(0,&uStack_150,iVar5);
    FUN_0c221d24(&uStack_150);
  }
LAB_0c82eeb2:
  if ((int)((uint)(byte)*puVar24 << 0x1f) < 0) {
    uStack_250 = puVar24[2];
  }
  else {
    uStack_250 = (int)&uStack_1b0 + 1;
  }
  iStack_254 = auStack_1a0[0];
  iStack_258 = 0x2cca0808;
  FUN_0c85475c(1,0x2cca08e8,0x2cca0808,0x162);
  if ((int)((uint)(byte)*puVar24 << 0x1f) < 0) {
    FUN_0c82d974(puVar24);
  }
  if (puStack_224 != (uint *)0x0) {
    FUN_0c688864(puStack_224,(int)puStack_22c - (int)puStack_224);
  }
  puVar22 = puStack_174;
  if (puStack_174 != (uint *)0x0) {
    uVar9 = *puStack_174;
    while (uVar9 != 0) {
      if (puVar22[2] == uVar9) {
        *(undefined4 *)(uVar9 + 4) = 0;
        break;
      }
      uVar9 = *(uint *)(uVar9 + 8);
      aod_alarm_cb();
      *puVar22 = uVar9;
    }
    if (puVar22[4] != 0) {
      FUN_0c688864(puVar22[4],1);
    }
    FUN_0c688864(puVar22,0x14);
  }
  aod_alarm_cb(uStack_168);
  if (iStack_16c != 0) {
    FUN_0c688864(iStack_16c,1);
  }
  FUN_0c852078(auStack_1a0);
  return;
LAB_0c82e7e6:
  puVar22 = (uint *)*puStack_218;
  uStack_200 = 0;
  uStack_1fc = 0;
  puStack_1f8 = (uint *)0x0;
  uStack_1f4 = 0x30000;
  puVar13 = (uint *)(uint)(byte)*puVar22;
  puVar3 = puVar22;
  if (puVar13 != (uint *)0x0) {
    do {
      puVar3 = (uint *)((int)puVar3 + 1);
    } while (*(byte *)puVar3 != 0);
    puVar13 = (uint *)((int)puVar3 - (int)puVar22);
  }
  unaff_r6 = puStack_178;
  if (puStack_178 == (uint *)0x0) goto LAB_0c82ef4e;
  iVar14 = 0;
  puStack_1ac = (uint *)0x0;
  puStack_1a8 = (uint *)0x0;
  puStack_14c = (uint *)0x0;
  puStack_148 = (uint *)0x0;
  uStack_1fc = 0x10;
  uStack_1a4 = uStack_1a4 & 0xffff0000;
  uStack_144 = uStack_144 & 0xffff0000;
  puVar3 = (uint *)*puStack_178;
  if (puVar3 == (uint *)0x0) goto LAB_0c82ef5a;
  uVar11 = puVar3[1];
  uVar9 = uVar11 + 0x200;
  if (*puVar3 < uVar9) goto LAB_0c82ef5a;
LAB_0c82e848:
  puVar3[1] = uVar9;
  puVar3 = (uint *)((int)puVar3 + uVar11 + 0xc);
  goto LAB_0c82e84e;
code_r0x0c82f038:
  puVar4 = (uint *)puVar13[1];
  if ((uint *)puVar13[1] < puVar17) {
    puVar4 = puVar17;
  }
  if (puVar13[3] == 0) {
    puStack_23c = puVar4;
    uVar9 = FUN_0c689664(1);
    puVar13[3] = uVar9;
    puVar13[4] = uVar9;
    puVar4 = puStack_23c;
  }
  puVar25 = puVar4 + 3;
  unaff_r6 = puStack_1e0;
  puVar20 = puStack_1dc;
  if (puVar4 + 3 != (uint *)0x0) {
    puStack_23c = puVar4;
    puVar15 = (undefined4 *)report_screen_on_count_power_event();
    if (puVar15 == (undefined4 *)0x0) {
      puVar25 = (uint *)0x0;
      unaff_r6 = puStack_1e0;
      puVar20 = puStack_1dc;
    }
    else {
      *puVar15 = puStack_23c;
      puVar15[1] = 0;
      puVar15[2] = *puVar13;
      *puVar13 = (uint)puVar15;
      pbVar23 = (byte *)(puVar15[1] + (int)puVar17);
      puVar25 = (uint *)(puVar15[1] + 0xc);
LAB_0c82f074:
      puVar15[1] = pbVar23;
      puVar25 = (uint *)((int)puVar15 + (int)puVar25);
      unaff_r6 = puStack_1e0;
      puVar20 = puStack_1dc;
      if (iStack_238 != 0) {
        func_0x0c4c8db0(puVar25,puStack_234,iStack_238);
        unaff_r6 = puStack_1e0;
        puVar20 = puStack_1dc;
      }
    }
  }
  goto LAB_0c82e9bc;
}


