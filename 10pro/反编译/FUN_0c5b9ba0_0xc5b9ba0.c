// FUN_0c5b9ba0 @ 0xc5b9ba0  (thumb)

void FUN_0c5b9ba0(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  uint unaff_r11;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  do {
    pbVar6 = (byte *)(unaff_r5 + param_2);
    param_2 = param_2 + 1;
    if (unaff_r11 == *pbVar6) goto LAB_0c5b9bb0;
    param_3 = param_2 & 0xffff;
  } while (param_3 < param_4);
  param_3 = 0;
LAB_0c5b9bb0:
  uVar8 = param_3 + 1 & 0xffff;
  if (uVar8 < param_4) {
    *(uint *)(unaff_r7 + 0x10) = param_4;
    iVar4 = func_0x0c4c9518(*(undefined4 *)(unaff_r7 + 0x14),0x2cbe9dec);
    uVar5 = (uint)*(byte *)(unaff_r5 + uVar8);
    uVar7 = *(uint *)(unaff_r7 + 0x10);
    pbVar6 = (byte *)(unaff_r5 + uVar8 + 1);
    if (iVar4 != 0) {
      while (uVar5 != unaff_r9) {
        uVar8 = uVar8 + 1 & 0xffff;
        if (uVar8 == uVar7) goto LAB_0c5b9bec;
        uVar5 = (uint)*pbVar6;
        pbVar6 = pbVar6 + 1;
      }
LAB_0c5b9d10:
      iVar4 = FUN_0c5b65fc();
      goto LAB_0c5b9d1e;
    }
    while( true ) {
      uVar8 = uVar8 + 1;
      uVar1 = (ushort)uVar8;
      while (unaff_r9 != uVar5) {
        if ((uVar8 & 0xffff) == uVar7) goto LAB_0c5b9bec;
        uVar8 = (uVar8 & 0xffff) + 1;
        uVar1 = (ushort)uVar8;
        uVar5 = (uint)*pbVar6;
        pbVar6 = pbVar6 + 1;
      }
      uVar5 = (uint)*pbVar6;
      if (uVar5 == 4) goto LAB_0c5b9d10;
      uVar8 = (uint)uVar1;
      if (uVar8 == uVar7) break;
      pbVar6 = pbVar6 + 1;
    }
  }
LAB_0c5b9bec:
  iVar4 = 0;
LAB_0c5b9d1e:
  FUN_0c130d20(4,0x2cbee71c,0x2cbe9948,0x2cd3fe1c);
  FUN_0c130d20(4,0x2cbee750,0x2cbe9948,0x2cd3fe84);
  FUN_0c130d20(4,0x2cbee770,0x2cbe9948,0x2cd3fe84);
  uVar8 = *(uint *)(unaff_r7 + 0x18);
  uVar9 = FUN_0c67ddb8(uVar8 % 100,uVar8,(int)((ulonglong)uVar8 * 0x51eb851f >> 0x20),
                       (int)((ulonglong)uVar8 * 0x51eb851f));
  uVar9 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x47ae147b,0x3f847ae1);
  *(undefined8 *)(unaff_r7 + 0x18) = uVar9;
  uVar9 = FUN_0c67ddb8(uVar8 / 100);
  uVar9 = fusion_center_subscribe_all
                    (*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c),(int)uVar9,
                     (int)((ulonglong)uVar9 >> 0x20));
  *(undefined8 *)(unaff_r7 + 0x18) = uVar9;
  uVar9 = FUN_0c67ddd8(iVar4 % 100,(int)((ulonglong)uVar9 >> 0x20),iVar4 * 0x51eb851f);
  uVar9 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar10 = FUN_0c67ddd8(iVar4 / 100);
  uVar9 = fusion_center_subscribe_all
                    ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                     (int)((ulonglong)uVar10 >> 0x20));
  FUN_0c130d20(4,0x2cbee794,0x2cbe9948,0x2cd3fe84);
  FUN_0c130d20(4,0x2cbee7b8,0x2cbe9948,0x2cd3fe84);
  iVar4 = FUN_0c5b27d0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  if (iVar4 < 0) {
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3fe84);
    aod_alarm_cb();
  }
  else {
    *(undefined8 *)(unaff_r8 + 6) = *(undefined8 *)(unaff_r7 + 0x18);
    *(undefined8 *)(unaff_r8 + 4) = uVar9;
    FUN_0c5b63d8();
    puVar2 = (undefined4 *)async_complete_screen_state_change(1,0x28);
    uVar3 = FUN_0c1306b4(*unaff_r8);
    *puVar2 = uVar3;
    iVar4 = unaff_r8[5];
    puVar2[4] = unaff_r8[4];
    puVar2[5] = iVar4;
    puVar2[9] = unaff_r8[9];
    uVar3 = FUN_0c1306b4(unaff_r8[1]);
    puVar2[1] = uVar3;
    uVar3 = FUN_0c1306b4(unaff_r8[2]);
    puVar2[2] = uVar3;
    *(char *)(puVar2 + 8) = (char)unaff_r8[8];
    FUN_0c981584(0x2bfffe,puVar2,0);
    aod_alarm_cb();
  }
  if (*unaff_r8 != 0) {
    aod_alarm_cb();
  }
  if (unaff_r8[1] != 0) {
    aod_alarm_cb();
  }
  if (unaff_r8[2] != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb();
  if (*(int *)(unaff_r4 + 4) != 0) {
    aod_alarm_cb();
  }
  if (*(int *)(unaff_r4 + 0xc) != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb();
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3fe84);
  return;
}


