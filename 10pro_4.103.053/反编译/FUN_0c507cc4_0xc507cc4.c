// FUN_0c507cc4 @ 0xc507cc4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c507f12) */
/* WARNING: Removing unreachable block (ram,0x0c507fba) */
/* WARNING: Removing unreachable block (ram,0x0c507f18) */

ulonglong FUN_0c507cc4(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar8;
  code *pcVar9;
  uint *puVar10;
  undefined4 *unaff_r6;
  uint uVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  int unaff_r10;
  int iVar15;
  undefined4 uVar16;
  undefined8 *puVar17;
  undefined4 uVar18;
  char cVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  undefined8 uStack_b0;
  undefined1 auStack_98 [4];
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_84;
  uint uStack_80;
  undefined4 *puStack_7c;
  undefined1 *puStack_78;
  uint uStack_74;
  uint uStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [4];
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  puVar17 = (undefined8 *)&uStack_60;
  uStack_4c = param_2;
  FUN_0c4c022c();
  uStack_50 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0x70) + 0x14);
  pcVar9 = *(code **)(**(int **)(*(int *)(param_1 + 0xc) + 0x8c) + 0x28);
  if (pcVar9 != (code *)&UNK_0c4dd431) {
    (*pcVar9)();
  }
  iStack_48 = 0;
  uVar3 = func_0x0c5975d8(uStack_4c);
  if (uVar3 < 0xb) {
    uStack_40 = (undefined4 *)CONCAT31(uStack_40._1_3_,(char)(uVar3 << 1));
    iVar4 = (int)&uStack_40 + 1;
    if (uVar3 != 0) goto LAB_0c507f4e;
  }
  else {
    uVar14 = uVar3 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c9c1e5c(uVar14);
    unaff_r6 = (undefined4 *)(uVar14 | 1);
    uStack_40 = unaff_r6;
    uStack_3c = uVar3;
    iStack_38 = iVar4;
LAB_0c507f4e:
    iVar4 = func_0x0c595e30(iVar4,uStack_4c,uVar3);
  }
  puVar2 = uStack_40;
  *(undefined1 *)(iVar4 + uVar3) = 0;
  iVar8 = *(int *)(param_1 + 0xc);
  uVar3 = (uint)uStack_40 & 1;
  uVar14 = (uint)uStack_40 & 1;
  iVar15 = *(int *)(iVar8 + 0xfc);
  if (((uint)uStack_40 & 1) == 0) {
    uVar7 = (uint)uStack_40 >> 1 & 0x7f;
    uVar13 = uVar7 + 4;
    if (uVar13 < 0xb) goto LAB_0c507d36;
LAB_0c507ef4:
    uVar11 = uVar7 + 0x14 & 0xfffffff0;
    uVar6 = FUN_0c9c1e5c(uVar11);
    uStack_34 = uVar11 | 1;
    uStack_2c = uVar6;
    uStack_30 = uVar13;
  }
  else {
    uVar13 = uStack_3c + 4;
    iVar1 = uStack_3c + 0x15;
    uVar7 = uStack_3c;
    if (0xffffffef < uVar13) goto LAB_0c507fc4;
    if (10 < uVar13) goto LAB_0c507ef4;
LAB_0c507d36:
    uStack_34 = (uVar13 & 0x7f) << 1;
    uVar6 = (int)&uStack_34 + 1;
    uStack_30 = 0;
    uStack_2c = 0;
  }
  unaff_r10 = iStack_38;
  if (((uint)puVar2 & 1) == 0) {
    unaff_r10 = (int)&uStack_40 + 1;
  }
  if (uVar7 != 0) {
    uVar6 = func_0x0c595c58(uVar6,unaff_r10,uVar7);
  }
  unaff_r6 = &uStack_34;
  *(undefined4 *)(uVar6 + uVar7) = uRam2cc26da4;
  *(undefined1 *)(uVar6 + uVar13) = 0;
  uVar13 = FUN_0c3922f0(iVar15,unaff_r6,&iStack_48,0);
  if ((int)(uStack_34 << 0x1f) < 0) {
    uStack_54 = uVar13;
    FUN_0c9c1eac(uStack_2c,uStack_34 & 0xfffffffe);
    uVar13 = uStack_54;
  }
  if (uVar13 != 0) {
    uVar20 = FUN_0c4c16d4(uStack_50,iStack_48,iStack_44,1);
    goto LAB_0c507dfe;
  }
  iVar8 = *(int *)(param_1 + 0xc);
  uVar13 = uVar7 + 3;
  iVar1 = uVar7 + 0x14;
  iVar15 = *(int *)(iVar8 + 0xfc);
  iVar4 = 0;
  if (0xffffffef < uVar13) {
LAB_0c507fc4:
    uVar20 = CONCAT44(puVar2,unaff_r10) & 0x1ffffffff;
    cVar19 = iVar1 < 0;
    uVar18 = 0xc507fc9;
    uVar21 = FUN_0ca47fd4();
    puVar12 = auStack_58;
    uVar3 = uVar13;
    if (cVar19 == '\0') {
      uStack_80 = (uint)((ulonglong)uVar21 >> 0x31);
      *(int *)(uStack_80 + 100) = (int)uVar21;
      uVar7 = *(uint *)(uStack_80 + 0x5c);
      uStack_84 = *(undefined4 *)(uStack_80 + 0x58);
      puVar17 = &uStack_b0;
      puVar12 = auStack_98;
      uVar3 = *(uint *)(*(int *)(*(int *)(uVar7 + 0xc) + 0x70) + 0x14);
      iStack_94 = iVar4;
      puStack_7c = unaff_r6;
      puStack_78 = auStack_58;
      uStack_74 = uVar13;
      uStack_70 = uVar14;
      iStack_6c = unaff_r10;
      iStack_68 = iVar15;
      uStack_64 = uVar18;
      uVar20 = FUN_0c4c1718(uVar3);
      iVar4 = *(int *)(*(int *)(uVar7 + 0xc) + 0xf0);
      uStack_90 = *(undefined4 *)(iVar4 + 0x18);
      uStack_8c = *(undefined4 *)(iVar4 + 0x1c);
      uStack_b0 = FUN_0c51a3bc(uVar3,*(undefined4 *)(*(int *)(*(int *)(uVar7 + 0xc) + 0x70) + 0x18),
                               uStack_60,0);
      param_1 = (uint)((ulonglong)uStack_b0 >> 0x20);
      unaff_r6 = (undefined4 *)uStack_b0;
      FUN_0c530668(uVar3,param_1,uStack_90,uStack_8c);
      iVar15 = iVar8;
    }
    uVar21 = FUN_0c4c0ef4(iVar15,*(undefined4 *)(puVar12 + 4));
    uVar18 = (undefined4)((ulonglong)uVar21 >> 0x20);
    if ((int)uVar21 == 0) {
      uVar16 = *(undefined4 *)(puVar12 + 0xc);
      piVar5 = *(int **)(*(int *)(uVar7 + 0xc) + 0x8c);
      uVar18 = *(undefined4 *)(puVar12 + 4);
      iVar4 = *piVar5;
      *(undefined4 *)puVar17 = *(undefined4 *)(puVar12 + 8);
      *(undefined4 *)((int)puVar17 + 4) = uVar16;
      uVar16 = *(undefined4 *)(puVar12 + 0x3c);
      *(ulonglong *)((int)puVar17 + 8) = uVar20;
      *(undefined4 *)((int)puVar17 + 0x10) = uVar16;
      (**(code **)(iVar4 + 0x18))(piVar5,uVar3,iVar15,uVar18);
      uVar18 = extraout_r1_01;
    }
    puVar10 = *(uint **)(puVar12 + 0x40);
    if (puVar10 != (uint *)0x0) {
      *puVar10 = (uint)unaff_r6;
      puVar10[1] = param_1;
      return uVar20;
    }
    FUN_0c4c1044(uVar3,uVar18,unaff_r6,param_1);
    return uVar20;
  }
  if (uVar13 < 0xb) {
    uStack_34 = (uVar13 & 0x7f) << 1;
    uVar14 = (int)&uStack_34 + 1;
    uStack_30 = 0;
    uStack_2c = uStack_30;
    if (uVar7 != 0) goto LAB_0c507f82;
  }
  else {
    uStack_54 = uVar7 + 0x13 & 0xfffffff0;
    uStack_2c = FUN_0c9c1e5c(uStack_54);
    uStack_34 = uStack_54 | 1;
    uVar14 = uStack_2c;
    uStack_30 = uVar13;
    if (-1 < (int)(uStack_34 << 0x1f)) {
      uVar14 = (int)&uStack_34 + 1;
    }
LAB_0c507f82:
    uVar14 = func_0x0c595c58(uVar14,unaff_r10,uVar7);
  }
  *(undefined2 *)(uVar14 + uVar7) = uRam2cbc6668;
  *(undefined1 *)(uVar14 + uVar7 + 2) = uRam2cbc666a;
  *(undefined1 *)(uVar14 + uVar13) = 0;
  iVar4 = FUN_0c3922f0(iVar15,unaff_r6,&iStack_48,1);
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_2c,uStack_34 & 0xfffffffe);
  }
  if (iVar4 != 0) {
    *(undefined1 *)(iStack_48 + iStack_44) = 0;
    uStack_60 = 0x21;
    uVar20 = FUN_0c4c0ecc(uStack_50,iStack_48,iStack_44,uStack_4c);
    iVar4 = FUN_0c4c0edc();
    if (iVar4 == 0) goto LAB_0c507dfe;
    uStack_5c = uStack_4c;
    uStack_60 = 0x55;
    FUN_0ca4ef40(3,0,0x2cc26dbc,0x2cc26dac);
    uVar18 = uStack_50;
    FUN_0c4c1d40(uStack_50);
    FUN_0c4c1044(uVar18,extraout_r1,(int)uVar20,(int)(uVar20 >> 0x20));
  }
  uVar20 = 0x300000000;
LAB_0c507dfe:
  uVar18 = (undefined4)(uVar20 >> 0x20);
  iVar4 = FUN_0c4c0ef4((int)uVar20,uVar18);
  if (iVar4 == 0) {
    piVar5 = *(int **)(*(int *)(param_1 + 0xc) + 0x8c);
    uVar20 = (**(code **)(*piVar5 + 0x10))(piVar5,uStack_50,(int)uVar20,uVar18);
  }
  uVar16 = (undefined4)(uVar20 >> 0x20);
  iVar4 = FUN_0c4c0edc((int)uVar20,uVar16);
  uVar18 = uStack_50;
  if (iVar4 != 0) {
    FUN_0c4c1d40(uStack_50);
    FUN_0c4c1044(uVar18,extraout_r1_00,(int)uVar20,uVar16);
    uVar20 = 0x300000000;
  }
  FUN_0c4c0238(0x2cc26de8);
  if (uVar3 != 0) {
    FUN_0c9c1eac(iStack_38,(uint)uStack_40 & 0xfffffffe);
  }
  if (iStack_48 != 0) {
    FUN_0c9c1eb8();
  }
  return uVar20;
}


