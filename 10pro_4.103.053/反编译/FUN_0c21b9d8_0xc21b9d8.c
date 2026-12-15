// FUN_0c21b9d8 @ 0xc21b9d8  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_0c21b9d8(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,uint param_9,
            undefined4 *param_10,uint param_11)

{
  undefined4 *puVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  undefined4 *puVar6;
  undefined4 *extraout_r1_00;
  code *pcVar7;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 *extraout_r1_03;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  int *piVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  undefined4 auStack_150 [2];
  undefined4 auStack_148 [26];
  int iStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  uint uStack_a4;
  undefined4 auStack_a0 [2];
  int iStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  undefined4 *******pppppppuStack_88;
  undefined4 *******pppppppuStack_84;
  uint uStack_7c;
  uint uStack_78;
  
  uStack_d0 = param_5;
  uStack_cc = param_6;
  iVar9 = *(int *)(param_1 + 0xd8) + -1;
  uStack_d8 = param_7;
  iStack_a8 = *(int *)(param_1 + 0x10);
  uStack_d4 = param_8;
  *(int *)(param_1 + 0xd8) = iVar9;
  iStack_c8 = param_1;
  if ((iVar9 < 1) && (iVar9 = FUN_0c22c420(), iVar9 != 0)) {
    return 0x600000000;
  }
  iVar9 = iStack_a8;
  if (param_4 == -1) {
    iStack_e0 = param_3;
    if (*(ushort *)(param_3 + 6) == 0xd) {
      uVar10 = *(uint *)(param_3 + 0x20);
      uVar11 = (uint)*(ushort *)(uVar10 + 0x28);
      uVar8 = uVar11;
      if (((int)uVar11 <= (int)param_9) && (uVar8 = param_11 & 2, (param_11 & 2) != 0)) {
        uVar8 = uVar11;
      }
      iVar9 = *(ushort *)(uVar10 + 0x2a) + uVar8 + (uint)*(ushort *)(uVar10 + 0x2e);
      uStack_a4 = uVar10;
      if ((uint)((int)auStack_150 + (iVar9 * -2 + 2) * 4 + 8U) < *(uint *)(iStack_a8 + 0x78)) {
        uVar18 = FUN_0c22c384(iStack_c8,0x2cbbcd90);
        return uVar18;
      }
      uVar12 = *(undefined4 *)(param_3 + 0x24);
      bVar2 = *(byte *)(uVar10 + 0x10);
      uStack_7c = param_9;
      puVar17 = (undefined4 *)((int)auStack_150 + (iVar9 * -2 + 2) * 4 + 8U);
      if (uVar8 == 0) {
        puStack_b4 = param_10;
      }
      else {
        uStack_7c = (uint)*(ushort *)(uVar10 + 0x28);
        if ((int)uStack_7c <= (int)param_9) {
          param_9 = uStack_7c;
        }
        if ((int)param_9 < 1) {
          param_9 = 0;
        }
        else {
          param_10 = param_10 + -2;
          puVar6 = param_10;
          puVar14 = (undefined4 *)((int)auStack_150 + iVar9 * 0xfffffff8U + 8U);
          do {
            while( true ) {
              puVar1 = puVar6 + 2;
              piVar16 = (int *)*puVar1;
              uVar11 = puVar6[3];
              puVar6 = puVar1;
              if (uVar11 < 0xfffffff5) break;
              *piVar16 = *piVar16 + 1;
              puVar14[2] = piVar16;
              puVar14[3] = uVar11;
              puVar14 = puVar14 + 2;
              if (param_10 + param_9 * 2 == puVar1) goto LAB_0c21c422;
            }
            puVar14[2] = piVar16;
            puVar14[3] = uVar11;
            puVar14 = puVar14 + 2;
          } while (param_10 + param_9 * 2 != puVar1);
LAB_0c21c422:
          uStack_7c = (uint)*(ushort *)(uVar10 + 0x28);
        }
        puStack_b4 = puVar17;
        if ((int)param_9 < (int)uStack_7c) {
          puVar6 = puVar17 + (param_9 + 0x1fffffff) * 2;
          do {
            puVar6[2] = 0;
            puVar6[3] = 3;
            uStack_7c = (uint)*(ushort *)(uVar10 + 0x28);
            param_9 = param_9 + 1;
            puVar6 = puVar6 + 2;
          } while ((int)param_9 < (int)uStack_7c);
        }
      }
      puStack_ac = puVar17 + uVar8 * 2;
      puStack_90 = puStack_b4;
      puStack_dc = puStack_ac;
      if (*(short *)(uVar10 + 0x2a) != 0) {
        iVar9 = 0;
        puVar6 = puStack_ac + -2;
        do {
          puVar6[2] = 0;
          puVar6[3] = 3;
          iVar9 = iVar9 + 1;
          puVar6 = puVar6 + 2;
        } while (iVar9 < (int)(uint)*(ushort *)(uVar10 + 0x2a));
        puStack_dc = puStack_ac + (uint)*(ushort *)(uVar10 + 0x2a) * 2;
      }
      puStack_b0 = auStack_a0;
      auStack_a0[0] = *(undefined4 *)(iStack_a8 + 0x8c);
      pbVar15 = *(byte **)(uVar10 + 0x14);
      *(undefined4 **)(iStack_a8 + 0x8c) = auStack_a0;
      uStack_94 = 0xffffffff;
      uStack_c4 = uVar12;
      puStack_b8 = puVar17;
      iStack_98 = param_3;
      puStack_8c = puStack_ac;
      pppppppuStack_88 = &pppppppuStack_88;
      pppppppuStack_84 = &pppppppuStack_88;
      uStack_78 = (uint)bVar2;
LAB_0c21bb0e:
                    /* WARNING: Could not recover jumptable at 0x0c21bb1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar18 = (**(code **)((uint)*pbVar15 * 4 + 0x2cd87e9c))();
      return uVar18;
    }
    pcVar7 = *(code **)(*(int *)(iStack_a8 + 0x44) + (uint)*(ushort *)(param_3 + 6) * 0x18 + 0x10);
    if (pcVar7 != (code *)0x0) {
      uVar18 = (*pcVar7)(iStack_c8,pcVar7,param_3,0xffffffff);
      return uVar18;
    }
LAB_0c21c532:
    uVar18 = FUN_0c22687c(iStack_c8,0x2cbe1cf0);
    return uVar18;
  }
  if (-1 < (int)(param_11 << 0x1d)) goto LAB_0c21c532;
  iStack_e0 = *(int *)(param_3 + 0x40);
  puVar17 = *(undefined4 **)(param_3 + 100);
  uStack_a4 = *(uint *)(iStack_e0 + 0x20);
  uStack_c4 = *(undefined4 *)(iStack_e0 + 0x24);
  uVar12 = *(undefined4 *)(uStack_a4 + 0x30);
  uVar3 = *(ushort *)(uStack_a4 + 0x2a);
  *(undefined4 *)(param_3 + 100) = 0;
  puStack_ac = *(undefined4 **)(param_3 + 0x4c);
  *(undefined4 *)(param_3 + 0x38) = *(undefined4 *)(iStack_a8 + 0x8c);
  puStack_b0 = (undefined4 *)(param_3 + 0x38);
  puStack_dc = puStack_ac + (uint)uVar3 * 2;
  pbVar15 = *(byte **)(param_3 + 0x58);
  puStack_b8 = *(undefined4 **)(param_3 + 0x48);
  *(undefined4 **)(iStack_a8 + 0x8c) = puStack_b0;
  puStack_b4 = puStack_b8;
  if (*(int *)(param_3 + 0x1c) == 0) goto LAB_0c21bb0e;
  iVar13 = *(int *)(iStack_a8 + 0x80);
  iVar5 = iStack_a8;
  puVar6 = puVar17;
  if (*(int *)(iStack_a8 + 0x84) == -1) {
    if (*(short *)(iVar13 + 6) == 3) {
      iVar4 = *(int *)(iVar13 + 0x10);
      iVar5 = iVar4 + 0x30;
      for (uVar8 = *(uint *)(iVar4 + ~((*(uint *)(iVar4 + 0x18) & 0x37) << 2 ^ 3)); uVar8 != 0;
          uVar8 = *(uint *)(iVar5 + (uVar8 + 0x1fffffff) * 8) & 0x3ffffff) {
        if (*(int *)(iVar5 + (uVar8 + 0x1fffffff) * 8 + 4) == 0x37) goto LAB_0c21c206;
      }
      *(byte **)(param_3 + 0x58) = pbVar15;
      uStack_c0 = *(undefined4 *)(iStack_a8 + 0x80);
      uStack_bc = *(undefined4 *)(iStack_a8 + 0x84);
      FUN_0c225c98(uVar12);
      iVar13 = *(int *)(iVar9 + 0x80);
      iVar5 = extraout_r1_02;
      if (*(int *)(iVar9 + 0x84) != -1) goto LAB_0c21c24a;
    }
LAB_0c21c206:
    if ((*(uint *)(iVar13 + 4) & 0xffff2000) == 0x32000) goto LAB_0c21c216;
  }
LAB_0c21c24a:
  while (puVar17 = puVar6, puStack_dc < puVar17) {
    iVar13 = puVar17[-2];
    iVar9 = puVar17[-1];
    FUN_0c214a60(uVar12,iVar5,iVar13,iVar9);
    iVar5 = extraout_r1;
    puVar6 = puVar17 + -2;
    if (iVar9 == 5) {
      if (iVar13 != 0) {
        uVar12 = *(undefined4 *)(iStack_a8 + 0x84);
        puVar17[-2] = *(undefined4 *)(iStack_a8 + 0x80);
        puVar17[-1] = uVar12;
        *(undefined4 *)(iStack_a8 + 0x80) = 0;
        *(undefined4 *)(iStack_a8 + 0x84) = 2;
        pbVar15 = (byte *)(*(int *)(uStack_a4 + 0x14) + iVar13);
        goto LAB_0c21bb0e;
      }
      FUN_0c214a60(uVar12,extraout_r1,puVar17[-4],puVar17[-3]);
      FUN_0c226a98(uVar12,1,puVar17[-6],puVar17[-5]);
      iVar5 = extraout_r1_01;
      puVar6 = puVar17 + -4;
    }
  }
LAB_0c21c216:
  uVar8 = *(byte *)(uStack_a4 + 0x11) & 0x30;
  if ((*(byte *)(uStack_a4 + 0x11) & 0x30) == 0) {
    uStack_c0 = 6;
    puVar6 = (undefined4 *)puStack_b0[7];
    puVar14 = puStack_b8;
    if (puVar6 != puStack_b0 + 6) {
      uStack_a4 = uVar8;
      FUN_0c216a04(iStack_a8,puStack_b0);
      puVar6 = extraout_r1_03;
      puVar14 = puStack_b8;
      uVar8 = uStack_a4;
    }
    for (; puVar14 < puVar17; puVar14 = puVar14 + 2) {
      FUN_0c214a60(uVar12,puVar6,*puVar14,puVar14[1]);
      puVar6 = extraout_r1_00;
    }
  }
  else {
    uVar8 = 0;
    uStack_c0 = 6;
    puStack_b0[8] = pbVar15;
    puStack_b0[0xb] = puVar17;
  }
  *(undefined4 *)(iStack_a8 + 0x8c) = *puStack_b0;
  return CONCAT44(uStack_c0,uVar8);
}


