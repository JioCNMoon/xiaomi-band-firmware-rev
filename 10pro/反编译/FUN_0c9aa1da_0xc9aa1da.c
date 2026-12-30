// FUN_0c9aa1da @ 0xc9aa1da  (thumb)

void FUN_0c9aa1da(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  iVar2 = (**(code **)(iRam200eb658 + 0xc))();
  if (iVar2 == 0) {
    return;
  }
  puVar6 = *(ushort **)(iVar2 + 0x34);
  if (puVar6 == (ushort *)0x0) {
    iVar3 = report_screen_on_count_power_event(param_3 * 4 + 8);
    *(int *)(iVar2 + 0x34) = iVar3;
    if (iVar3 == 0) {
      return;
    }
    uVar4 = get_preview_image_resource(0x14);
    *(undefined4 *)(iVar3 + 4) = uVar4;
    if (*(int *)(*(undefined2 **)(iVar2 + 0x34) + 2) == 0) {
      aod_alarm_cb();
      return;
    }
    **(undefined2 **)(iVar2 + 0x34) = 0;
    puVar6 = *(ushort **)(iVar2 + 0x34);
    uVar7 = param_3;
  }
  else {
    uVar7 = param_3 + *puVar6 & 0xffff;
    puVar6 = (ushort *)power_event_report_callback(puVar6,uVar7 * 4 + 8);
    if (puVar6 == (ushort *)0x0) {
      return;
    }
    *(ushort **)(iVar2 + 0x34) = puVar6;
  }
  uVar1 = *puVar6;
  if (param_3 != 0) {
    *(undefined4 *)(puVar6 + (uVar1 + 2) * 2) = *param_2;
    if (param_3 != 1) {
      puVar8 = param_2 + (param_3 - 2 & 0xffff) + 1;
      uVar5 = (uint)uVar1;
      do {
        param_2 = param_2 + 1;
        *(undefined4 *)(*(int *)(iVar2 + 0x34) + (uVar5 + 3) * 4) = *param_2;
        uVar5 = uVar5 + 1;
      } while (param_2 != puVar8);
    }
    puVar6 = *(ushort **)(iVar2 + 0x34);
  }
  *puVar6 = (ushort)uVar7;
  sRam200eb64e = (ushort)uVar7 + sRam200eb64e;
  return;
}


