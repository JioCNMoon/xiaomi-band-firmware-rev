// FUN_0c5b9bc8 @ 0xc5b9bc8  (thumb)

void FUN_0c5b9bc8(int param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int unaff_r4;
  int unaff_r5;
  int iVar8;
  int unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  undefined8 uVar9;
  undefined8 uVar10;
  uint uVar4;
  
  uVar5 = (uint)*(byte *)(unaff_r5 + unaff_r11);
  uVar7 = *(uint *)(unaff_r7 + 0x10);
  pbVar6 = (byte *)(unaff_r10 + 1);
  if (param_1 == 0) {
    while( true ) {
      uVar4 = unaff_r11 + 1;
      uVar1 = (ushort)uVar4;
      while (unaff_r9 != uVar5) {
        if ((uVar4 & 0xffff) == uVar7) goto LAB_0c5b9bec;
        uVar4 = (uVar4 & 0xffff) + 1;
        uVar1 = (ushort)uVar4;
        uVar5 = (uint)*pbVar6;
        pbVar6 = pbVar6 + 1;
      }
      uVar5 = (uint)*pbVar6;
      if (uVar5 == 4) goto LAB_0c5b9d10;
      unaff_r11 = (uint)uVar1;
      if (unaff_r11 == uVar7) break;
      pbVar6 = pbVar6 + 1;
    }
LAB_0c5b9bec:
    iVar8 = 0;
  }
  else {
    while (uVar5 != unaff_r9) {
      unaff_r11 = unaff_r11 + 1 & 0xffff;
      if (unaff_r11 == uVar7) goto LAB_0c5b9bec;
      uVar5 = (uint)*pbVar6;
      pbVar6 = pbVar6 + 1;
    }
LAB_0c5b9d10:
    iVar8 = FUN_0c5b65fc();
  }
  FUN_0c130d20(4,0x2cbee71c,0x2cbe9948,0x2cd3fe1c);
  FUN_0c130d20(4,0x2cbee750,0x2cbe9948,0x2cd3fe84);
  FUN_0c130d20(4,0x2cbee770,0x2cbe9948,0x2cd3fe84);
  uVar5 = *(uint *)(unaff_r7 + 0x18);
  uVar9 = FUN_0c67ddb8(uVar5 % 100,uVar5,(int)((ulonglong)uVar5 * 0x51eb851f >> 0x20),
                       (int)((ulonglong)uVar5 * 0x51eb851f));
  uVar9 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x47ae147b,0x3f847ae1);
  *(undefined8 *)(unaff_r7 + 0x18) = uVar9;
  uVar9 = FUN_0c67ddb8(uVar5 / 100);
  uVar9 = fusion_center_subscribe_all
                    (*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c),(int)uVar9,
                     (int)((ulonglong)uVar9 >> 0x20));
  *(undefined8 *)(unaff_r7 + 0x18) = uVar9;
  uVar9 = FUN_0c67ddd8(iVar8 % 100,(int)((ulonglong)uVar9 >> 0x20),iVar8 * 0x51eb851f);
  uVar9 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar10 = FUN_0c67ddd8(iVar8 / 100);
  uVar9 = fusion_center_subscribe_all
                    ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                     (int)((ulonglong)uVar10 >> 0x20));
  FUN_0c130d20(4,0x2cbee794,0x2cbe9948,0x2cd3fe84);
  FUN_0c130d20(4,0x2cbee7b8,0x2cbe9948,0x2cd3fe84);
  iVar8 = FUN_0c5b27d0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  if (iVar8 < 0) {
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
    iVar8 = unaff_r8[5];
    puVar2[4] = unaff_r8[4];
    puVar2[5] = iVar8;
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


