// FUN_0c5b9be4 @ 0xc5b9be4  (thumb)

void FUN_0c5b9be4(uint param_1,undefined4 param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  undefined8 uVar6;
  undefined8 uVar7;
  
  do {
    if ((param_1 & 0xffff) == param_4) {
      iVar5 = 0;
      goto LAB_0c5b9d1e;
    }
    bVar1 = *param_3;
    param_1 = (param_1 & 0xffff) + 1;
    param_3 = param_3 + 1;
  } while (bVar1 != unaff_r9);
  iVar5 = FUN_0c5b65fc();
LAB_0c5b9d1e:
  FUN_0c130d20(4,0x2cbee71c,0x2cbe9948,0x2cd3fe1c);
  FUN_0c130d20(4,0x2cbee750,0x2cbe9948,0x2cd3fe84);
  FUN_0c130d20(4,0x2cbee770,0x2cbe9948,0x2cd3fe84);
  uVar4 = *(uint *)(unaff_r7 + 0x18);
  uVar6 = FUN_0c67ddb8(uVar4 % 100,uVar4,(int)((ulonglong)uVar4 * 0x51eb851f >> 0x20),
                       (int)((ulonglong)uVar4 * 0x51eb851f));
  uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x47ae147b,0x3f847ae1);
  *(undefined8 *)(unaff_r7 + 0x18) = uVar6;
  uVar6 = FUN_0c67ddb8(uVar4 / 100);
  uVar6 = fusion_center_subscribe_all
                    (*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c),(int)uVar6,
                     (int)((ulonglong)uVar6 >> 0x20));
  *(undefined8 *)(unaff_r7 + 0x18) = uVar6;
  uVar6 = FUN_0c67ddd8(iVar5 % 100,(int)((ulonglong)uVar6 >> 0x20),iVar5 * 0x51eb851f);
  uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar7 = FUN_0c67ddd8(iVar5 / 100);
  uVar6 = fusion_center_subscribe_all
                    ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                     (int)((ulonglong)uVar7 >> 0x20));
  FUN_0c130d20(4,0x2cbee794,0x2cbe9948,0x2cd3fe84);
  FUN_0c130d20(4,0x2cbee7b8,0x2cbe9948,0x2cd3fe84);
  iVar5 = FUN_0c5b27d0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  if (iVar5 < 0) {
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3fe84);
    aod_alarm_cb();
  }
  else {
    *(undefined8 *)(unaff_r8 + 6) = *(undefined8 *)(unaff_r7 + 0x18);
    *(undefined8 *)(unaff_r8 + 4) = uVar6;
    FUN_0c5b63d8();
    puVar2 = (undefined4 *)async_complete_screen_state_change(1,0x28);
    uVar3 = FUN_0c1306b4(*unaff_r8);
    *puVar2 = uVar3;
    iVar5 = unaff_r8[5];
    puVar2[4] = unaff_r8[4];
    puVar2[5] = iVar5;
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


