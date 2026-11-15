//  @ 0xc4e7920  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4e7920(int param_1,byte *param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  uint unaff_r7;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  undefined4 in_lr;
  int iStack_328;
  int iStack_324;
  uint uStack_320;
  int iStack_31c;
  uint uStack_318;
  uint uStack_314;
  uint uStack_2f8;
  undefined4 uStack_2f4;
  uint uStack_2f0;
  undefined4 uStack_2ec;
  uint uStack_2e8;
  undefined4 uStack_2e4;
  uint uStack_2e0;
  int iStack_2dc;
  uint uStack_2d8;
  int iStack_2d4;
  uint uStack_2d0;
  uint uStack_2cc;
  uint uStack_268;
  undefined4 uStack_264;
  uint uStack_260;
  undefined4 uStack_25c;
  uint uStack_258;
  undefined4 uStack_254;
  uint uStack_250;
  undefined4 uStack_24c;
  uint uStack_248;
  undefined4 uStack_244;
  uint uStack_240;
  undefined4 uStack_23c;
  uint uStack_238;
  undefined4 uStack_234;
  uint uStack_230;
  undefined4 uStack_22c;
  uint uStack_228;
  undefined4 uStack_224;
  uint uStack_220;
  undefined4 uStack_21c;
  uint uStack_218;
  undefined4 uStack_214;
  uint uStack_210;
  undefined4 uStack_20c;
  uint uStack_1b8;
  undefined4 uStack_1b4;
  uint uStack_1a0;
  undefined4 uStack_19c;
  uint uStack_198;
  undefined4 uStack_194;
  uint uStack_190;
  undefined4 uStack_18c;
  uint uStack_188;
  undefined4 uStack_184;
  uint uStack_180;
  undefined4 uStack_17c;
  uint uStack_160;
  undefined4 uStack_15c;
  uint uStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  uint uStack_144;
  uint uStack_e0;
  undefined4 uStack_dc;
  uint uStack_d8;
  undefined4 uStack_d4;
  uint uStack_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  undefined4 uStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_50;
  uint uStack_4c;
  int iStack_44;
  uint uStack_3c;
  int iStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  uint *puStack_24;
  
  piVar14 = &iStack_328;
  piVar16 = &iStack_328;
  if (param_4 == 0 && param_3 == 0) {
    return;
  }
  uStack_180 = *(int *)(param_1 + 0x28) + param_3 * 8;
  uStack_17c = 0;
  uStack_2c = 0;
  if ((uint)(*(uint *)(param_1 + 0x28) <= uStack_180) <= (uint)-*(int *)(param_1 + 0x2c)) {
    uVar4 = *(uint *)(param_1 + 0x30);
    *(uint *)(param_1 + 0x30) = uVar4 + 1;
    *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (uint)(0xfffffffe < uVar4);
  }
  uVar4 = param_3 >> 0x1d | param_4 << 3;
  iStack_328 = *(uint *)(param_1 + 0x30) + uVar4;
  iStack_324 = *(int *)(param_1 + 0x34) +
               (param_4 >> 0x1d) + (uint)CARRY4(*(uint *)(param_1 + 0x30),uVar4);
  *(int *)(param_1 + 0x30) = iStack_328;
  *(int *)(param_1 + 0x34) = iStack_324;
  *(uint *)(param_1 + 0x28) = uStack_180;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  uStack_50 = param_3;
  uStack_4c = param_4;
  iStack_44 = param_1;
  uStack_30 = uStack_180;
  if (*(int *)(param_1 + 0xb8) != 0) {
    puStack_24 = (uint *)(param_1 + 0x38);
    iStack_28 = *(int *)(param_1 + 0xb8) >> 2;
    uStack_34 = *(uint *)(param_1 + 0xb8) & 3;
    uVar5 = *(uint *)(param_1 + 0xb8);
    iStack_31c = (int)uVar5 >> 0x1f;
    uVar2 = uVar5 + param_3;
    uStack_314 = param_4 + iStack_31c + (uint)CARRY4(uVar5,param_3);
    uStack_320 = uVar5;
    uStack_318 = uVar2;
    if (uStack_314 == 0 && (0x3f < uVar2) <= uStack_314) {
      *(uint *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + param_3;
      iStack_2d4 = 0;
      uStack_2d0 = uStack_34 + param_3;
      uStack_2cc = param_4 + CARRY4(uStack_34,param_3);
      if (uStack_2cc == 0 && (3 < uStack_2d0) <= uStack_2cc) {
        puVar6 = (uint *)((int)puStack_24 + iStack_28 * 8);
        uStack_30 = *puVar6;
        uStack_2c = puVar6[1];
        if (uStack_34 != 2) {
          if (2 < uStack_34) goto LAB_0c4e7dba;
          if (uStack_34 == 0) {
            pbVar10 = param_2 + 1;
            uStack_30 = (uint)*param_2 << 0x18;
            uStack_2c = 0;
            uStack_50 = param_3 - 1;
            uStack_4c = (param_4 - 1) + (uint)(param_3 != 0);
            uVar4 = 0;
            if (uStack_4c == 0 && uStack_50 == 0) goto LAB_0c4e7dba;
          }
          else {
            pbVar10 = param_2;
            uVar4 = uStack_2c;
            if (uStack_34 != 1) goto LAB_0c4e7dba;
          }
          uStack_2c = uVar4;
          param_2 = pbVar10 + 1;
          uStack_30 = uStack_30 | (uint)*pbVar10 << 0x10;
          if ((uStack_4c - 1) + (uint)(uStack_50 != 0) == 0 && uStack_50 == 1) goto LAB_0c4e7dba;
        }
        uStack_30 = uStack_30 | (uint)*param_2 << 8;
LAB_0c4e7dba:
        puStack_24 = (uint *)((int)puStack_24 + iStack_28 * 8);
        *puStack_24 = uStack_30;
        puStack_24[1] = uStack_2c;
        return;
      }
      iStack_38 = *(int *)(param_1 + 0xb8) >> 2;
      uStack_3c = *(uint *)(param_1 + 0xb8) & 3;
      puVar7 = (undefined4 *)((int)puStack_24 + iStack_28 * 8);
      uStack_30 = *puVar7;
      uStack_2c = puVar7[1];
      uVar4 = uStack_34;
      uVar2 = uStack_34;
      iVar8 = iStack_2d4;
      switch(uStack_34) {
      case 0:
        iVar8 = *(int *)(*(int *)(uStack_34 + 0x40) + 0x14);
        *(char *)(iVar8 + 0x15) = (char)param_2;
        *(uint *)(param_2 + 0x54) = uStack_34;
        *(char *)(uStack_34 + 0xc) = (char)iVar8;
        uVar3 = *(undefined4 *)(param_2 + 0x40);
        uVar4 = *(uint *)((int)param_2 * 2 + 0x74);
        *(uint *)(uVar4 + 0x44) = uStack_2d0;
        *(undefined4 *)(uVar4 + 0x10) = 0x2c;
        *(byte **)(param_2 + 0x54) = param_2;
        *(undefined4 *)(param_2 + 0x14) = uVar3;
        *(uint *)(uVar4 + 0x54) = unaff_r7;
      case 1:
        uRam00000043 = (undefined1)uVar4;
        iVar8 = *(int *)(param_2 + 0x40);
        *(byte **)((int)param_2 * 2 + 0x54) = param_2;
        uVar3 = *(undefined4 *)(iVar8 + 0x44);
        *(undefined4 *)(uVar4 + 0x14) = 0xa2;
        *(uint *)(param_2 + 0x54) = uStack_34;
        *(char *)(uVar4 + 0xc) = (char)uVar3;
        iVar8 = *(int *)(uVar4 + 0x44);
        *(int *)(uVar4 + 0x34) = iVar8;
        *(uint *)(iVar8 + 100) = uStack_2d0;
        *(byte **)(iVar8 + 0x14) = param_2;
        *(int *)(iVar8 + 0x54) = iVar8;
        *(char *)(uVar4 + 0x15) = (char)param_2;
      case 2:
        *(uint *)(iVar8 + 100) = uStack_2d0;
        param_2[1] = (byte)iVar8;
        *(undefined1 *)(uVar4 + 0xc) = 0x20;
        uVar2 = *(uint *)(uVar4 + 0x74);
        uVar3 = *(undefined4 *)(param_2 + 100);
        uRam00000084 = uStack_2d0;
        *(byte **)(uVar2 + 0x44) = param_2;
        uRam0000003d = (undefined1)uVar3;
        *(undefined1 *)(uVar2 + 0xc) = 0x20;
        uVar4 = (uint)param_2 >> 9;
        iVar8 = 0x20;
        *(undefined1 *)(uVar2 + 0xc) = 0x20;
        uVar3 = uRam0c567ffc;
        uRam00000064 = uRam0c567eac;
        uRam00000038 = 0x20;
        *(undefined4 *)(uVar2 + 0x30) = uRam0c567ffc;
        unaff_r7 = uRam00000074;
        uRam00000034 = 0x20;
        *(undefined4 *)(uVar2 + 0x60) = uVar3;
      case 3:
        *(char *)(iVar8 + 9) = (char)unaff_r7;
        *(char *)(iVar8 + 0xd) = (char)iVar8;
        *(uint *)(uVar2 + 0x54) = uVar4;
        *(int *)(iVar8 + 0x40) = iVar8;
        iVar13 = *(int *)(iVar8 + 0x14);
        *(uint *)(uVar2 + 0x34) = uVar4;
        *(int *)(iVar8 + 0x54) = iVar13;
        *(char *)(iVar13 + 0xd) = (char)uVar4;
        bVar1 = *(byte *)(uVar4 + iVar8);
        uVar4 = *(uint *)(uVar2 + 0x14);
        *(uint *)(unaff_r7 + 0x60) = uVar2 - 0x40;
        *(uint *)(unaff_r7 + 0x60) = uVar2 - 0x40;
        *(undefined4 *)((uVar4 >> 9) + 100) = *(undefined4 *)(bVar1 + 0x44);
        iVar8 = iRamfffffffb;
        iVar13 = *(int *)(iRamfffffffb + 100);
        *(char *)(*(int *)(uVar2 - 0xc) + 0xd) = (char)*(int *)(uVar2 - 0xc);
        *(char *)(iVar8 + 5) = (char)iVar13;
        iRam0000004b = iVar13;
        *(undefined4 *)(iVar13 + 0x34) = 0xfffffff7;
        *(uint *)(iVar13 + 100) = unaff_r7;
        uVar2 = iVar8 - 0x20;
        *(undefined4 *)(iVar8 + 0x30) = 0;
        *(char *)((*(uint *)(iVar8 + 0x34) >> 9) + 0xd) = (char)uVar2;
        uVar5 = uVar2 >> 9;
        *(undefined4 *)(iVar8 + 0x40) = 0;
        uVar4 = uRamffffff97;
        uVar3 = *(undefined4 *)(uVar5 + 0x44);
        *(uint *)(uRamffffff97 + 0x30) = uVar2;
        *(uint *)(uVar5 + 0x44) = uVar5;
        *(undefined4 *)(iVar8 + 0x20) = 0;
        *(undefined4 *)(iVar8 + 0x20) = 0;
        uVar2 = *(uint *)(uVar5 + 100);
        iVar9 = *(int *)((uVar4 >> 8) + 100);
        iVar8 = *(int *)((uVar4 >> 8) + 0x14);
        *(int *)(uVar2 + 0x30) = iVar8;
        *(int *)(iVar9 + 0x44) = iVar9;
        uVar2 = uVar2 >> 8;
        *(int *)(iVar9 + 0x54) = (int)*(char *)(iVar8 + 0x6c);
        *(undefined4 *)(uVar2 + 0x54) = uVar3;
        uVar3 = *(undefined4 *)(iVar8 + 0x34);
        uVar4 = *(uint *)(iVar9 + 100);
        *(uint *)(iVar9 + 100) = uVar4;
        uRam00000015 = (undefined1)(uVar4 >> 8);
        iVar13 = *(int *)(iVar9 + 0x44);
        iVar8 = *(int *)(uVar2 - 0x50);
        uRam0000006f = (undefined1)iVar13;
        *(undefined1 *)(uVar2 - 0x57) = 0x6e;
        uRam0000008e = 0x6e;
        *(uint *)(iVar9 + 0x14) = uVar4;
        *(uint *)(uVar2 - 0x20) = (uVar4 >> 8) - 0xe0;
        *(char *)(iVar8 + 0x11) = (char)uVar3;
        iVar8 = iRam0c5680a4;
        *(short *)(iVar13 + 0x6e) = (short)iVar13;
        iVar9 = iRam0c568120;
        iVar13 = iRam0c5680b0;
        iVar8 = iRam0c5680b0 * iVar8;
        *(short *)(iRam0c5680b0 * 2) = (short)uVar3;
        uVar3 = uRam000000ce;
        *(int *)(*(int *)(uVar2 - 0x60) + 0x34) = iVar8;
        *(int *)(iVar9 + 0x14) = iVar9;
        *(uint *)(iVar9 + 0x44) = uVar2 - 100;
        *(uint *)(iVar9 + 0x30) = uVar2 - 100;
        uStack_2d8 = uStack_34;
                    /* WARNING: Could not recover jumptable at 0x0c567fbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(uVar3,iVar13 + 0x5f);
        return;
      }
      puVar7 = (undefined4 *)((int)puStack_24 + iStack_28 * 8);
      *puVar7 = uStack_30;
      puVar7[1] = uStack_2c;
      while (iStack_28 = iStack_28 + 1, iStack_28 < iStack_38) {
        pbVar10 = param_2 + 1;
        bVar1 = *param_2;
        pbVar11 = param_2 + 2;
        pbVar12 = param_2 + 3;
        param_2 = param_2 + 4;
        puVar6 = (uint *)((int)puStack_24 + iStack_28 * 8);
        *puVar6 = (uint)*pbVar12 |
                  (uint)bVar1 << 0x18 | (uint)*pbVar10 << 0x10 | (uint)*pbVar11 << 8;
        puVar6[1] = 0;
      }
      if (uStack_3c == 0) {
        return;
      }
      uStack_30 = 0;
      param_2 = param_2 + uStack_3c;
      if (uStack_3c == 3) {
        param_2 = param_2 + -1;
        uStack_30 = (uint)*param_2 << 8;
LAB_0c4e8046:
        param_2 = param_2 + -1;
        uStack_30 = uStack_30 | (uint)*param_2 << 0x10;
      }
      else {
        if (3 < uStack_3c) goto LAB_0c4e80ba;
        if (uStack_3c != 1) {
          if (uStack_3c != 2) goto LAB_0c4e80ba;
          goto LAB_0c4e8046;
        }
      }
      uStack_30 = (uint)param_2[-1] << 0x18 | uStack_30;
LAB_0c4e80ba:
      puStack_24 = (uint *)((int)puStack_24 + iStack_28 * 8);
      *puStack_24 = uStack_30;
      puStack_24[1] = 0;
      return;
    }
    puVar6 = (uint *)((int)puStack_24 + iStack_28 * 8);
    uStack_30 = *puVar6;
    uStack_2c = puVar6[1];
    piVar15 = &iStack_328;
    switch(uStack_34) {
    case 0:
      piVar14 = &uStack_2f4;
      uStack_34 = (uint)*(ushort *)(uVar4 + uVar2);
    case 1:
      *(char *)(uVar4 + uStack_34) = (char)uVar2;
      piVar15 = piVar14;
    case 2:
      *(char *)(uStack_34 + uVar5) = (char)uStack_34;
      piVar16 = (int *)((int)piVar15 + 0x180);
      *(uint *)(uVar2 + 0xc4e7a40) = uVar2;
      *(uint *)((uVar2 >> 0x10) + iStack_31c) = uVar2 >> 0x10;
      uStack_34 = (uint)*(ushort *)(uVar4 + uVar2);
      *(uint *)(uVar2 + uVar4) = uStack_34;
      unaff_r7 = uVar2 >> 0x10;
    case 3:
      *(uint *)(unaff_r7 + uVar4) = uStack_34;
      *(undefined4 *)((int)piVar16 + -4) = in_lr;
      *(undefined4 *)((int)piVar16 + -8) = 0x4184623;
      *(uint *)((int)piVar16 + -0xc) = uVar5;
      *(undefined4 *)((int)piVar16 + -0x10) = 0xc4e7a40;
      *(uint *)((int)piVar16 + -0x14) = uVar4 << 1;
      *(undefined4 *)((int)piVar16 + -0x18) = in_lr;
      *(uint *)((int)piVar16 + -0x1c) = uVar2 >> 0x10;
      *(undefined4 *)((int)piVar16 + -0x20) = 0x4184623;
      *(uint *)((int)piVar16 + -0x24) = uStack_34;
      *(undefined4 *)((int)piVar16 + -0x28) = 0xc4e7a40;
      *(uint *)((int)piVar16 + -0x2c) = uVar2;
      *(uint *)((int)piVar16 + -0x30) = uVar4 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    default:
      puVar6 = (uint *)((int)puStack_24 + iStack_28 * 8);
      *puVar6 = uStack_30;
      puVar6[1] = uStack_2c;
      while (iStack_28 = iStack_28 + 1, iStack_28 < 0x10) {
        uStack_2f8 = (uint)*param_2;
        uStack_2f4 = 0;
        uStack_2f0 = (uint)param_2[1];
        uStack_2ec = 0;
        uStack_15c = 0;
        uStack_160 = uStack_2f8 << 0x18 | uStack_2f0 << 0x10;
        pbVar10 = param_2 + 3;
        uStack_2e8 = (uint)param_2[2];
        uStack_2e4 = 0;
        uStack_154 = 0;
        uStack_158 = uStack_160 | uStack_2e8 << 8;
        param_2 = param_2 + 4;
        uStack_1b8 = (uint)*pbVar10;
        uStack_1b4 = 0;
        uStack_150 = uStack_1b8 | uStack_158;
        uStack_14c = 0;
        uStack_2c = 0;
        puVar6 = (uint *)((int)puStack_24 + iStack_28 * 8);
        *puVar6 = uStack_150;
        puVar6[1] = 0;
        uStack_30 = uStack_150;
      }
      uStack_2e0 = 0x40 - *(int *)(param_1 + 0xb8);
      iStack_2dc = (int)uStack_2e0 >> 0x1f;
      uStack_148 = param_3 - uStack_2e0;
      uStack_144 = (param_4 - iStack_2dc) - (uint)(param_3 < uStack_2e0);
      uStack_50 = uStack_148;
      uStack_4c = uStack_144;
      func_0x0c4e86a0(param_1,puStack_24,0x40);
      *(undefined4 *)(iStack_44 + 0xb8) = 0;
    }
  }
  puStack_24 = (uint *)(iStack_44 + 0x38);
  while (uStack_4c != 0 || uStack_4c < (0x3f < uStack_50)) {
    for (iStack_28 = 4; iStack_28 != 0; iStack_28 = iStack_28 + -1) {
      uStack_268 = (uint)*param_2;
      uStack_264 = 0;
      uStack_260 = (uint)param_2[1];
      uStack_25c = 0;
      uStack_dc = 0;
      uStack_e0 = uStack_268 << 0x18 | uStack_260 << 0x10;
      uStack_258 = (uint)param_2[2];
      uStack_254 = 0;
      uStack_d4 = 0;
      uStack_d8 = uStack_e0 | uStack_258 << 8;
      uStack_1a0 = (uint)param_2[3];
      uStack_19c = 0;
      uStack_d0 = uStack_1a0 | uStack_d8;
      uStack_cc = 0;
      *puStack_24 = uStack_d0;
      puStack_24[1] = 0;
      uStack_250 = (uint)param_2[4];
      uStack_24c = 0;
      uStack_248 = (uint)param_2[5];
      uStack_244 = 0;
      uStack_c4 = 0;
      uStack_c8 = uStack_250 << 0x18 | uStack_248 << 0x10;
      uStack_240 = (uint)param_2[6];
      uStack_23c = 0;
      uStack_bc = 0;
      uStack_c0 = uStack_c8 | uStack_240 << 8;
      uStack_198 = (uint)param_2[7];
      uStack_194 = 0;
      uStack_b8 = uStack_198 | uStack_c0;
      uStack_b4 = 0;
      puStack_24[2] = uStack_b8;
      puStack_24[3] = 0;
      uStack_238 = (uint)param_2[8];
      uStack_234 = 0;
      uStack_230 = (uint)param_2[9];
      uStack_22c = 0;
      uStack_ac = 0;
      uStack_b0 = uStack_238 << 0x18 | uStack_230 << 0x10;
      uStack_228 = (uint)param_2[10];
      uStack_224 = 0;
      uStack_a4 = 0;
      uStack_a8 = uStack_b0 | uStack_228 << 8;
      uStack_190 = (uint)param_2[0xb];
      uStack_18c = 0;
      uStack_a0 = uStack_190 | uStack_a8;
      uStack_9c = 0;
      puStack_24[4] = uStack_a0;
      puStack_24[5] = 0;
      uStack_220 = (uint)param_2[0xc];
      uStack_21c = 0;
      uStack_218 = (uint)param_2[0xd];
      uStack_214 = 0;
      uStack_94 = 0;
      uStack_98 = uStack_220 << 0x18 | uStack_218 << 0x10;
      pbVar10 = param_2 + 0xf;
      uStack_210 = (uint)param_2[0xe];
      uStack_20c = 0;
      uStack_8c = 0;
      uStack_90 = uStack_98 | uStack_210 << 8;
      param_2 = param_2 + 0x10;
      uStack_188 = (uint)*pbVar10;
      uStack_184 = 0;
      uStack_88 = uStack_188 | uStack_90;
      uStack_84 = 0;
      uStack_2c = 0;
      puStack_24[6] = uStack_88;
      puStack_24[7] = 0;
      uStack_30 = uStack_88;
      puStack_24 = puStack_24 + 8;
    }
    puStack_24 = (uint *)(iStack_44 + 0x38);
    func_0x0c4e86a0(iStack_44,puStack_24,0x40);
    uStack_80 = uStack_50 - 0x40;
    uStack_7c = (uStack_4c - 1) + (uint)(0x3f < uStack_50);
    uStack_50 = uStack_80;
    uStack_4c = uStack_7c;
  }
  *(uint *)(iStack_44 + 0xb8) = uStack_50;
  uVar4 = uStack_50 & 3;
  for (iStack_28 = 0; iStack_28 < (int)uStack_50 >> 2; iStack_28 = iStack_28 + 1) {
    pbVar10 = param_2 + 1;
    bVar1 = *param_2;
    pbVar11 = param_2 + 2;
    pbVar12 = param_2 + 3;
    param_2 = param_2 + 4;
    puStack_24[iStack_28 * 2] =
         (uint)*pbVar12 | (uint)bVar1 << 0x18 | (uint)*pbVar10 << 0x10 | (uint)*pbVar11 << 8;
    (puStack_24 + iStack_28 * 2)[1] = 0;
  }
  uStack_30 = 0;
  param_2 = param_2 + uVar4;
  if (uVar4 == 3) {
    param_2 = param_2 + -1;
    uStack_30 = (uint)*param_2 << 8;
LAB_0c4e860a:
    param_2 = param_2 + -1;
    uStack_30 = uStack_30 | (uint)*param_2 << 0x10;
  }
  else {
    if (3 < uVar4) goto LAB_0c4e867e;
    if (uVar4 != 1) {
      if (uVar4 != 2) goto LAB_0c4e867e;
      goto LAB_0c4e860a;
    }
  }
  uStack_30 = (uint)param_2[-1] << 0x18 | uStack_30;
LAB_0c4e867e:
  puStack_24[iStack_28 * 2] = uStack_30;
  (puStack_24 + iStack_28 * 2)[1] = 0;
  return;
}


