// FUN_0c505c08 @ 0xc505c08  (thumb)

undefined4 FUN_0c505c08(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar10;
  undefined4 extraout_r1_02;
  uint extraout_r1_03;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined1 auStack_6c [4];
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int iStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined4 uStack_33;
  undefined2 uStack_2f;
  undefined1 uStack_2d;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  uStack_2f = uRam2cc269a8;
  uStack_2d = 0;
  if ((int)((uint)*(byte *)(param_1 + 0x6c) << 0x1f) < 0) {
    uVar12 = *(uint *)(param_1 + 0x70);
  }
  else {
    uVar12 = (uint)(*(byte *)(param_1 + 0x6c) >> 1);
  }
  uStack_34 = (undefined1)((uint)uRam2cc269a0 >> 0x18);
  uStack_33 = uRam2cc269a4;
  uStack_38 = CONCAT31((int3)uRam2cc269a0,0x14);
  if (uVar12 != 0) {
    FUN_0c9c32e4(&uStack_2c,0x2cc269ac,param_1 + 0x6c);
    iVar14 = iStack_24;
    uVar12 = uStack_28;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      iVar14 = (int)&uStack_2c + 1;
      uVar12 = uStack_2c >> 1 & 0x7f;
    }
    FUN_0c9c25bc(&uStack_38,iVar14,uVar12);
    if ((int)(uStack_2c << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x78) << 0x1f) < 0) {
    uVar12 = *(uint *)(param_1 + 0x7c);
  }
  else {
    uVar12 = (uint)(*(byte *)(param_1 + 0x78) >> 1);
  }
  if (uVar12 != 0) {
    FUN_0c9c32e4(&uStack_2c,0x2cc269b4,param_1 + 0x78);
    iVar14 = iStack_24;
    uVar12 = uStack_28;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      iVar14 = (int)&uStack_2c + 1;
      uVar12 = uStack_2c >> 1 & 0x7f;
    }
    FUN_0c9c25bc(&uStack_38,iVar14,uVar12);
    if ((int)(uStack_2c << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
    }
  }
  iVar14 = (uint)*(byte *)(param_1 + 0x84) << 0x1f;
  if (iVar14 < 0) {
    uVar12 = *(uint *)(param_1 + 0x88);
  }
  else {
    uVar12 = (uint)(*(byte *)(param_1 + 0x84) >> 1);
  }
  if (uVar12 != 0) {
    FUN_0c9c32e4(&uStack_2c,0x2cc269c0,param_1 + 0x84);
    iVar10 = iStack_24;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      uStack_28 = uStack_2c >> 1 & 0x7f;
      iVar10 = (int)&uStack_2c + 1;
    }
    FUN_0c9c25bc(&uStack_38,iVar10,uStack_28);
    if ((int)(uStack_2c << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
    }
  }
  if ((int)(uStack_38 << 0x1f) < 0) {
    iStack_3c = CONCAT13(uStack_2d,CONCAT21(uStack_2f,uStack_33._3_1_));
  }
  else {
    iStack_3c = (int)&uStack_38 + 1;
  }
  uStack_40 = 0x280;
  FUN_0ca4ef40(6,0,0x2cc26bbc,0x2cbd85ac);
  if ((int)(uStack_38 << 0x1f) < 0) {
    FUN_0c9c1eac(CONCAT13(uStack_2d,CONCAT21(uStack_2f,uStack_33._3_1_)),uStack_38 & 0xfffffffe);
  }
  FUN_0c504710(param_1,param_2);
  *(undefined1 *)(param_1 + 0x48) = 1;
  FUN_0c505828(param_1,param_2);
  uVar15 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x10);
  iVar16 = *(int *)(*(int *)(param_1 + 0x20) + 0x14);
  FUN_0c4f0d30(param_1,extraout_r1,uVar15,iVar16);
  uVar18 = FUN_0c4ee058(*(undefined4 *)(param_1 + 100));
  uStack_40 = (undefined4)uVar18;
  FUN_0c4f21a0(param_1,(int)((ulonglong)uVar18 >> 0x20),uVar15,iVar16);
  iVar10 = iVar16;
  FUN_0c4f0d20(param_1,extraout_r1_00,uVar15);
  pbVar7 = *(byte **)(param_1 + 0x20);
  if (pbVar7 != (byte *)0x0) {
    *(undefined4 *)(pbVar7 + 4) = *(undefined4 *)(param_1 + 8);
    *(int *)(pbVar7 + 8) = param_1 + 8;
    *(byte **)(*(int *)(param_1 + 8) + 4) = pbVar7 + 4;
    *(byte **)(param_1 + 8) = pbVar7 + 4;
    uVar17 = extraout_r1_01;
    if (*(code **)(*(int *)pbVar7 + 0x10) != (code *)&UNK_0c4dc009) {
      (**(code **)(*(int *)pbVar7 + 0x10))(pbVar7,param_1 + 4);
      uVar17 = extraout_r1_02;
    }
    FUN_0c4f582c(*(undefined4 *)(param_1 + 0x10),uVar17,uVar15,iVar16);
    piVar6 = (int *)**(int **)(param_1 + 8);
    piVar2 = *(int **)(param_1 + 8);
    while (piVar1 = piVar6, piVar2 != (int *)(param_1 + 8)) {
      (**(code **)(piVar2[-1] + 8))(piVar2 + -1,param_1 + 4,0xc9,0);
      piVar6 = (int *)*piVar1;
      piVar2 = piVar1;
    }
                    /* WARNING: Could not recover jumptable at 0x0c505d30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar15 = (**(code **)(**(int **)(param_1 + 0x68) + 0x50))();
    return uVar15;
  }
  uVar17 = 0xc505dff;
  FUN_0ca3dfe4(0x2cc21a1c,0x5f);
  iVar8 = *(int *)(param_1 + 0x18);
  *(short *)(param_2 + 0x2c) = (short)param_1;
  *(int *)iVar8 = iVar8;
  *(int *)(iVar8 + 4) = iVar10;
  uStack_58 = extraout_r1_03 >> 0x11;
  iStack_5c = iVar10 - *(int *)(iVar8 + 0x1c);
  if ((int)((uint)*pbVar7 << 0x1f) < 0) {
    pbVar7 = *(byte **)(pbVar7 + 8);
  }
  else {
    pbVar7 = pbVar7 + 1;
  }
  iStack_54 = iVar14;
  puStack_50 = &uStack_38;
  uStack_4c = uVar15;
  iStack_48 = iVar16;
  uStack_44 = uVar17;
  uVar18 = FUN_0c4c1b7c(*(undefined4 *)(*(int *)(iVar8 + 0x1c) + 0x10),pbVar7);
  uVar11 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uVar9 = (undefined4)uVar18;
  puStack_64 = (undefined4 *)FUN_0c9c1e5c(0x20);
  *(undefined1 *)((int)puStack_64 + 0x17) = 0;
  uVar3 = uRam2cc1e130;
  uVar17 = uRam2cc1e12c;
  uVar15 = uRam2cc1e128;
  auStack_6c = (undefined1  [4])0x21;
  uStack_68 = 0x17;
  puStack_64[3] = uRam2cc1e134;
  uVar4 = uRam2cc1e13c;
  *puStack_64 = uVar15;
  *(undefined2 *)(puStack_64 + 5) = uVar4;
  uVar5 = uRam2cc1e13e;
  uVar15 = uRam2cc1e138;
  puStack_64[2] = uVar3;
  puStack_64[4] = uVar15;
  *(undefined1 *)((int)puStack_64 + 0x16) = uVar5;
  puStack_64[1] = uVar17;
  iVar14 = FUN_0c4c1d88(extraout_r1_03,uVar17,uVar9,uVar11,puStack_64);
  if (iVar14 != 0) {
    puVar13 = puStack_64;
    if (-1 < (int)auStack_6c << 0x1f) {
      puVar13 = (undefined4 *)(auStack_6c + 1);
    }
    FUN_0c4c1e70(extraout_r1_03,0,uVar9,uVar11,puVar13,0);
  }
  uVar18 = FUN_0c4c0fec(uVar9,uVar11);
  if ((int)uVar18 != 0) {
    FUN_0c502f88(extraout_r1_03,(int)((ulonglong)uVar18 >> 0x20),uVar9,uVar11);
  }
  if ((int)auStack_6c << 0x1f < 0) {
    FUN_0c9c1eac(puStack_64,(uint)auStack_6c & 0xfffffffe);
    return uVar9;
  }
  return uVar9;
}


