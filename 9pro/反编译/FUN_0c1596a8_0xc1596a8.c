// FUN_0c1596a8 @ 0xc1596a8  (thumb)

undefined8 FUN_0c1596a8(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined4 extraout_r1;
  undefined4 *puVar3;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int unaff_r4;
  undefined4 *puVar10;
  int unaff_r5;
  uint unaff_r6;
  int *piVar11;
  int unaff_r7;
  int iVar12;
  byte *pbVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  
  if (unaff_r4 == -1) {
    uVar2 = *(ushort *)(unaff_r5 + 6);
    *(int *)(unaff_r7 + 0x58) = unaff_r5;
    if (uVar2 == 0xd) {
      uVar8 = (uint)*(ushort *)(*(int *)(unaff_r5 + 0x28) + 0x30);
      *(int *)(unaff_r7 + 0x98) = *(int *)(unaff_r5 + 0x28);
      if (((int)uVar8 <= *(int *)(unaff_r7 + 0x160)) && ((unaff_r6 & 2) == 0)) {
        uVar8 = 0;
      }
      iVar6 = *(ushort *)(*(int *)(unaff_r7 + 0x98) + 0x32) + uVar8 +
              (uint)*(ushort *)(*(int *)(unaff_r7 + 0x98) + 0x36);
      if ((uint)(unaff_r7 + iVar6 * -8) < *(uint *)(*(int *)(unaff_r7 + 0x88) + 0x78)) {
        uVar15 = FUN_0c1509d8();
        return uVar15;
      }
      bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x98) + 0x18);
      *(int *)(unaff_r7 + 0xe0) = unaff_r5;
      *(undefined4 *)(unaff_r7 + 0xe4) = 0xffffffff;
      *(uint *)(unaff_r7 + 0x100) = (uint)bVar1;
      *(undefined4 *)(unaff_r7 + 0xfc) = *(undefined4 *)(unaff_r7 + 0x160);
      *(int *)(unaff_r7 + 0xf0) = unaff_r7 + 0xf0;
      *(int *)(unaff_r7 + 0xf4) = unaff_r7 + 0xf0;
      *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r5 + 0x2c);
      *(undefined1 **)(unaff_r7 + 0x7c) = &stack0x00000028 + iVar6 * -8;
      if (uVar8 == 0) {
        uVar4 = *(undefined4 *)(unaff_r7 + 0x164);
      }
      else {
        uVar7 = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x98) + 0x30);
        if ((int)*(uint *)(unaff_r7 + 0x160) <= (int)uVar7) {
          uVar7 = *(uint *)(unaff_r7 + 0x160);
        }
        iVar6 = 0;
        puVar10 = (undefined4 *)(*(int *)(unaff_r7 + 0x164) + -8);
        puVar3 = (undefined4 *)(*(int *)(unaff_r7 + 0x7c) + -8);
        while (iVar6 < (int)uVar7) {
          piVar11 = (int *)puVar10[2];
          iVar6 = iVar6 + 1;
          uVar5 = puVar10[3];
          if (0xfffffff4 < uVar5) {
            *piVar11 = *piVar11 + 1;
          }
          puVar3[2] = piVar11;
          puVar3[3] = uVar5;
          puVar10 = puVar10 + 2;
          puVar3 = puVar3 + 2;
        }
        uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
        puVar10 = (undefined4 *)(*(int *)(unaff_r7 + 0x7c) + uVar7 * 8);
        for (; uVar5 = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x98) + 0x30), (int)uVar7 < (int)uVar5;
            uVar7 = uVar7 + 1) {
          *puVar10 = 0;
          puVar10[1] = 3;
          puVar10 = puVar10 + 2;
        }
        uVar4 = *(undefined4 *)(unaff_r7 + 0x7c);
        *(uint *)(unaff_r7 + 0xfc) = uVar5;
      }
      *(undefined4 *)(unaff_r7 + 0x90) = uVar4;
      iVar6 = *(int *)(unaff_r7 + 0x7c) + uVar8 * 8;
      *(int *)(unaff_r7 + 0x9c) = iVar6;
      *(int *)(unaff_r7 + 0xec) = iVar6;
      *(undefined4 *)(unaff_r7 + 0xe8) = *(undefined4 *)(unaff_r7 + 0x90);
      puVar10 = (undefined4 *)(*(int *)(unaff_r7 + 0x9c) + -8);
      for (iVar6 = 0; uVar8 = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x98) + 0x32),
          iVar6 < (int)uVar8; iVar6 = iVar6 + 1) {
        puVar10[2] = 0;
        puVar10[3] = 3;
        puVar10 = puVar10 + 2;
      }
      *(uint *)(unaff_r7 + 0x54) = *(int *)(unaff_r7 + 0x9c) + uVar8 * 8;
      pbVar13 = *(byte **)(*(int *)(unaff_r7 + 0x98) + 0x1c);
      *(undefined4 *)(unaff_r7 + 0xd8) = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x8c);
      *(int *)(*(int *)(unaff_r7 + 0x88) + 0x8c) = unaff_r7 + 0xd8;
      *(int *)(unaff_r7 + 0x94) = unaff_r7 + 0xd8;
      goto LAB_0c159714;
    }
    UNRECOVERED_JUMPTABLE =
         *(code **)((uint)uVar2 * 0x18 + *(int *)(*(int *)(unaff_r7 + 0x88) + 0x44) + 0x10);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      uVar15 = (*UNRECOVERED_JUMPTABLE)();
      return uVar15;
    }
  }
  else if ((int)(unaff_r6 << 0x1d) < 0) {
    *(int *)(unaff_r7 + 0x94) = unaff_r5 + 0x10;
    iVar6 = *(int *)(unaff_r5 + 0x18);
    puVar10 = *(undefined4 **)(unaff_r5 + 0x3c);
    *(int *)(unaff_r7 + 0x58) = iVar6;
    iVar6 = *(int *)(iVar6 + 0x28);
    pbVar13 = *(byte **)(unaff_r5 + 0x30);
    uVar14 = *(undefined4 *)(iVar6 + 0x38);
    *(int *)(unaff_r7 + 0x98) = iVar6;
    *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(*(int *)(unaff_r7 + 0x58) + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r5 + 0x20);
    *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r5 + 0x24);
    iVar6 = *(int *)(unaff_r7 + 0x9c);
    uVar2 = *(ushort *)(*(int *)(unaff_r7 + 0x98) + 0x32);
    *(undefined4 *)(unaff_r5 + 0x3c) = param_1;
    *(uint *)(unaff_r7 + 0x54) = iVar6 + (uint)uVar2 * 8;
    uVar4 = *(undefined4 *)(unaff_r7 + 0x94);
    *(undefined4 *)(unaff_r5 + 0x10) = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x8c);
    *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x8c) = uVar4;
    if (*(int *)(unaff_r5 + 0xc) != 0) {
      *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x7c);
      iVar6 = *(int *)(*(int *)(unaff_r7 + 0x88) + 0x80);
      if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) == -1) && (*(short *)(iVar6 + 6) == 3)) {
        iVar6 = *(int *)(iVar6 + 0x18);
        param_2 = 0x1fffffff;
        for (uVar8 = *(uint *)(iVar6 + (*(uint *)(iVar6 + 0x20) & 0x37) * -4 + -4); uVar8 != 0;
            uVar8 = *(uint *)(iVar6 + 0x38 + (uVar8 + 0x1fffffff) * 8) & 0x3ffffff) {
          if (*(int *)(iVar6 + 0x38 + (uVar8 + 0x1fffffff) * 8 + 4) == 0x37) goto LAB_0c159bb6;
        }
        *(byte **)(*(int *)(unaff_r7 + 0x94) + 0x20) = pbVar13;
        FUN_0c1504b0(uVar14,0x1fffffff,*(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x80),
                     *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x84));
        param_2 = extraout_r1;
      }
LAB_0c159bb6:
      puVar3 = puVar10;
      if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) != -1) ||
         ((*(uint *)(*(int *)(*(int *)(unaff_r7 + 0x88) + 0x80) + 4) & 0xffff2000) != 0x32000)) {
        while (puVar10 = puVar3, *(undefined4 **)(unaff_r7 + 0x54) < puVar10) {
          iVar12 = puVar10[-1];
          iVar6 = puVar10[-2];
          FUN_0c14c0d0(uVar14,param_2,iVar6,iVar12);
          param_2 = extraout_r1_00;
          puVar3 = puVar10 + -2;
          if (iVar12 == 5) {
            if (iVar6 != 0) {
              iVar12 = *(int *)(unaff_r7 + 0x88);
              uVar4 = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x84);
              puVar10[-2] = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x80);
              puVar10[-1] = uVar4;
              *(undefined4 *)(iVar12 + 0x80) = 0;
              *(undefined4 *)(iVar12 + 0x84) = 2;
              pbVar13 = (byte *)(*(int *)(*(int *)(unaff_r7 + 0x98) + 0x1c) + iVar6);
              goto LAB_0c159714;
            }
            FUN_0c14c0d0(uVar14,extraout_r1_00,puVar10[-4],puVar10[-3]);
            FUN_0c1530bc(uVar14,extraout_r1_01,puVar10[-6],puVar10[-5]);
            param_2 = extraout_r1_02;
            puVar3 = puVar10 + -4;
          }
        }
      }
      bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x98) + 0x19);
      uVar8 = bVar1 & 0x30;
      if ((bVar1 & 0x30) == 0) {
        if (*(int *)(*(int *)(unaff_r7 + 0x94) + 0x1c) != *(int *)(unaff_r7 + 0x94) + 0x18) {
          FUN_0c153328(*(undefined4 *)(unaff_r7 + 0x88),*(undefined4 *)(unaff_r7 + 0x94));
        }
        while (*(undefined4 **)(unaff_r7 + 0x7c) < puVar10) {
          puVar3 = *(undefined4 **)(unaff_r7 + 0x7c);
          uVar4 = *puVar3;
          uVar9 = puVar3[1];
          *(undefined4 **)(unaff_r7 + 0x7c) = puVar3 + 2;
          FUN_0c14c0d0(uVar14,puVar3 + 2,uVar4,uVar9);
        }
      }
      else {
        uVar8 = 0;
        iVar6 = *(int *)(unaff_r7 + 0x94);
        *(byte **)(iVar6 + 0x20) = pbVar13;
        *(undefined4 **)(iVar6 + 0x2c) = puVar10;
      }
      *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x8c) = **(undefined4 **)(unaff_r7 + 0x94);
      return CONCAT44(6,uVar8);
    }
    *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x7c);
LAB_0c159714:
    UNRECOVERED_JUMPTABLE = *(code **)((uint)*pbVar13 * 4 + 0x2c662160);
    *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 100) + -2;
    iVar6 = *(int *)(unaff_r7 + 0x164) + *(int *)(unaff_r7 + 0x160) * 8;
    *(int *)(unaff_r7 + 4) = iVar6;
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar15 = (*UNRECOVERED_JUMPTABLE)(*(int *)(unaff_r7 + 0x160),iVar6,pbVar13 + 1);
    return uVar15;
  }
  uVar15 = FUN_0c14d222();
  return uVar15;
}


