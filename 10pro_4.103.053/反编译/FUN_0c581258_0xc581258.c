// FUN_0c581258 @ 0xc581258  (thumb)

void FUN_0c581258(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined4 uVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  uint uVar24;
  undefined4 uVar25;
  uint uVar26;
  undefined4 uVar27;
  uint uStack_1b0;
  uint *puStack_1a4;
  uint uStack_1a0;
  uint uStack_198;
  uint *puStack_18c;
  undefined4 auStack_188 [2];
  undefined2 uStack_180;
  undefined2 uStack_178;
  int iStack_174;
  undefined2 uStack_170;
  int iStack_16c;
  
  puStack_1a4 = *(uint **)(param_1 + 0x268);
LAB_0c581268:
  if (puStack_1a4 != (uint *)0x0) {
    uVar11 = *(uint *)(param_1 + 0x270);
    iVar8 = *(int *)(param_1 + 0x274);
    if (((uint)(iVar8 + *(int *)(param_1 + 0x26c)) <= uVar11) && (uVar11 != 0xffffffff)) {
      iVar8 = (uVar11 + 1) - *(int *)(param_1 + 0x26c);
      *(int *)(param_1 + 0x274) = iVar8;
    }
    if (uVar11 - iVar8 == -1) {
      return;
    }
  }
  puStack_18c = *(uint **)(param_1 + 0x27c);
  if (puStack_18c != (uint *)0x0) {
    uVar11 = *(uint *)(param_1 + 0x284);
    iVar8 = *(int *)(param_1 + 0x288);
    if (((uint)(iVar8 + *(int *)(param_1 + 0x280)) <= uVar11) && (uVar11 != 0xffffffff)) {
      iVar8 = (uVar11 + 1) - *(int *)(param_1 + 0x280);
      *(int *)(param_1 + 0x288) = iVar8;
    }
    if (uVar11 - iVar8 == -1) {
      return;
    }
  }
  uVar9 = *(uint *)(param_1 + 0x26c);
  uVar11 = *(uint *)(param_1 + 0x274);
  uVar12 = *(uint *)(param_1 + 0x270);
  uStack_1a0 = uVar11 + uVar9;
  if ((uStack_1a0 <= uVar12) && (uVar12 != 0xffffffff)) {
    uStack_1a0 = uVar12 + 1;
    uVar11 = uStack_1a0 - uVar9;
    *(uint *)(param_1 + 0x274) = uVar11;
  }
  iVar8 = uVar12 - uVar11;
  puVar16 = puStack_1a4;
  if (iVar8 != -1) {
    puVar16 = puStack_1a4 + (uVar11 - uVar9 * (uVar11 / uVar9)) * 8;
  }
  if (puStack_18c != (uint *)0x0) {
    uVar19 = *(uint *)(param_1 + 0x280);
    uVar26 = *(uint *)(param_1 + 0x284);
    uVar10 = uVar26 + 1;
    uVar13 = *(uint *)(param_1 + 0x288);
    uVar3 = uVar10 - uVar19;
    uVar4 = uVar19 - 1;
    if (uVar26 == 0xffffffff) {
      uVar17 = 0;
      do {
        if (uVar13 == 0) {
LAB_0c581504:
          if (1 < (int)uVar17) {
            *(uint *)(param_1 + 0x2e8) = *(int *)(param_1 + 0x2e8) + (uVar17 - 1);
          }
          return;
        }
        if ((uVar17 == 0) && (*(char *)(param_1 + 0x2e0) != '\0')) {
          uVar17 = *(byte *)(param_1 + 0x2e1) ^ 1;
        }
        iVar15 = uVar13 - uVar19 * (uVar13 / uVar19);
        uVar5 = *puVar16;
        puVar14 = puStack_18c + iVar15 * 8;
        uVar1 = puVar16[1];
        if (uVar1 < puVar14[1] || puVar14[1] - uVar1 < (uint)(uVar5 <= puStack_18c[iVar15 * 8]))
        goto LAB_0c58170a;
        uVar13 = puVar14[1];
        uVar10 = puVar14[2];
        uVar24 = puVar14[3];
        *(uint *)(param_1 + 0x2c0) = *puVar14;
        *(uint *)(param_1 + 0x2c4) = uVar13;
        *(uint *)(param_1 + 0x2c8) = uVar10;
        *(uint *)(param_1 + 0x2cc) = uVar24;
        uVar13 = puVar14[5];
        uVar10 = puVar14[6];
        uVar24 = puVar14[7];
        *(uint *)(param_1 + 0x2d0) = puVar14[4];
        *(uint *)(param_1 + 0x2d4) = uVar13;
        *(uint *)(param_1 + 0x2d8) = uVar10;
        *(uint *)(param_1 + 0x2dc) = uVar24;
        *(undefined2 *)(param_1 + 0x2e0) = 1;
        uVar13 = *(int *)(param_1 + 0x288) + 1;
        uVar17 = uVar17 + 1;
        *(uint *)(param_1 + 0x288) = uVar13;
      } while( true );
    }
    uVar17 = 0;
    while( true ) {
      uVar24 = uVar19 + uVar13;
      if (uVar26 < uVar24) {
        uVar21 = uVar26 - uVar13;
      }
      else {
        *(uint *)(param_1 + 0x288) = uVar3;
        uVar24 = uVar10;
        uVar13 = uVar3;
        uVar21 = uVar4;
      }
      if (uVar21 == 0xffffffff) goto LAB_0c581504;
      if ((uVar17 == 0) && (*(char *)(param_1 + 0x2e0) != '\0')) {
        uVar17 = *(byte *)(param_1 + 0x2e1) ^ 1;
      }
      if ((uVar26 < uVar24) ||
         (*(uint *)(param_1 + 0x288) = uVar3, uVar13 = uVar3, puVar14 = puStack_18c, uVar21 = uVar4,
         uVar24 = uVar10, uVar4 != 0xffffffff)) {
        puVar14 = puStack_18c + (uVar13 - uVar19 * (uVar13 / uVar19)) * 8;
      }
      uVar5 = *puVar16;
      uVar1 = puVar16[1];
      if (uVar1 < puVar14[1] || puVar14[1] - uVar1 < (uint)(uVar5 <= *puVar14)) break;
      uVar13 = puVar14[1];
      uVar1 = puVar14[2];
      uVar5 = puVar14[3];
      *(uint *)(param_1 + 0x2c0) = *puVar14;
      *(uint *)(param_1 + 0x2c4) = uVar13;
      *(uint *)(param_1 + 0x2c8) = uVar1;
      *(uint *)(param_1 + 0x2cc) = uVar5;
      uVar13 = puVar14[5];
      uVar1 = puVar14[6];
      uVar5 = puVar14[7];
      *(uint *)(param_1 + 0x2d0) = puVar14[4];
      *(uint *)(param_1 + 0x2d4) = uVar13;
      *(uint *)(param_1 + 0x2d8) = uVar1;
      *(uint *)(param_1 + 0x2dc) = uVar5;
      *(undefined2 *)(param_1 + 0x2e0) = 1;
      if (uVar26 < uVar24) {
        uVar13 = *(uint *)(param_1 + 0x288);
      }
      else {
        *(uint *)(param_1 + 0x288) = uVar3;
        uVar13 = uVar3;
        uVar21 = uVar4;
      }
      if (uVar21 != 0xffffffff) {
        uVar13 = uVar13 + 1;
        *(uint *)(param_1 + 0x288) = uVar13;
      }
      uVar17 = uVar17 + 1;
    }
    if (1 < (int)uVar17) {
      *(uint *)(param_1 + 0x2e8) = *(int *)(param_1 + 0x2e8) + (uVar17 - 1);
      if (uVar26 < uVar24) {
        uVar5 = *puVar16;
        uVar1 = puVar16[1];
LAB_0c58154a:
        uVar13 = *(uint *)(param_1 + 0x288);
        uStack_1b0 = uVar26 - *(uint *)(param_1 + 0x288);
        goto LAB_0c581554;
      }
      if (uVar26 != 0xffffffff) goto LAB_0c58173a;
      uVar13 = *(uint *)(param_1 + 0x288);
      uVar5 = *puVar16;
      uVar1 = puVar16[1];
      goto LAB_0c581724;
    }
    if (uVar26 < uVar24) goto LAB_0c58154a;
LAB_0c58173a:
    *(uint *)(param_1 + 0x288) = uVar3;
    uVar5 = *puVar16;
    uVar1 = puVar16[1];
    uVar13 = uVar3;
    uStack_1b0 = uVar4;
    goto LAB_0c581554;
  }
  uStack_198 = *(uint *)(param_1 + 0x2c0);
  uVar24 = *(uint *)(param_1 + 0x2c4);
  goto LAB_0c581402;
LAB_0c58170a:
  if (1 < (int)uVar17) {
    *(uint *)(param_1 + 0x2e8) = *(int *)(param_1 + 0x2e8) + (uVar17 - 1);
    uVar5 = *puVar16;
    uVar1 = puVar16[1];
  }
LAB_0c581724:
  uStack_1b0 = ~uVar13;
LAB_0c581554:
  if (uStack_1b0 != 0xffffffff) {
    puStack_18c = puStack_18c + (uVar13 - uVar19 * (uVar13 / uVar19)) * 8;
  }
  uVar24 = *puStack_18c;
  uVar10 = puStack_18c[1];
  if (uVar10 <= uVar1 && (uint)(uVar5 <= uVar24) <= uVar10 - uVar1) {
    uVar21 = uVar5 - uVar24;
    uVar10 = (uVar1 - uVar10) - (uint)(uVar5 < uVar24);
LAB_0c58164e:
    if (*(char *)(param_1 + 0x2e0) == '\0') {
      if (uVar10 == 0 && (10000 < uVar21) <= uVar10) {
LAB_0c5815f0:
        uVar10 = puStack_18c[1];
        uVar17 = puStack_18c[2];
        uVar24 = puStack_18c[3];
        *(uint *)(param_1 + 0x2c0) = *puStack_18c;
        *(uint *)(param_1 + 0x2c4) = uVar10;
        *(uint *)(param_1 + 0x2c8) = uVar17;
        *(uint *)(param_1 + 0x2cc) = uVar24;
        uVar10 = puStack_18c[5];
        uVar17 = puStack_18c[6];
        uVar24 = puStack_18c[7];
        *(uint *)(param_1 + 0x2d0) = puStack_18c[4];
        *(uint *)(param_1 + 0x2d4) = uVar10;
        *(uint *)(param_1 + 0x2d8) = uVar17;
        *(uint *)(param_1 + 0x2dc) = uVar24;
        *(undefined2 *)(param_1 + 0x2e0) = 1;
        uStack_198 = *(uint *)(param_1 + 0x2c0);
        uVar24 = *(uint *)(param_1 + 0x2c4);
        if (uVar26 < uVar19 + uVar13) {
joined_r0x0c581762:
          if (uStack_1b0 != 0xffffffff) {
LAB_0c581632:
            *(uint *)(param_1 + 0x288) = uVar13 + 1;
          }
        }
        else {
          if (uVar26 != 0xffffffff) {
            *(uint *)(param_1 + 0x288) = uVar3;
            uVar13 = uVar3;
            uStack_1b0 = uVar4;
            goto joined_r0x0c581762;
          }
          if (uVar13 != 0) goto LAB_0c581632;
        }
        goto LAB_0c58163e;
      }
    }
    else {
      uStack_198 = *(uint *)(param_1 + 0x2c0);
      uVar24 = *(uint *)(param_1 + 0x2c4);
      if (uVar1 < uVar24 || uVar24 - uVar1 < (uint)(uVar5 <= uStack_198)) {
        if (uVar1 <= uVar24 && (uint)(uStack_198 <= uVar5) <= uVar1 - uVar24) {
          uVar7 = uStack_198 - uVar5;
          uVar1 = (uVar24 - uVar1) - (uint)(uStack_198 < uVar5);
          goto LAB_0c581678;
        }
LAB_0c58168c:
        if ((uVar17 == 0) && (*(char *)(param_1 + 0x2e1) != '\0')) {
          *(int *)(param_1 + 0x2ec) = *(int *)(param_1 + 0x2ec) + 1;
        }
        goto LAB_0c58163e;
      }
      uVar7 = uVar5 - uStack_198;
      uVar1 = (uVar1 - uVar24) - (uint)(uVar5 < uStack_198);
LAB_0c581678:
      if (uVar10 < uVar1 || uVar1 - uVar10 < (uint)(uVar21 <= uVar7)) {
        if (uVar10 == 0 && (10000 < uVar21) <= uVar10) goto LAB_0c581586;
      }
      else if (uVar1 == 0 && (10000 < uVar7) <= uVar1) goto LAB_0c58168c;
    }
    uVar13 = puVar16[1];
    uVar3 = puVar16[2];
    uVar4 = puVar16[3];
    *(uint *)(param_1 + 0x290) = *puVar16;
    *(uint *)(param_1 + 0x294) = uVar13;
    *(uint *)(param_1 + 0x298) = uVar3;
    *(uint *)(param_1 + 0x29c) = uVar4;
    uVar13 = puVar16[5];
    uVar3 = puVar16[6];
    uVar4 = puVar16[7];
    *(uint *)(param_1 + 0x2a0) = puVar16[4];
    *(uint *)(param_1 + 0x2a4) = uVar13;
    *(uint *)(param_1 + 0x2a8) = uVar3;
    *(uint *)(param_1 + 0x2ac) = uVar4;
    *(undefined2 *)(param_1 + 0x2b0) = 1;
    if (uVar12 < uStack_1a0) {
      if (iVar8 == -1) goto LAB_0c5816ee;
    }
    else {
      uVar13 = uVar11;
      if (uVar12 != 0xffffffff) {
        uVar11 = (uVar12 + 1) - uVar9;
        *(uint *)(param_1 + 0x274) = uVar11;
        uVar13 = uVar9;
      }
      if (uVar13 == 0) goto LAB_0c5816ee;
    }
    *(uint *)(param_1 + 0x274) = uVar11 + 1;
LAB_0c5816ee:
    *(int *)(param_1 + 0x2b8) = *(int *)(param_1 + 0x2b8) + 1;
    goto LAB_0c581268;
  }
  if (uVar1 <= uVar10 && (uint)(uVar24 <= uVar5) <= uVar1 - uVar10) {
    uVar21 = uVar24 - uVar5;
    uVar10 = (uVar10 - uVar1) - (uint)(uVar24 < uVar5);
    goto LAB_0c58164e;
  }
  if (*(char *)(param_1 + 0x2e0) == '\0') goto LAB_0c5815f0;
LAB_0c581586:
  if (uVar17 != 0) {
    *(int *)(param_1 + 0x2e8) = *(int *)(param_1 + 0x2e8) + 1;
  }
  uVar10 = puStack_18c[1];
  uVar17 = puStack_18c[2];
  uVar24 = puStack_18c[3];
  *(uint *)(param_1 + 0x2c0) = *puStack_18c;
  *(uint *)(param_1 + 0x2c4) = uVar10;
  *(uint *)(param_1 + 0x2c8) = uVar17;
  *(uint *)(param_1 + 0x2cc) = uVar24;
  uVar10 = puStack_18c[5];
  uVar17 = puStack_18c[6];
  uVar24 = puStack_18c[7];
  *(uint *)(param_1 + 0x2d0) = puStack_18c[4];
  *(uint *)(param_1 + 0x2d4) = uVar10;
  *(uint *)(param_1 + 0x2d8) = uVar17;
  *(uint *)(param_1 + 0x2dc) = uVar24;
  *(undefined2 *)(param_1 + 0x2e0) = 1;
  if (uVar26 < uVar19 + uVar13) {
    uStack_198 = *(uint *)(param_1 + 0x2c0);
    uVar24 = *(uint *)(param_1 + 0x2c4);
    if (uStack_1b0 != 0xffffffff) goto LAB_0c5815d6;
  }
  else if (uVar26 == 0xffffffff) {
    uStack_198 = *(uint *)(param_1 + 0x2c0);
    uVar24 = *(uint *)(param_1 + 0x2c4);
    if (uVar13 != 0) goto LAB_0c5815d6;
  }
  else {
    *(uint *)(param_1 + 0x288) = uVar3;
    if (uVar4 == 0xffffffff) {
      uStack_198 = *(uint *)(param_1 + 0x2c0);
      uVar24 = *(uint *)(param_1 + 0x2c4);
    }
    else {
      uStack_198 = *(uint *)(param_1 + 0x2c0);
      uVar24 = *(uint *)(param_1 + 0x2c4);
      uVar13 = uVar3;
LAB_0c5815d6:
      *(uint *)(param_1 + 0x288) = uVar13 + 1;
    }
  }
LAB_0c58163e:
  *(undefined1 *)(param_1 + 0x2e1) = 1;
LAB_0c581402:
  uVar13 = puVar16[1];
  uVar3 = puVar16[2];
  uVar4 = puVar16[3];
  *(uint *)(param_1 + 0x290) = *puVar16;
  *(uint *)(param_1 + 0x294) = uVar13;
  *(uint *)(param_1 + 0x298) = uVar3;
  *(uint *)(param_1 + 0x29c) = uVar4;
  uVar13 = puVar16[5];
  uVar3 = puVar16[6];
  uVar4 = puVar16[7];
  *(uint *)(param_1 + 0x2a0) = puVar16[4];
  *(uint *)(param_1 + 0x2a4) = uVar13;
  *(uint *)(param_1 + 0x2a8) = uVar3;
  *(uint *)(param_1 + 0x2ac) = uVar4;
  *(undefined2 *)(param_1 + 0x2b0) = 0x101;
  *(int *)(param_1 + 0x260) = *(int *)(param_1 + 0x260) + 1;
  if (uVar12 < uStack_1a0) {
    if (iVar8 == -1) goto LAB_0c58143c;
  }
  else {
    uVar13 = uVar11;
    if (uVar12 != 0xffffffff) {
      uVar11 = (uVar12 + 1) - uVar9;
      *(uint *)(param_1 + 0x274) = uVar11;
      uVar13 = uVar9;
    }
    if (uVar13 == 0) goto LAB_0c58143c;
  }
  *(uint *)(param_1 + 0x274) = uVar11 + 1;
LAB_0c58143c:
  iVar15 = *(int *)(param_1 + 0x308);
  uVar20 = *(undefined4 *)(param_1 + 0x298);
  uVar27 = *(undefined4 *)(param_1 + 0x29c);
  uVar18 = *(undefined4 *)(param_1 + 0x2a0);
  uVar2 = *(undefined4 *)(param_1 + 0x2c8);
  uVar6 = *(undefined4 *)(param_1 + 0x2cc);
  uVar25 = *(undefined4 *)(param_1 + 0x2d0);
  iVar8 = param_1 + iVar15 * 0x18;
  uVar22 = *(undefined4 *)(param_1 + 0x290);
  uVar23 = *(undefined4 *)(param_1 + 0x294);
  *(uint *)(iVar8 + 0x70) = uStack_198;
  *(uint *)(iVar8 + 0x74) = uVar24;
  *(undefined4 *)(iVar8 + 0x160) = uVar22;
  *(undefined4 *)(iVar8 + 0x164) = uVar23;
  *(undefined4 *)(iVar8 + 0x168) = uVar20;
  *(undefined4 *)(iVar8 + 0x16c) = uVar27;
  *(undefined4 *)(iVar8 + 0x170) = uVar18;
  *(undefined4 *)(iVar8 + 0x78) = uVar2;
  *(undefined4 *)(iVar8 + 0x7c) = uVar6;
  *(undefined4 *)(iVar8 + 0x80) = uVar25;
  if (iVar15 < 9) {
    *(int *)(param_1 + 0x308) = iVar15 + 1;
  }
  else {
    func_0x0c596e18(auStack_188,0,0x160);
    auStack_188[0] = 0xa3508;
    uStack_178 = (undefined2)iVar15;
    uStack_180 = 0xf;
    iStack_174 = param_1 + 0x70;
    uStack_170 = uStack_178;
    iStack_16c = param_1 + 0x160;
    FUN_0c566824(param_1,auStack_188,0);
    *(undefined4 *)(param_1 + 0x308) = 0;
    func_0x0c596e18(param_1 + 0x70,0,0xf0);
    func_0x0c596e18(param_1 + 0x160,0,0xf0);
    puStack_1a4 = *(uint **)(param_1 + 0x268);
  }
  goto LAB_0c581268;
}


