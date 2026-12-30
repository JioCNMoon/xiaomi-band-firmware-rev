// FUN_0c83662c @ 0xc83662c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c83662c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  byte *pbVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined1 auStack_7c [4];
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  byte *pbStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined4 uStack_33;
  undefined2 uStack_2f;
  undefined1 uStack_2d;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  uStack_2f = uRam2cca24c8;
  uStack_2d = 0;
  if ((int)((uint)*(byte *)(param_1 + 100) << 0x1f) < 0) {
    uVar9 = *(uint *)(param_1 + 0x68);
  }
  else {
    uVar9 = (uint)(*(byte *)(param_1 + 100) >> 1);
  }
  uStack_34 = (undefined1)((uint)uRam2cca24c0 >> 0x18);
  uStack_33 = uRam2cca24c4;
  uStack_38 = CONCAT31((int3)uRam2cca24c0,0x14);
  if (uVar9 != 0) {
    FUN_0c15dee8(&uStack_2c,0x2cca24cc,param_1 + 100);
    iVar6 = iStack_24;
    uVar9 = uStack_28;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      iVar6 = (int)&uStack_2c + 1;
      uVar9 = uStack_2c >> 1 & 0x7f;
    }
    FUN_0c15d1c0(&uStack_38,iVar6,uVar9);
    if ((int)(uStack_2c << 0x1f) < 0) {
      FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x70) << 0x1f) < 0) {
    uVar9 = *(uint *)(param_1 + 0x74);
  }
  else {
    uVar9 = (uint)(*(byte *)(param_1 + 0x70) >> 1);
  }
  if (uVar9 != 0) {
    FUN_0c15dee8(&uStack_2c,0x2cca24d4,param_1 + 0x70);
    iVar6 = iStack_24;
    uVar9 = uStack_28;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      iVar6 = (int)&uStack_2c + 1;
      uVar9 = uStack_2c >> 1 & 0x7f;
    }
    FUN_0c15d1c0(&uStack_38,iVar6,uVar9);
    if ((int)(uStack_2c << 0x1f) < 0) {
      FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x7c) << 0x1f) < 0) {
    uVar9 = *(uint *)(param_1 + 0x80);
  }
  else {
    uVar9 = (uint)(*(byte *)(param_1 + 0x7c) >> 1);
  }
  if (uVar9 != 0) {
    FUN_0c15dee8(&uStack_2c,0x2cca24e0,param_1 + 0x7c);
    iVar6 = iStack_24;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      uStack_28 = uStack_2c >> 1 & 0x7f;
      iVar6 = (int)&uStack_2c + 1;
    }
    FUN_0c15d1c0(&uStack_38,iVar6,uStack_28);
    if ((int)(uStack_2c << 0x1f) < 0) {
      FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
    }
  }
  if ((int)(uStack_38 << 0x1f) < 0) {
    iStack_40 = CONCAT13(uStack_2d,CONCAT21(uStack_2f,uStack_33._3_1_));
  }
  else {
    iStack_40 = (int)&uStack_38 + 1;
  }
  FUN_0c85475c(1,0x2cca269c,0x2cc0f070,0x199);
  if ((int)(uStack_38 << 0x1f) < 0) {
    FUN_0c688864(CONCAT13(uStack_2d,CONCAT21(uStack_2f,uStack_33._3_1_)),uStack_38 & 0xfffffffe);
  }
  *(undefined1 *)(param_1 + 0x48) = 1;
  FUN_0c8362e8(param_1,param_2);
  uVar12 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x10);
  uVar13 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x14);
  FUN_0c81f014(param_1,extraout_r1,uVar12,uVar13);
  uVar15 = FUN_0c81a740(*(undefined4 *)(param_1 + 0x5c));
  iStack_40 = (int)uVar15;
  FUN_0c8201a8(param_1,(int)((ulonglong)uVar15 >> 0x20),uVar12,uVar13);
  uVar10 = uVar13;
  FUN_0c81f008(param_1,extraout_r1_00,uVar12);
  pbVar5 = *(byte **)(param_1 + 0x20);
  if (pbVar5 != (byte *)0x0) {
    uVar10 = *(undefined4 *)(param_1 + 0xc);
    *(int *)(pbVar5 + 4) = param_1 + 8;
    *(undefined4 *)(pbVar5 + 8) = uVar10;
    **(undefined4 **)(param_1 + 0xc) = pbVar5 + 4;
    *(byte **)(param_1 + 0xc) = pbVar5 + 4;
    uVar10 = extraout_r1_01;
    if (*(code **)(*(int *)pbVar5 + 0x10) != (code *)&UNK_0c89d0e5) {
      (**(code **)(*(int *)pbVar5 + 0x10))(pbVar5,param_1 + 4);
      uVar10 = extraout_r1_02;
    }
    FUN_0c823aec(*(undefined4 *)(param_1 + 0x10),uVar10,uVar12,uVar13);
    iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 4);
    iVar6 = *(int *)(param_1 + 0xc);
    while (iVar1 = iVar4, iVar6 != param_1 + 8) {
      (**(code **)(*(int *)(iVar6 + -4) + 8))(iVar6 + -4,param_1 + 4,6,0);
      iVar4 = *(int *)(iVar1 + 4);
      iVar6 = iVar1;
    }
    uVar10 = (**(code **)(**(int **)(param_1 + 0x60) + 0x50))();
    return uVar10;
  }
  uVar14 = 0xc836817;
  uVar15 = FUN_0c124180(_FUN_0c836834,0x5f);
  uVar9 = (uint)((ulonglong)uVar15 >> 0x32);
  uStack_64 = 0x9c;
  uStack_6c = 0xd4;
  if ((int)((uint)*pbVar5 << 0x1f) < 0) {
    pbVar7 = *(byte **)(pbVar5 + 8);
  }
  else {
    pbVar7 = pbVar5 + 1;
  }
  uStack_68 = param_2;
  puStack_60 = &uStack_38;
  uStack_5c = uVar12;
  uStack_58 = uVar13;
  uStack_54 = uVar14;
  pbStack_50 = pbVar5;
  uStack_4c = uVar10;
  puStack_48 = &uStack_38;
  uStack_44 = uVar14;
  uVar15 = connect_newphone_on_destroy(*(undefined4 *)((int)uVar15 + 0x10),pbVar7);
  uVar8 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar14 = (undefined4)uVar15;
  puStack_74 = (undefined4 *)FUN_0c689664(0x20);
  *(undefined1 *)((int)puStack_74 + 0x17) = 0;
  uVar13 = uRam2cc8ec94;
  uVar12 = uRam2cc8ec90;
  uVar10 = uRam2cc8ec8c;
  auStack_7c = (undefined1  [4])0x21;
  uStack_78 = 0x17;
  puStack_74[3] = uRam2cc8ec98;
  uVar2 = uRam2cc8eca0;
  *puStack_74 = uVar10;
  *(undefined2 *)(puStack_74 + 5) = uVar2;
  uVar3 = uRam2cc8eca2;
  uVar10 = uRam2cc8ec9c;
  puStack_74[2] = uVar13;
  puStack_74[4] = uVar10;
  *(undefined1 *)((int)puStack_74 + 0x16) = uVar3;
  puStack_74[1] = uVar12;
  iVar6 = FUN_0c7d7130(uVar9,uVar12,uVar14,uVar8,puStack_74);
  if (iVar6 != 0) {
    puVar11 = puStack_74;
    if (-1 < (int)auStack_7c << 0x1f) {
      puVar11 = (undefined4 *)(auStack_7c + 1);
    }
    FUN_0c7d7218(uVar9,0,uVar14,uVar8,puVar11,0);
  }
  uVar15 = FUN_0c7d63a0(uVar14,uVar8);
  if ((int)uVar15 != 0) {
    FUN_0c8348a4(uVar9,(int)((ulonglong)uVar15 >> 0x20),uVar14,uVar8);
  }
  if ((int)auStack_7c << 0x1f < 0) {
    FUN_0c688864(puStack_74,(uint)auStack_7c & 0xfffffffe);
    return uVar14;
  }
  return uVar14;
}


