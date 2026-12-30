// FUN_0c212158 @ 0xc212158  (thumb)

void FUN_0c212158(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 uVar3;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r1_16;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar7 = *(int *)(param_1 + 0x10);
  if ((*(uint *)(iVar7 + 0x40) < 0x2b) || (*(int *)(*(int *)(iVar7 + 0x44) + 0x3f0) == 0)) {
    iVar4 = 0x2a;
    puVar5 = (undefined4 *)0x2cce7c08;
    do {
      uStack_38 = puVar5[1];
      uStack_34 = puVar5[2];
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_3c = 0;
      iVar2 = FUN_0c1b3828(iVar7,iVar4,&uStack_3c,*puVar5);
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 3;
      if (iVar2 < 0) break;
    } while (iVar4 != 0x33);
    *(undefined **)(*(int *)(iVar7 + 0x44) + 0x418) = &UNK_0c2943a9;
    *(undefined **)(*(int *)(iVar7 + 0x44) + 0x430) = &UNK_0c2943a9;
    *(undefined **)(*(int *)(iVar7 + 0x44) + 0x448) = &UNK_0c2b5bf9;
    *(undefined **)(*(int *)(iVar7 + 0x44) + 0x460) = &UNK_0c2b5b69;
    param_2 = *(int *)(iVar7 + 0x44);
    *(undefined **)(param_2 + 0x478) = &UNK_0c2b5b69;
    *(undefined **)(*(int *)(iVar7 + 0x44) + 0x4a8) = &UNK_0c2a2be5;
  }
  iVar7 = *(int *)(param_1 + 0x28);
  uVar11 = FUN_0c1e167c(param_1,param_2,*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 0xc),1);
  *(undefined8 *)(iVar7 + 0x150) = uVar11;
  FUN_0c210518(param_1,4,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x150),
               *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x154),0x2cce7d18,4);
  uVar12 = FUN_0c1e81f0(param_1,&UNK_0c2a8781,0x2cc8c7e0,1,2,0,*(undefined4 *)(param_1 + 0x30),
                        *(undefined4 *)(param_1 + 0x34));
  uVar14 = (undefined4)(uVar12 >> 0x20);
  piVar1 = (int *)uVar12;
  if (0xfffffff4ffffffff < uVar12) {
    *piVar1 = *piVar1 + 1;
  }
  *(ulonglong *)(param_1 + 0x50) = uVar12;
  uVar13 = 7;
  FUN_0c210518(param_1,7,piVar1,uVar14,0x2cce7d58,7);
  FUN_0c1d7698(param_1,0x2cc8c7e0,piVar1,uVar14,0x2cc8c7e0,uVar13,
               *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x150),
               *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x154));
  iVar7 = *(int *)(param_1 + 0x28);
  uVar11 = FUN_0c1e167c(param_1,extraout_r1,*(undefined4 *)(param_1 + 0x30),
                        *(undefined4 *)(param_1 + 0x34),1);
  *(undefined8 *)(iVar7 + 0x168) = uVar11;
  uVar12 = FUN_0c1e9c78(param_1,&UNK_0c2b932d,0x2cb3cce0,1,2,uVar13,*(undefined4 *)(param_1 + 0x38),
                        *(undefined4 *)(param_1 + 0x3c));
  uVar13 = (undefined4)(uVar12 >> 0x20);
  piVar1 = (int *)uVar12;
  uVar14 = 1;
  FUN_0c210518(param_1,uVar13,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x168),
               *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x16c),0x2cce7d08,1);
  piVar6 = *(int **)(*(int *)(param_1 + 0x28) + 0x168);
  uVar8 = *(uint *)(*(int *)(param_1 + 0x28) + 0x16c);
  if (uVar8 < 0xfffffff5) {
    FUN_0c1c86a8(param_1,extraout_r1_00,piVar1,uVar13,0x3d,uVar14,piVar6,uVar8,0,3,0,3,0x2700);
  }
  else {
    *piVar6 = *piVar6 + 1;
    FUN_0c1c86a8(param_1,extraout_r1_00,piVar1,uVar13,0x3d,uVar14,piVar6,uVar8,0,3,0,3,0x2700);
    iVar7 = *piVar6;
    *piVar6 = iVar7 + -1;
    if (iVar7 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1_01,piVar6,uVar8);
    }
  }
  if (uVar12 < 0xfffffff500000000) {
    FUN_0c1c86a8(param_1,0x2701,piVar6,uVar8,0x3e,uVar14,uVar12,0,3,0,3,0x2701);
    uVar14 = extraout_r1_12;
  }
  else {
    *piVar1 = *piVar1 + 1;
    FUN_0c1c86a8(param_1,0x2701,piVar6,uVar8,0x3e,uVar14,uVar12,0,3,0,3,0x2701);
    iVar4 = *piVar1;
    iVar7 = iVar4 + -1;
    *piVar1 = iVar7;
    if (iVar7 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1_02,piVar1,uVar13);
      iVar4 = *piVar1 + -1;
      *piVar1 = iVar4;
      uVar14 = extraout_r1_13;
    }
    else {
      iVar4 = iVar4 + -2;
      *piVar1 = iVar4;
      uVar14 = extraout_r1_02;
    }
    if (iVar4 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar14,piVar1,uVar13);
      uVar14 = extraout_r1_14;
    }
  }
  uVar11 = FUN_0c1e167c(param_1,uVar14,*(undefined4 *)(*(int *)(param_1 + 0x28) + 8),
                        *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc),1);
  uVar14 = (undefined4)((ulonglong)uVar11 >> 0x20);
  *(undefined8 *)(param_1 + 0xa0) = uVar11;
  FUN_0c210518(param_1,uVar14,(int)uVar11,uVar14,0x2cce7cf8,1);
  iVar7 = *(int *)(param_1 + 0x28);
  uVar11 = FUN_0c1e167c(param_1,extraout_r1_03,*(undefined4 *)(param_1 + 0xa0),
                        *(undefined4 *)(param_1 + 0xa4),1);
  *(undefined8 *)(iVar7 + 0x180) = uVar11;
  FUN_0c210518(param_1,0x2cce7cc8,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x180),
               *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x184),0x2cce7cc8,3);
  iVar7 = *(int *)(param_1 + 0x28);
  uVar11 = FUN_0c1e167c(param_1,extraout_r1_04,*(undefined4 *)(param_1 + 0xa0),
                        *(undefined4 *)(param_1 + 0xa4),1);
  *(undefined8 *)(iVar7 + 400) = uVar11;
  uVar14 = 4;
  FUN_0c210518(param_1,0x2cce7c78,*(undefined4 *)(*(int *)(param_1 + 0x28) + 400),
               *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x194),0x2cce7c78,4);
  iVar7 = *(int *)(param_1 + 0x28);
  uVar11 = FUN_0c1e167c(param_1,extraout_r1_05,*(undefined4 *)(param_1 + 0x30),
                        *(undefined4 *)(param_1 + 0x34),1);
  *(undefined8 *)(iVar7 + 0x188) = uVar11;
  uVar12 = FUN_0c1e9c78(param_1,&UNK_0c2b932d,0x2cb3ccf0,1,3,uVar14,*(undefined4 *)(param_1 + 0x38),
                        *(undefined4 *)(param_1 + 0x3c));
  uVar13 = (undefined4)(uVar12 >> 0x20);
  piVar1 = (int *)uVar12;
  uVar14 = 1;
  FUN_0c210518(param_1,uVar13,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x188),
               *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x18c),0x2cce7cb8,1);
  iVar7 = *(int *)(param_1 + 0x28);
  piVar9 = *(int **)(iVar7 + 400);
  uVar10 = *(uint *)(iVar7 + 0x194);
  piVar6 = *(int **)(iVar7 + 0x188);
  uVar8 = *(uint *)(iVar7 + 0x18c);
  if (uVar10 < 0xfffffff5) {
    FUN_0c1c86a8(param_1,extraout_r1_06,piVar6,uVar8,0x3d,uVar14,piVar9,uVar10,0x300000000,
                 0x300000000,0x2701);
  }
  else {
    *piVar9 = *piVar9 + 1;
    FUN_0c1c86a8(param_1,0x2701,piVar6,uVar8,0x3d,uVar14,piVar9,uVar10,0x300000000,0x300000000,
                 0x2701);
    iVar7 = *piVar9;
    *piVar9 = iVar7 + -1;
    if (iVar7 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1_07,piVar9,uVar10);
    }
  }
  if (uVar8 < 0xfffffff5) {
    FUN_0c1c86a8(param_1,0x2701,piVar9,uVar10,0x3e,uVar14,piVar6,uVar8,0,3,0,3,0x2701);
    uVar3 = extraout_r1_11;
  }
  else {
    iVar7 = *piVar6;
    *piVar6 = iVar7 + 1;
    FUN_0c1c86a8(param_1,iVar7 + 1,piVar9,uVar10,0x3e,uVar14,piVar6,uVar8,0x300000000,0x300000000,
                 0x2701);
    iVar7 = *piVar6;
    *piVar6 = iVar7 + -1;
    uVar3 = extraout_r1_08;
    if (iVar7 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1_08,piVar6,uVar8);
      uVar3 = extraout_r1_15;
    }
  }
  piVar6 = *(int **)(*(int *)(param_1 + 0x28) + 0x188);
  uVar8 = *(uint *)(*(int *)(param_1 + 0x28) + 0x18c);
  if (uVar8 < 0xfffffff5) {
    FUN_0c1c86a8(param_1,uVar3,piVar1,uVar13,0x3d,uVar14,piVar6,uVar8,0,3,0,3,0x2700);
  }
  else {
    *piVar6 = *piVar6 + 1;
    FUN_0c1c86a8(param_1,uVar3,piVar1,uVar13,0x3d,uVar14,piVar6,uVar8,0,3,0,3,0x2700);
    iVar7 = *piVar6;
    *piVar6 = iVar7 + -1;
    if (iVar7 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1_09,piVar6,uVar8);
    }
  }
  if (0xfffffff4ffffffff < uVar12) {
    *piVar1 = *piVar1 + 1;
    FUN_0c1c86a8(param_1,0x2701,piVar6,uVar8,0x3e,uVar14,uVar12,0,3,0,3,0x2701);
    iVar4 = *piVar1;
    iVar7 = iVar4 + -1;
    *piVar1 = iVar7;
    if (iVar7 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1_10,piVar1,uVar13);
      iVar4 = *piVar1 + -1;
      *piVar1 = iVar4;
      uVar14 = extraout_r1_16;
    }
    else {
      iVar4 = iVar4 + -2;
      *piVar1 = iVar4;
      uVar14 = extraout_r1_10;
    }
    if (0 < iVar4) {
      return;
    }
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar14,piVar1,uVar13);
    return;
  }
  FUN_0c1c86a8(param_1,0x2701,piVar6,uVar8,0x3e,uVar14,uVar12,0,3,0,3,0x2701);
  return;
}


