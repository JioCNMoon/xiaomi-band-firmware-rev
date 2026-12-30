// FUN_0c9d2aa2 @ 0xc9d2aa2  (thumb)

uint * FUN_0c9d2aa2(undefined4 param_1,int param_2,uint param_3,undefined2 *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  undefined2 *puVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  undefined4 *puVar15;
  code *pcVar16;
  undefined4 uVar17;
  uint *puVar18;
  uint uStack_28;
  undefined1 auStack_24 [4];
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2ccb37ac,0x2cb8991c,0x2cdbe72c);
    return (uint *)0x0;
  }
  if ((param_3 & 0xf000000) != 0x7000000) {
    FUN_0c130d20(3,0x2ccb37cc,0x2cb8991c,0x2cdbe72c,param_3);
    return (uint *)0x0;
  }
  puVar18 = &uStack_28;
  uVar4 = FUN_0c9d0e78();
  if (((int)uVar4 < 1) || (param_4 == (undefined2 *)0x0)) {
    FUN_0c130d20(3,0x2ccb37e4,0x2cb8991c,0x2cdbe72c,puVar18);
    return (uint *)0x0;
  }
  puVar5 = param_4;
  if (uVar4 < 0x34) {
    puVar5 = (undefined2 *)screen_init(0x34);
    func_0x0ca01220(puVar5,param_4,uVar4);
    FUN_0c9d099c(param_4);
  }
  bVar2 = *(byte *)((int)puVar5 + 3) >> 4;
  uVar4 = (uint)bVar2;
  if (0x6f < *(byte *)((int)puVar5 + 3)) {
    FUN_0c130d20(3,0x2ccb3e6c,0x2cb8991c,0x2cdbe72c,uVar4);
    aod_alarm_cb(puVar5);
    return (uint *)0x0;
  }
  puVar6 = (uint *)SQRT1_2(0x4c);
  if (puVar6 == (uint *)0x0) {
    FUN_0c130d20(3,0x2ccb3ea0,0x2cb8991c,0x2cdbe72c,puVar18);
    aod_alarm_cb(puVar5);
    return (uint *)0x0;
  }
  func_0x0ca00c08(puVar6 + 2,0,0x44);
  *puVar6 = param_3;
  pcVar16 = *(code **)(uVar4 * 4 + 0x2cdbea40);
  puVar6[1] = uStack_28;
  *(undefined2 *)(puVar6 + 2) = *puVar5;
  *(byte *)((int)puVar6 + 10) =
       *(byte *)((int)puVar6 + 10) & 0xf | (byte)((*(byte *)(puVar5 + 1) & 0xf) << 4);
  *(byte *)((int)puVar6 + 10) = *(byte *)((int)puVar6 + 10) & 0xf0 | *(byte *)(puVar5 + 1) >> 4;
  *(byte *)((int)puVar6 + 0xb) =
       *(byte *)((int)puVar6 + 0xb) & 0xfc | *(byte *)((int)puVar5 + 3) & 3;
  bVar1 = *(byte *)((int)puVar6 + 0xb);
  bVar3 = (byte)((*(byte *)((int)puVar5 + 3) >> 2 & 1) << 2);
  *(byte *)((int)puVar6 + 0xb) = bVar1 & 0xfb | bVar3;
  *(byte *)((int)puVar6 + 0xb) = *(byte *)((int)puVar5 + 3) & 8 | bVar2 << 4 | bVar1 & 3 | bVar3;
  *(byte *)(puVar6 + 3) = (byte)puVar6[3] & 0xfe | (byte)puVar5[2] & 1;
  *(ushort *)(puVar6 + 3) =
       (ushort)puVar6[3] & 0xfe01 | (ushort)(((ushort)puVar5[2] >> 1 & 0xff) << 1);
  *(undefined2 *)((int)puVar6 + 0xe) = puVar5[3];
  iVar7 = (*pcVar16)(param_1,param_2,puVar5 + 4,puVar6 + 4);
  if (iVar7 < 0) {
    FUN_0c130d20(3,0x2ccb3ec8,0x2cb8991c,0x2cdbe72c);
    aod_alarm_cb(puVar5);
    aod_alarm_cb(puVar6);
    return (uint *)0x0;
  }
  if (uVar4 != 2) goto LAB_0c9d2b9c;
  uVar4 = FUN_0c9d5f6c();
  uVar10 = puVar6[4];
  if (uVar10 != 0) {
    uVar10 = uVar10 | (uVar4 & 0xf) << 0x13;
  }
  iVar7 = FUN_0c9d09c4(param_1,param_2,uVar10,auStack_24);
  if (iVar7 == 0) {
    FUN_0c130d20(3,0x2ccb3d74,0x2cb8991c,0x2cdbe694);
    goto LAB_0c9d2b9c;
  }
  bVar2 = *(byte *)(iVar7 + 1);
  uVar10 = (uint)bVar2;
  aod_alarm_cb();
  uVar4 = (uint)(byte)puVar6[5];
  if ((uVar4 & 3) == 3) {
    puVar8 = (undefined4 *)SQRT1_2(uVar10 * 8);
    if (puVar8 == (undefined4 *)0x0) {
LAB_0c9d2d3c:
      FUN_0c130d20(3,0x2ccb1d98,0x2cb8991c,0x2cdbe694);
      goto LAB_0c9d2b9c;
    }
    if (uVar10 != 0) {
      puVar11 = puVar8;
      puVar13 = puVar5;
      do {
        puVar14 = puVar13 + 4;
        puVar11[1] = *(undefined4 *)(puVar13 + 10);
        *(undefined2 *)puVar11 = puVar13[8];
        *(undefined2 *)((int)puVar11 + 2) = puVar13[9];
        puVar11 = puVar11 + 2;
        puVar13 = puVar14;
      } while (puVar14 != puVar5 + uVar10 * 4);
    }
  }
  else if ((int)(uVar4 << 0x1f) < 0) {
    puVar8 = (undefined4 *)SQRT1_2(uVar10 * 4);
    if (puVar8 == (undefined4 *)0x0) goto LAB_0c9d2d3c;
    if (uVar10 != 0) {
      puVar11 = (undefined4 *)(puVar5 + 8);
      if ((uVar10 == 1) || ((puVar11 < puVar8 + 1 && (puVar8 < puVar5 + 10)))) {
        uVar4 = 0;
        do {
          *(undefined2 *)(puVar8 + uVar4) = *(undefined2 *)(puVar11 + uVar4);
          *(undefined2 *)((int)puVar8 + uVar4 * 4 + 2) = puVar5[uVar4 * 2 + 9];
          uVar4 = uVar4 + 1;
        } while (uVar10 != uVar4);
      }
      else {
        puVar15 = puVar8;
        do {
          puVar12 = puVar15 + 1;
          *puVar15 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar15 = puVar12;
        } while (puVar12 != puVar8 + uVar10);
      }
    }
  }
  else {
    if (-1 < (int)(uVar4 << 0x1e)) goto LAB_0c9d2b9c;
    puVar8 = (undefined4 *)SQRT1_2(uVar10 * 4);
    if (puVar8 == (undefined4 *)0x0) goto LAB_0c9d2d3c;
    if (uVar10 != 0) {
      if ((uVar10 - 1 < 7) || (puVar8 == (undefined4 *)(puVar5 + 10))) {
        puVar11 = (undefined4 *)(puVar5 + 6);
        puVar15 = puVar8;
        do {
          puVar11 = puVar11 + 1;
          puVar12 = puVar15 + 1;
          *puVar15 = *puVar11;
          puVar15 = puVar12;
        } while (puVar12 != puVar8 + uVar10);
      }
      else {
        puVar15 = (undefined4 *)(puVar5 + 8);
        puVar12 = puVar15 + (uint)(bVar2 >> 1) * 2;
        puVar11 = puVar8;
        do {
          uVar9 = *puVar15;
          uVar17 = puVar15[1];
          puVar15 = puVar15 + 2;
          *puVar11 = uVar9;
          puVar11[1] = uVar17;
          puVar11 = puVar11 + 2;
        } while (puVar15 != puVar12);
        if ((int)(uVar10 << 0x1f) < 0) {
          puVar8[uVar10 & 0xfffffffe] = *(undefined4 *)(puVar5 + (uVar10 & 0xfffffffe) * 2 + 8);
        }
      }
    }
  }
  puVar6[6] = (uint)puVar8;
LAB_0c9d2b9c:
  aod_alarm_cb(puVar5);
  return puVar6;
}


