// FUN_0c4a62e0 @ 0xc4a62e0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c4a61e6) */
/* WARNING: Removing unreachable block (ram,0x0c4a61ea) */
/* WARNING: Removing unreachable block (ram,0x0c4a61f8) */
/* WARNING: Removing unreachable block (ram,0x0c4a61fa) */
/* WARNING: Removing unreachable block (ram,0x0c4a61fc) */
/* WARNING: Removing unreachable block (ram,0x0c4a620a) */
/* WARNING: Removing unreachable block (ram,0x0c4a6202) */
/* WARNING: Removing unreachable block (ram,0x0c4a6210) */
/* WARNING: Removing unreachable block (ram,0x0c4a6214) */
/* WARNING: Removing unreachable block (ram,0x0c4a6216) */

void FUN_0c4a62e0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint *puVar12;
  undefined1 *puVar13;
  uint *puVar14;
  undefined4 *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  undefined4 *puVar19;
  uint *puVar20;
  undefined4 *puVar21;
  uint *puVar22;
  undefined1 auStack_d0 [2];
  undefined2 uStack_ce;
  uint uStack_cc;
  undefined4 *puStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined4 *puStack_bc;
  int aiStack_b8 [4];
  uint auStack_a8 [6];
  undefined4 uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  undefined4 auStack_7c [18];
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  puVar17 = (uint *)*param_2;
  puVar12 = (uint *)param_2[1];
  while (puVar22 = puVar12, puVar12 != puVar17) {
    while (puVar12 = puVar22 + -3, (int)((uint)(byte)*puVar12 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar22[-1],*puVar12 & 0xfffffffe);
      puVar22 = puVar12;
      if (puVar17 == puVar12) goto LAB_0c4a5e26;
    }
  }
LAB_0c4a5e26:
  aiStack_b8[0] = 0x2cdaad10;
  param_2[1] = puVar17;
  auStack_7c[0] = 0x2cdaad24;
  aiStack_b8[1] = 0;
  FUN_0c9b2158(auStack_7c,aiStack_b8 + 2);
  uStack_34 = 0;
  uStack_30 = 0xffffffff;
  aiStack_b8[0] = 0x2cdaad48;
  auStack_7c[0] = 0x2cdaad5c;
  FUN_0c9b2530(aiStack_b8 + 2);
  uStack_80 = 8;
  uStack_8c = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_84 = 0;
  aiStack_b8[2] = 0x2cda430c;
  FUN_0c9c2ef4(&uStack_90,param_1);
  uStack_84 = 0;
  uVar9 = uStack_8c;
  uVar7 = uStack_88;
  if ((uStack_90 & 1) == 0) {
    uVar9 = uStack_90 >> 1 & 0x7f;
    uVar7 = (int)&uStack_90 + 1;
  }
  if ((int)(uStack_80 << 0x1c) < 0) {
    auStack_a8[2] = uVar7 + uVar9;
    auStack_a8[0] = uVar7;
    auStack_a8[1] = uVar7;
    uStack_84 = auStack_a8[2];
  }
  if ((int)(uStack_80 << 0x1b) < 0) {
    uVar18 = uVar7 + uVar9;
    if ((uStack_90 & 1) == 0) {
      iVar6 = 10;
    }
    else {
      iVar6 = (uStack_90 & 0xfffffffe) - 1;
    }
    uStack_84 = uVar18;
    FUN_0c9c3194(&uStack_90,iVar6,0);
    auStack_a8[5] = uStack_8c;
    if (-1 < (int)((uStack_90 & 0xff) << 0x1f)) {
      auStack_a8[5] = (uStack_90 & 0xff) >> 1;
    }
    auStack_a8[5] = auStack_a8[5] + uVar7;
    auStack_a8[3] = uVar7;
    auStack_a8[4] = uVar7;
    if ((uStack_80 & 3) != 0) {
      if ((int)uVar9 < 0) {
        if ((int)(uVar9 + 0x80000001) < 0) {
          uVar18 = uVar7 - 1;
        }
        else {
          uVar18 = uVar7 + 0x7fffffff + uVar9 + 0x80000001;
        }
      }
      else if (uVar9 == 0) goto LAB_0c4a5ef0;
      auStack_a8[4] = uVar18;
    }
  }
LAB_0c4a5ef0:
  _auStack_d0 = 0;
  uStack_cc = 0;
  puStack_c8 = (undefined4 *)0x0;
LAB_0c4a5efe:
  do {
    FUN_0c9b263c(auStack_c4,aiStack_b8,1);
    if (auStack_c4[0] != '\0') {
      if ((_auStack_d0 & 1) == 0) {
        _auStack_d0 = CONCAT22(uStack_ce,(ushort)auStack_d0[0]) & 0xffff0001;
      }
      else {
        *(undefined1 *)puStack_c8 = 0;
        uStack_cc = 0;
      }
      iVar6 = 0;
      do {
        piVar2 = *(int **)((int)auStack_a8 + *(int *)(aiStack_b8[0] + -0xc) + 8);
        pcVar8 = (char *)piVar2[3];
        if (pcVar8 == (char *)piVar2[4]) {
          uVar9 = (**(code **)(*piVar2 + 0x28))();
          if (uVar9 == 0xffffffff) {
            if (iVar6 == 0) {
              uVar9 = 6;
            }
            else {
              uVar9 = 2;
            }
            goto LAB_0c4a5f5e;
          }
          if ((uVar9 & 0xff) == 0x20) goto LAB_0c4a6034;
        }
        else {
          piVar2[3] = (int)(pcVar8 + 1);
          if (*pcVar8 == ' ') {
LAB_0c4a6034:
            uVar9 = 0;
            goto LAB_0c4a5f5e;
          }
        }
        iVar6 = iVar6 + 1;
        FUN_0c9c2adc(auStack_d0);
      } while ((-1 < (int)(_auStack_d0 << 0x1f)) || (uStack_cc != 0xffffffef));
      uVar9 = 4;
LAB_0c4a5f5e:
      FUN_0c9b213c((int)aiStack_b8 + *(int *)(aiStack_b8[0] + -0xc),
                   *(uint *)((int)auStack_a8 + *(int *)(aiStack_b8[0] + -0xc)) | uVar9);
    }
    if ((*(uint *)((int)auStack_a8 + *(int *)(aiStack_b8[0] + -0xc)) & 5) != 0) {
      if ((_auStack_d0 & 1) != 0) {
        FUN_0c9c1eac(puStack_c8,_auStack_d0 & 0xfffffffe);
      }
      aiStack_b8[0] = 0x2cdaad48;
      auStack_7c[0] = 0x2cdaad5c;
      aiStack_b8[2] = 0x2cda430c;
      if ((int)(uStack_90 << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_88,uStack_90 & 0xfffffffe);
      }
      FUN_0c9b240c(aiStack_b8 + 2);
      FUN_0c9b2558(aiStack_b8,0x2cdaad30);
      FUN_0c9b2284(auStack_7c);
      return;
    }
    uVar9 = uStack_cc;
    puVar3 = puStack_c8;
    if ((_auStack_d0 & 1) == 0) {
      uVar9 = _auStack_d0 >> 1 & 0x7f;
      puVar3 = (undefined4 *)(auStack_d0 + 1);
    }
    puVar19 = (undefined4 *)((int)puVar3 + uVar9);
    uVar9 = (int)puVar19 - (int)puVar3;
    if (0xffffffef < uVar9) goto LAB_0c4a62bc;
    if (uVar9 < 0xb) {
      auStack_c4[0] = (char)uVar9 * '\x02';
      puVar5 = (undefined4 *)(auStack_c4 + 1);
    }
    else {
      uVar7 = uVar9 + 0x10 & 0xfffffff0;
      puVar5 = (undefined4 *)FUN_0c9c1e5c(uVar7);
      auStack_c4 = (undefined1  [4])(uVar7 | 1);
      uStack_c0 = uVar9;
      puStack_bc = puVar5;
    }
    puVar15 = puVar5;
    if (puVar19 != puVar3) {
      if ((uVar9 - 1 < 6) || ((uint)((int)puVar5 - (int)((int)puVar3 + 1)) < 3)) {
        puVar13 = (undefined1 *)((int)puVar3 + -1);
        puVar15 = (undefined4 *)(uVar9 + (int)puVar5);
        do {
          puVar13 = puVar13 + 1;
          puVar3 = (undefined4 *)((int)puVar5 + 1);
          *(undefined1 *)puVar5 = *puVar13;
          puVar5 = puVar3;
        } while (puVar3 != puVar15);
      }
      else {
        uVar7 = uVar9 & 0xfffffffc;
        puVar21 = (undefined4 *)(uVar7 + (int)puVar5);
        puVar15 = puVar3;
        puVar10 = puVar5;
        do {
          puVar11 = puVar10 + 1;
          *puVar10 = *puVar15;
          puVar15 = puVar15 + 1;
          puVar10 = puVar11;
        } while (puVar21 != puVar11);
        if (uVar7 == uVar9) {
          puVar15 = (undefined4 *)((int)puVar5 + uVar7);
        }
        else {
          *(undefined1 *)puVar21 = *(undefined1 *)((int)puVar3 + (uVar9 & 0xfffffffc));
          if (puVar19 == (undefined4 *)((int)puVar3 + uVar7 + 1)) {
            puVar15 = (undefined4 *)(uVar9 + (int)puVar5);
          }
          else {
            puVar15 = (undefined4 *)(uVar9 + (int)puVar5);
            *(undefined1 *)((int)puVar21 + 1) = *(undefined1 *)((int)puVar3 + uVar7 + 1);
            if (puVar19 != (undefined4 *)((int)puVar3 + uVar7 + 2)) {
              *(undefined1 *)((int)puVar21 + 2) = *(undefined1 *)((int)puVar3 + uVar7 + 2);
            }
          }
        }
      }
    }
    *(undefined1 *)puVar15 = 0;
    puVar12 = (uint *)param_2[1];
    if (puVar12 < (uint *)param_2[2]) {
      if (puVar12 != (uint *)0x0) {
        *puVar12 = (uint)auStack_c4;
        puVar12[1] = uStack_c0;
        puVar12[2] = (uint)puStack_bc;
        param_2[1] = puVar12 + 3;
        goto LAB_0c4a5efe;
      }
      param_2[1] = 0xc;
    }
    else {
      puVar17 = (uint *)*param_2;
      uVar9 = (int)puVar12 - (int)puVar17;
      uVar7 = ((int)uVar9 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar7) {
LAB_0c4a62bc:
        FUN_0ca47fd4();
        (&stack0x000001c8)[uVar9] = (char)uVar9;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar18 = (int)param_2[2] - (int)puVar17;
      iVar6 = (int)uVar18 >> 2;
      if (uVar18 < 0x7fffffed) {
        if ((uint)(iVar6 * 0x55555556) < uVar7) {
          iVar6 = uVar9 + 0xc;
          goto LAB_0c4a6094;
        }
        if (iVar6 * 0x55555556 != 0) {
          iVar6 = iVar6 * 8;
          goto LAB_0c4a6094;
        }
        iVar4 = 0;
        iVar6 = 0;
      }
      else {
        iVar6 = -4;
LAB_0c4a6094:
        iVar4 = FUN_0c9c1e5c(iVar6);
        puVar17 = (uint *)*param_2;
        puVar12 = (uint *)param_2[1];
        iVar6 = iVar4 + iVar6;
      }
      puVar22 = (uint *)(iVar4 + uVar9);
      if (puVar22 != (uint *)0x0) {
        *puVar22 = (uint)auStack_c4;
        puVar22[1] = uStack_c0;
        puVar22[2] = (uint)puStack_bc;
        auStack_c4 = (undefined1  [4])0x0;
        uStack_c0 = 0;
        puStack_bc = (undefined4 *)0x0;
      }
      puVar16 = puVar12;
      puVar20 = puVar22;
      if (puVar12 == puVar17) {
        *param_2 = puVar22;
        param_2[1] = puVar22 + 3;
        iVar4 = param_2[2];
        param_2[2] = iVar6;
LAB_0c4a6286:
        if (puVar17 != (uint *)0x0) goto LAB_0c4a613c;
      }
      else {
        do {
          puVar14 = puVar16 + -3;
          uVar9 = *puVar14;
          uVar7 = puVar16[-2];
          uVar18 = puVar16[-1];
          puVar16[-3] = 0;
          puVar20[-3] = uVar9;
          puVar20[-2] = uVar7;
          puVar20[-1] = uVar18;
          puVar16[-2] = 0;
          puVar16[-1] = 0;
          puVar16 = puVar14;
          puVar20 = puVar20 + -3;
        } while (puVar17 != puVar14);
        iVar1 = -0xc - (int)puVar17;
        puVar17 = (uint *)*param_2;
        puVar16 = (uint *)param_2[1];
        iVar4 = param_2[2];
        *param_2 = puVar22 + ((((uint)((int)puVar12 + iVar1) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) *
                             -3;
        param_2[1] = puVar22 + 3;
        param_2[2] = iVar6;
        if (puVar17 == puVar16) goto LAB_0c4a6286;
        do {
          while (puVar12 = puVar16 + -3, (int)((uint)(byte)*puVar12 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar16[-1],*puVar12 & 0xfffffffe);
            puVar16 = puVar12;
            if (puVar12 == puVar17) goto LAB_0c4a613c;
          }
          puVar16 = puVar12;
        } while (puVar12 != puVar17);
LAB_0c4a613c:
        FUN_0c9c1eac(puVar17,iVar4 - (int)puVar17);
      }
    }
    if ((auStack_c4[0] & 1) != 0) {
      FUN_0c9c1eac(puStack_bc,(uint)auStack_c4 & 0xfffffffe);
    }
  } while( true );
}


