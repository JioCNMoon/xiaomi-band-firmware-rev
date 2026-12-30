// FUN_0c9d4a98 @ 0xc9d4a98  (thumb)

uint * FUN_0c9d4a98(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  uint *puVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;
  uint *puVar9;
  uint uStack_30;
  byte *pbStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar9 = &uStack_30;
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2ccb37ac,0x2cb8991c,0x2cdbea64);
    return (uint *)0x0;
  }
  if ((param_3 & 0xf000000) != 0x8000000) {
    FUN_0c130d20(3,0x2ccb37cc,0x2cb8991c,0x2cdbea64,param_3);
    return (uint *)0x0;
  }
  pbStack_2c = (byte *)0x0;
  uVar3 = indicatorRight();
  pbVar2 = pbStack_2c;
  if (((int)uVar3 < 1) || (pbStack_2c == (byte *)0x0)) {
    FUN_0c130d20(3,0x2ccb37e4,0x2cb8991c,0x2cdbea64,puVar9);
    return (uint *)0x0;
  }
  if (uVar3 < 0xc) {
    pbVar4 = (byte *)screen_init(0xc);
    func_0x0ca01220(pbVar4,pbVar2,uVar3);
    aod_alarm_cb(pbVar2);
    pbStack_2c = pbVar4;
  }
  pbVar2 = pbStack_2c;
  puVar5 = (uint *)SQRT1_2(0x20);
  if (puVar5 == (uint *)0x0) {
    FUN_0c130d20(3,0x2ccb4078,0x2cb8991c,0x2cdbea64,puVar9);
    return (uint *)0x0;
  }
  *puVar5 = param_3;
  puVar5[1] = uStack_30;
  puVar5[2] = 0;
  puVar5[3] = 0;
  puVar5[4] = 0;
  puVar5[5] = 0;
  puVar5[6] = 0;
  puVar5[7] = 0;
  uStack_24 = uRam2ccb4584;
  uStack_28 = uRam2ccb4580;
  uVar3 = ((uint)*(ushort *)(pbVar2 + 2) << 0x18) >> 0x1c;
  if (-1 < (int)((uint)*(ushort *)(pbVar2 + 2) << 0x18)) {
    *(undefined1 *)(puVar5 + 2) = *(undefined1 *)((int)&uStack_28 + uVar3);
    if (uVar3 == 3) {
      *(undefined2 *)(puVar5 + 3) = *(undefined2 *)(pbVar2 + 4);
      puVar5[4] = *(uint *)(pbVar2 + 8);
    }
    else {
      puVar5[3] = (uint)*pbVar2;
      bVar1 = *pbVar2;
      uVar6 = SQRT1_2((uint)bVar1 << 2);
      if (uVar6 == 0) {
        FUN_0c130d20(3,0x2ccb4160,0x2cb8991c,0x2cdbea64,puVar9);
        goto LAB_0c9d4c2a;
      }
      func_0x0ca01220(uVar6,pbVar2 + 4,(uint)bVar1 << 2);
      puVar5[4] = uVar6;
    }
    if ((int)((uint)*(ushort *)(pbVar2 + 2) << 0x1f) < 0) {
      uVar6 = ((uint)*(ushort *)(pbVar2 + 2) << 0x14) >> 0x1c;
      iVar8 = uVar6 << 3;
      puVar5[5] = uVar6;
      uVar6 = SQRT1_2(iVar8);
      if (uVar6 == 0) {
        FUN_0c130d20(3,0x2ccb3f2c,0x2cb8991c,0x2cdbea64);
        goto LAB_0c9d4c2a;
      }
      if (uVar3 == 3) {
        puVar7 = (ushort *)(pbVar2 + 0xc);
      }
      else {
        puVar7 = (ushort *)(pbVar2 + (uint)*pbVar2 * 4 + 4);
      }
      func_0x0ca00c08(uVar6,0,iVar8);
      if (puVar5[5] != 0) {
        uVar3 = 0;
        do {
          *(int *)(uVar6 + uVar3 * 8) = (int)((uint)*puVar7 << 0x16) >> 0x16;
          *(int *)(uVar6 + 4 + uVar3 * 8) = (*(int *)puVar7 << 0xc) >> 0x16;
          uVar3 = uVar3 + 1;
          puVar7 = puVar7 + 2;
        } while (uVar3 < puVar5[5]);
      }
      puVar5[6] = uVar6;
    }
    aod_alarm_cb(pbVar2);
    return puVar5;
  }
  FUN_0c130d20(3,0x2ccb409c,0x2cb8991c,0x2cdbea64,uVar3);
LAB_0c9d4c2a:
  if (puVar5[4] != 0) {
    aod_alarm_cb();
  }
  if (puVar5[6] == 0) {
    aod_alarm_cb(puVar5);
  }
  else {
    aod_alarm_cb();
    aod_alarm_cb(puVar5);
  }
  aod_alarm_cb(pbVar2);
  return (uint *)0x0;
}


