// sports_page_montion_recording @ 0xc159668  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined8
sports_page_montion_recording
          (int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,int param_6,
          undefined4 param_7,undefined4 param_8,uint param_9,undefined4 *param_10,uint param_11)

{
  ushort uVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 *puVar4;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  byte *pbVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined4 auStack_160 [2];
  undefined4 *apuStack_158 [5];
  int iStack_144;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  int iStack_ec;
  undefined4 *puStack_d4;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined4 *puStack_b4;
  undefined4 auStack_78 [2];
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined4 *******pppppppuStack_60;
  undefined4 *******pppppppuStack_5c;
  uint uStack_54;
  uint uStack_50;
  
  uStack_f4 = param_5;
  iStack_ec = param_6;
  uStack_100 = param_7;
  uStack_104 = param_8;
  iStack_c8 = *(int *)(param_1 + 0x18);
  uVar15 = FUN_0c150a38();
  uVar3 = (undefined4)((ulonglong)uVar15 >> 0x20);
  if ((int)uVar15 != 0) {
    return 0x600000000;
  }
  if (param_4 == -1) {
    iStack_f8 = param_3;
    if (*(ushort *)(param_3 + 6) == 0xd) {
      iStack_b8 = *(int *)(param_3 + 0x28);
      uVar7 = (uint)*(ushort *)(iStack_b8 + 0x30);
      if (((int)uVar7 <= (int)param_9) && ((param_11 & 2) == 0)) {
        uVar7 = 0;
      }
      iVar5 = *(ushort *)(iStack_b8 + 0x32) + uVar7 + (uint)*(ushort *)(iStack_b8 + 0x36);
      if ((uint)((int)auStack_160 + (iVar5 * -2 + 2) * 4 + 8U) < *(uint *)(iStack_c8 + 0x78)) {
        uVar15 = FUN_0c1509d8(param_1);
        return uVar15;
      }
      uStack_50 = (uint)*(byte *)(iStack_b8 + 0x18);
      uStack_54 = param_9;
      pppppppuStack_60 = &pppppppuStack_60;
      uStack_c4 = *(undefined4 *)(param_3 + 0x2c);
      puStack_d4 = (undefined4 *)((int)auStack_160 + (iVar5 * -2 + 2) * 4 + 8U);
      puStack_c0 = param_10;
      if (uVar7 != 0) {
        uVar6 = (uint)*(ushort *)(iStack_b8 + 0x30);
        if ((int)param_9 <= (int)(uint)*(ushort *)(iStack_b8 + 0x30)) {
          uVar6 = param_9;
        }
        iVar11 = 0;
        puVar8 = param_10 + -2;
        puVar9 = (undefined4 *)((int)auStack_160 + iVar5 * 0xfffffff8U + 8U);
        while (iVar11 < (int)uVar6) {
          piVar10 = (int *)puVar8[2];
          iVar11 = iVar11 + 1;
          uVar14 = puVar8[3];
          if (0xfffffff4 < uVar14) {
            *piVar10 = *piVar10 + 1;
          }
          puVar9[2] = piVar10;
          puVar9[3] = uVar14;
          puVar8 = puVar8 + 2;
          puVar9 = puVar9 + 2;
        }
        uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
        puVar8 = puStack_d4 + uVar6 * 2;
        for (; uStack_54 = (uint)*(ushort *)(iStack_b8 + 0x30), puStack_c0 = puStack_d4,
            (int)uVar6 < (int)uStack_54; uVar6 = uVar6 + 1) {
          *puVar8 = 0;
          puVar8[1] = 3;
          puVar8 = puVar8 + 2;
        }
      }
      puStack_b4 = puStack_d4 + uVar7 * 2;
      puVar8 = puStack_b4 + -2;
      for (iVar5 = 0; iVar5 < (int)(uint)*(ushort *)(iStack_b8 + 0x32); iVar5 = iVar5 + 1) {
        puVar8[2] = 0;
        puVar8[3] = 3;
        puVar8 = puVar8 + 2;
      }
      puStack_fc = puStack_b4 + (uint)*(ushort *)(iStack_b8 + 0x32) * 2;
      pbVar12 = *(byte **)(iStack_b8 + 0x1c);
      auStack_78[0] = *(undefined4 *)(iStack_c8 + 0x8c);
      puStack_bc = auStack_78;
      *(undefined4 **)(iStack_c8 + 0x8c) = puStack_bc;
      uStack_6c = 0xffffffff;
      iStack_70 = param_3;
      puStack_68 = puStack_c0;
      puStack_64 = puStack_b4;
      pppppppuStack_5c = pppppppuStack_60;
      goto LAB_0c159714;
    }
    pcVar2 = *(code **)((uint)*(ushort *)(param_3 + 6) * 0x18 + *(int *)(iStack_c8 + 0x44) + 0x10);
    if (pcVar2 != (code *)0x0) {
      uVar15 = (*pcVar2)(param_1,pcVar2,param_3,0xffffffff);
      return uVar15;
    }
  }
  else if ((int)(param_11 << 0x1d) < 0) {
    puStack_bc = (undefined4 *)(param_3 + 0x10);
    iStack_f8 = *(int *)(param_3 + 0x18);
    puVar8 = *(undefined4 **)(param_3 + 0x3c);
    iStack_b8 = *(int *)(iStack_f8 + 0x28);
    pbVar12 = *(byte **)(param_3 + 0x30);
    uVar13 = *(undefined4 *)(iStack_b8 + 0x38);
    uStack_c4 = *(undefined4 *)(iStack_f8 + 0x2c);
    puStack_d4 = *(undefined4 **)(param_3 + 0x20);
    puStack_b4 = *(undefined4 **)(param_3 + 0x24);
    uVar1 = *(ushort *)(iStack_b8 + 0x32);
    *(undefined4 *)(param_3 + 0x3c) = 0;
    puStack_fc = puStack_b4 + (uint)uVar1 * 2;
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(iStack_c8 + 0x8c);
    *(undefined4 **)(iStack_c8 + 0x8c) = puStack_bc;
    puStack_c0 = puStack_d4;
    if (*(int *)(param_3 + 0xc) != 0) {
      if ((*(int *)(iStack_c8 + 0x84) == -1) && (*(short *)(*(int *)(iStack_c8 + 0x80) + 6) == 3)) {
        iVar5 = *(int *)(*(int *)(iStack_c8 + 0x80) + 0x18);
        uVar3 = 0x1fffffff;
        for (uVar7 = *(uint *)(iVar5 + (*(uint *)(iVar5 + 0x20) & 0x37) * -4 + -4); uVar7 != 0;
            uVar7 = *(uint *)(iVar5 + 0x38 + (uVar7 + 0x1fffffff) * 8) & 0x3ffffff) {
          if (*(int *)(iVar5 + 0x38 + (uVar7 + 0x1fffffff) * 8 + 4) == 0x37) goto LAB_0c159bb6;
        }
        *(byte **)(param_3 + 0x30) = pbVar12;
        FUN_0c1504b0(uVar13,0x1fffffff,*(undefined4 *)(iStack_c8 + 0x80),
                     *(undefined4 *)(iStack_c8 + 0x84));
        uVar3 = extraout_r1;
      }
LAB_0c159bb6:
      puVar9 = puVar8;
      if ((*(int *)(iStack_c8 + 0x84) != -1) ||
         ((*(uint *)(*(int *)(iStack_c8 + 0x80) + 4) & 0xffff2000) != 0x32000)) {
        while (puVar8 = puVar9, puStack_fc < puVar8) {
          iVar11 = puVar8[-1];
          iVar5 = puVar8[-2];
          FUN_0c14c0d0(uVar13,uVar3,iVar5,iVar11);
          uVar3 = extraout_r1_00;
          puVar9 = puVar8 + -2;
          if (iVar11 == 5) {
            if (iVar5 != 0) {
              uVar3 = *(undefined4 *)(iStack_c8 + 0x84);
              puVar8[-2] = *(undefined4 *)(iStack_c8 + 0x80);
              puVar8[-1] = uVar3;
              *(undefined4 *)(iStack_c8 + 0x80) = 0;
              *(undefined4 *)(iStack_c8 + 0x84) = 2;
              pbVar12 = (byte *)(*(int *)(iStack_b8 + 0x1c) + iVar5);
              goto LAB_0c159714;
            }
            FUN_0c14c0d0(uVar13,extraout_r1_00,puVar8[-4],puVar8[-3]);
            FUN_0c1530bc(uVar13,extraout_r1_01,puVar8[-6],puVar8[-5]);
            uVar3 = extraout_r1_02;
            puVar9 = puVar8 + -4;
          }
        }
      }
      uVar7 = *(byte *)(iStack_b8 + 0x19) & 0x30;
      if ((*(byte *)(iStack_b8 + 0x19) & 0x30) == 0) {
        if ((undefined4 *)puStack_bc[7] != puStack_bc + 6) {
          FUN_0c153328(iStack_c8,puStack_bc);
        }
        while (puStack_d4 < puVar8) {
          puVar4 = puStack_d4 + 2;
          uVar3 = *puStack_d4;
          puVar9 = puStack_d4 + 1;
          puStack_d4 = puVar4;
          FUN_0c14c0d0(uVar13,puVar4,uVar3,*puVar9);
        }
      }
      else {
        uVar7 = 0;
        puStack_bc[8] = pbVar12;
        puStack_bc[0xb] = puVar8;
      }
      *(undefined4 *)(iStack_c8 + 0x8c) = *puStack_bc;
      return CONCAT44(6,uVar7);
    }
LAB_0c159714:
    iStack_144 = iStack_ec + -2;
    apuStack_158[3] = param_10 + param_9 * 2;
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar15 = (**(code **)((uint)*pbVar12 * 4 + 0x2c662160))(param_9,apuStack_158[3],pbVar12 + 1);
    return uVar15;
  }
  uVar15 = FUN_0c14d222(param_1,0x2c663784);
  return uVar15;
}


