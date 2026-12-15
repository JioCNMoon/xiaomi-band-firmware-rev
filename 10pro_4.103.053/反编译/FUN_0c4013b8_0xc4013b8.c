// FUN_0c4013b8 @ 0xc4013b8  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c4013b8(int param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  uint uVar14;
  byte bVar15;
  uint unaff_r9;
  uint uVar16;
  uint uVar17;
  byte bVar18;
  int unaff_r10;
  uint uVar19;
  undefined1 *puVar20;
  undefined8 uVar21;
  undefined1 auStack_100 [8];
  undefined4 uStack_f8;
  uint uStack_f4;
  int iStack_f0;
  byte abStack_ec [72];
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  undefined1 *puStack_98;
  uint uStack_94;
  uint uStack_90;
  int iStack_8c;
  undefined1 auStack_80 [4];
  int iStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  int iStack_64;
  int aiStack_60 [4];
  int *piStack_50;
  int iStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  puVar20 = auStack_80;
  uVar3 = func_0x0c5975d8(param_2);
  if (uVar3 < 0xb) {
    uStack_78 = CONCAT31(uStack_78._1_3_,(char)(uVar3 << 1));
    uVar17 = (int)&uStack_78 + 1;
    if (uVar3 != 0) goto LAB_0c4015b2;
  }
  else {
    unaff_r9 = uVar3 + 0x10 & 0xfffffff0;
    uVar17 = FUN_0c9c1e5c(unaff_r9);
    uStack_78 = unaff_r9 | 1;
    uStack_74 = uVar3;
    uStack_70 = uVar17;
LAB_0c4015b2:
    uVar17 = func_0x0c595e30(uVar17,param_2,uVar3);
  }
  *(undefined1 *)(uVar17 + uVar3) = 0;
  uVar3 = func_0x0c5975d8(param_3);
  if (uVar3 < 0xb) {
    uStack_6c = CONCAT31(uStack_6c._1_3_,(char)(uVar3 << 1));
    iVar8 = (int)&uStack_6c + 1;
    if (uVar3 != 0) goto LAB_0c40158a;
  }
  else {
    param_2 = uVar3 + 0x10 & 0xfffffff0;
    iVar8 = FUN_0c9c1e5c(param_2);
    uStack_6c = param_2 | 1;
    uStack_68 = uVar3;
    iStack_64 = iVar8;
LAB_0c40158a:
    iVar8 = func_0x0c595e30(iVar8,param_3,uVar3);
  }
  uVar16 = uStack_70;
  uVar5 = uStack_74;
  uVar17 = uStack_78;
  uVar11 = 0;
  iStack_44 = *(int *)(param_1 + 0xac);
  iStack_7c = *(int *)(param_1 + 4) + 0x4c;
  uVar14 = uStack_78 & 1;
  *(undefined1 *)(iVar8 + uVar3) = 0;
  if ((uStack_78 & 1) == 0) {
    uStack_40 = uStack_78;
    uStack_3c = uStack_74;
    uStack_38 = uStack_70;
    uVar11 = uStack_70;
    uVar16 = unaff_r9;
LAB_0c40142a:
    iVar8 = iStack_64;
    uVar3 = uStack_68;
    uVar5 = uStack_6c;
    param_3 = uStack_6c & 1;
    if ((uStack_6c & 1) == 0) {
      iStack_2c = iStack_64;
      uStack_30 = uStack_68;
      uStack_34 = uStack_6c;
      goto LAB_0c401442;
    }
    if (uStack_68 < 0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uStack_68 << 1));
      iVar4 = (int)&uStack_34 + 1;
    }
    else {
      unaff_r10 = iStack_64;
      if (0xffffffef < uStack_68) goto LAB_0c4015fa;
      uVar16 = uStack_68 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar16);
      uStack_34 = uVar16 | 1;
      uStack_30 = uVar3;
      iStack_2c = iVar4;
    }
    func_0x0c595c58(iVar4,iVar8,uVar3 + 1);
LAB_0c401442:
    piStack_50 = (int *)0x0;
    piStack_50 = (int *)FUN_0c9c1e5c(0x20);
    uVar11 = uStack_38;
    uVar16 = uStack_3c;
    uVar3 = uStack_40;
    if (piStack_50 == (int *)0x0) {
      uVar19 = uStack_34 & 1;
      uVar14 = uStack_40 & 1;
    }
    else {
      uVar14 = 0;
      uVar19 = 0;
      *piStack_50 = 0x2cdab1c0;
      piStack_50[1] = iStack_44;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      piStack_50[2] = uVar3;
      piStack_50[3] = uVar16;
      piStack_50[4] = uVar11;
      piStack_50[5] = uStack_34;
      piStack_50[6] = uStack_30;
      piStack_50[7] = iStack_2c;
      uStack_34 = 0;
      uStack_30 = 0;
      iStack_2c = 0;
    }
    FUN_0c401b64(iStack_7c,aiStack_60);
    if (piStack_50 == aiStack_60) {
      (**(code **)(aiStack_60[0] + 0x10))();
    }
    else if (piStack_50 != (int *)0x0) {
      (**(code **)(*piStack_50 + 0x14))();
    }
    if (uVar19 != 0) {
      FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
    }
    if (uVar14 != 0) {
      FUN_0c9c1eac(uStack_38,uStack_40 & 0xfffffffe);
    }
    if ((uVar5 & 1) != 0) {
      FUN_0c9c1eac(iStack_64,uStack_6c & 0xfffffffe);
    }
    if ((uVar17 & 1) == 0) {
      return 0;
    }
    FUN_0c9c1eac(uStack_70,uStack_78 & 0xfffffffe);
    return 0;
  }
  if (uStack_74 < 0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uStack_74 << 1));
    uVar3 = (int)&uStack_40 + 1;
LAB_0c401566:
    uVar11 = uVar5 + 1;
    func_0x0c595c58(uVar3,uVar16,uVar11);
    goto LAB_0c40142a;
  }
  uVar3 = uStack_74;
  if (uStack_74 < 0xfffffff0) {
    uVar11 = uStack_74 + 0x10 & 0xfffffff0;
    uVar3 = FUN_0c9c1e5c(uVar11);
    uStack_40 = uVar11 | 1;
    uStack_3c = uVar5;
    uStack_38 = uVar3;
    goto LAB_0c401566;
  }
LAB_0c4015fa:
  uVar21 = FUN_0ca47fd4();
  uVar9 = (undefined4)((ulonglong)uVar21 >> 0x20);
  uVar5 = (uint)uVar21;
  uVar17 = uVar5;
  if (uVar5 != 0) {
    puVar20 = auStack_100;
    uStack_a4 = uVar3;
    uStack_a0 = uVar14;
    uStack_9c = param_3;
    puStack_98 = auStack_80;
    uStack_94 = param_2;
    uStack_90 = uVar16;
    iStack_8c = unaff_r10;
    uVar3 = func_0x0c5975d8(uVar9);
    if (uVar3 < 0xb) {
      uStack_f8 = CONCAT31(uStack_f8._1_3_,(char)(uVar3 << 1));
      iVar8 = (int)&uStack_f8 + 1;
      if (uVar3 != 0) goto LAB_0c4017fe;
    }
    else {
      uVar17 = uVar3 + 0x10 & 0xfffffff0;
      iVar8 = FUN_0c9c1e5c(uVar17);
      uStack_f8 = uVar17 | 1;
      uStack_f4 = uVar3;
      iStack_f0 = iVar8;
LAB_0c4017fe:
      iVar8 = func_0x0c595e30(iVar8,uVar9,uVar3);
    }
    *(undefined1 *)(iVar8 + uVar3) = 0;
    uVar17 = uVar11;
    uVar14 = uVar5;
    param_3 = uVar11;
  }
  uVar3 = func_0x0c5975d8(uVar17);
  if (uVar3 < 0xb) {
    puVar20[0x14] = (char)(uVar3 << 1);
    puVar13 = puVar20 + 0x15;
    if (uVar3 != 0) goto LAB_0c4017d6;
  }
  else {
    uVar17 = uVar3 + 0x10 & 0xfffffff0;
    puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar17);
    *(uint *)(puVar20 + 0x14) = uVar17 | 1;
    *(uint *)(puVar20 + 0x18) = uVar3;
    *(undefined1 **)(puVar20 + 0x1c) = puVar13;
LAB_0c4017d6:
    puVar13 = (undefined1 *)func_0x0c595e30(puVar13,param_3,uVar3);
  }
  uVar9 = *(undefined4 *)(uVar14 + 0xac);
  bVar1 = puVar20[8];
  *(int *)(puVar20 + 4) = *(int *)(uVar14 + 4) + 0x4c;
  *(undefined4 *)(puVar20 + 0x3c) = uVar9;
  puVar13[uVar3] = 0;
  if ((bVar1 & 1) == 0) {
    *(undefined4 *)(puVar20 + 0x40) = *(undefined4 *)(puVar20 + 8);
    *(undefined4 *)(puVar20 + 0x44) = *(undefined4 *)(puVar20 + 0xc);
    *(undefined4 *)(puVar20 + 0x48) = *(undefined4 *)(puVar20 + 0x10);
  }
  else {
    uVar3 = *(uint *)(puVar20 + 0xc);
    uVar9 = *(undefined4 *)(puVar20 + 0x10);
    if (uVar3 < 0xb) {
      puVar20[0x40] = (char)(uVar3 << 1);
      puVar13 = puVar20 + 0x41;
    }
    else {
      if (0xffffffef < uVar3) goto LAB_0c401846;
      uVar17 = uVar3 + 0x10 & 0xfffffff0;
      puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar17);
      *(uint *)(puVar20 + 0x40) = uVar17 | 1;
      *(uint *)(puVar20 + 0x44) = uVar3;
      *(undefined1 **)(puVar20 + 0x48) = puVar13;
    }
    func_0x0c595c58(puVar13,uVar9,uVar3 + 1);
  }
  bVar2 = puVar20[0x14];
  if ((bVar2 & 1) == 0) {
    *(undefined4 *)(puVar20 + 0x54) = *(undefined4 *)(puVar20 + 0x1c);
    *(undefined4 *)(puVar20 + 0x50) = *(undefined4 *)(puVar20 + 0x18);
    *(undefined4 *)(puVar20 + 0x4c) = *(undefined4 *)(puVar20 + 0x14);
  }
  else {
    uVar3 = *(uint *)(puVar20 + 0x18);
    uVar9 = *(undefined4 *)(puVar20 + 0x1c);
    if (uVar3 < 0xb) {
      puVar20[0x4c] = (char)(uVar3 << 1);
      puVar13 = puVar20 + 0x4d;
    }
    else {
      if (0xffffffef < uVar3) {
LAB_0c401846:
        uVar9 = FUN_0ca47fd4();
        *(undefined1 **)(puVar20 + -0x84) = puVar20;
        return uVar9;
      }
      uVar17 = uVar3 + 0x10 & 0xfffffff0;
      puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar17);
      *(uint *)(puVar20 + 0x4c) = uVar17 | 1;
      *(uint *)(puVar20 + 0x50) = uVar3;
      *(undefined1 **)(puVar20 + 0x54) = puVar13;
    }
    func_0x0c595c58(puVar13,uVar9,uVar3 + 1);
  }
  *(undefined4 *)(puVar20 + 0x30) = 0;
  puVar6 = (undefined4 *)FUN_0c9c1e5c(0x20);
  if (puVar6 == (undefined4 *)0x0) {
    bVar18 = puVar20[0x4c] & 1;
    bVar15 = puVar20[0x40] & 1;
  }
  else {
    bVar15 = 0;
    bVar18 = 0;
    *puVar6 = 0x2cdab0a0;
    puVar6[1] = *(undefined4 *)(puVar20 + 0x3c);
    uVar9 = *(undefined4 *)(puVar20 + 0x40);
    uVar10 = *(undefined4 *)(puVar20 + 0x44);
    uVar12 = *(undefined4 *)(puVar20 + 0x48);
    *(undefined4 *)(puVar20 + 0x40) = 0;
    *(undefined4 *)(puVar20 + 0x44) = 0;
    *(undefined4 *)(puVar20 + 0x48) = 0;
    puVar6[2] = uVar9;
    puVar6[3] = uVar10;
    puVar6[4] = uVar12;
    uVar9 = *(undefined4 *)(puVar20 + 0x50);
    uVar10 = *(undefined4 *)(puVar20 + 0x54);
    puVar6[5] = *(undefined4 *)(puVar20 + 0x4c);
    puVar6[6] = uVar9;
    puVar6[7] = uVar10;
    *(undefined4 *)(puVar20 + 0x4c) = 0;
    *(undefined4 *)(puVar20 + 0x50) = 0;
    *(undefined4 *)(puVar20 + 0x54) = 0;
  }
  *(undefined4 **)(puVar20 + 0x30) = puVar6;
  FUN_0c401b64(*(undefined4 *)(puVar20 + 4),puVar20 + 0x20);
  piVar7 = *(int **)(puVar20 + 0x30);
  if (piVar7 == (int *)(puVar20 + 0x20)) {
    (**(code **)(*(int *)(puVar20 + 0x20) + 0x10))();
  }
  else if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x14))();
  }
  if (bVar18 != 0) {
    FUN_0c9c1eac(*(undefined4 *)(puVar20 + 0x54),*(uint *)(puVar20 + 0x4c) & 0xfffffffe);
  }
  if (bVar15 != 0) {
    FUN_0c9c1eac(*(undefined4 *)(puVar20 + 0x48),*(uint *)(puVar20 + 0x40) & 0xfffffffe);
  }
  if ((bVar2 & 1) != 0) {
    FUN_0c9c1eac(*(undefined4 *)(puVar20 + 0x1c),*(uint *)(puVar20 + 0x14) & 0xfffffffe);
  }
  if ((bVar1 & 1) == 0) {
    return 0;
  }
  FUN_0c9c1eac(*(undefined4 *)(puVar20 + 0x10),*(uint *)(puVar20 + 8) & 0xfffffffe);
  return 0;
}


