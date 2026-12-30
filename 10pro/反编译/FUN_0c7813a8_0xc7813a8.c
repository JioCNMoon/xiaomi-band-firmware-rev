// FUN_0c7813a8 @ 0xc7813a8  (thumb)

void FUN_0c7813a8(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *in_stack_00000000;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  FUN_0c780ff4(1,0x2cc83f48,0x2cc8413c,0x136,0x2cc83f68,0x2cc8413c);
  puVar1 = (undefined4 *)report_screen_on_count_power_event(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c780fc8(3,0x2cc83fbc,0x2cc8413c,0x13b);
    return;
  }
  if (*in_stack_00000000 == 0) {
    puVar1[2] = 0;
LAB_0c7814f4:
    FUN_0c780fc8(3,0x2cc8416c,0x2cc8413c,0x141);
    aod_alarm_cb(puVar1);
    return;
  }
  iVar2 = FUN_0c1306b4();
  puVar1[2] = iVar2;
  if (iVar2 == 0) goto LAB_0c7814f4;
  iVar11 = in_stack_00000000[2];
  iVar10 = in_stack_00000000[3];
  iVar6 = in_stack_00000000[4];
  *puVar1 = &UNK_0c841019;
  iVar7 = in_stack_00000000[1];
  puVar1[3] = param_1;
  puVar1[4] = iVar7;
  puVar1[5] = iVar11;
  puVar1[6] = iVar10;
  puVar1[7] = iVar6;
  puVar1[1] = puVar1 + 3;
  iVar2 = FUN_0c78b4f0(iVar2,puVar1);
  FUN_0c780ff4(1,0x2cc84198,0x2cc8413c,0x14e,puVar1[2],iVar2);
  if (iVar2 != 0) {
    FUN_0c7a20a0(puVar1[3],puVar1[6],0x2cc841d0,iVar2);
    FUN_0c7a20a0(puVar1[3],puVar1[7]);
    aod_alarm_cb(puVar1[2]);
    aod_alarm_cb(puVar1);
    return;
  }
  FUN_0c7a20a0(puVar1[3],puVar1[5]);
  FUN_0c7a20a0(puVar1[3],puVar1[7]);
  piVar3 = (int *)app_weather_get_local_weather_des(param_1);
  uVar8 = puVar1[2];
  uVar4 = func_0x0c4c85b0(uVar8);
  if (uVar4 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar4 << 1));
    iVar2 = (int)&uStack_2c + 1;
    if (uVar4 == 0) goto LAB_0c781486;
  }
  else {
    uVar9 = uVar4 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar9);
    uStack_2c = uVar9 | 1;
    uStack_28 = uVar4;
    iStack_24 = iVar2;
  }
  iVar2 = func_0x0c4c7d80(iVar2,uVar8,uVar4);
LAB_0c781486:
  *(undefined1 *)(iVar2 + uVar4) = 0;
  piVar5 = (int *)FUN_0c689664(0x14);
  piVar5[2] = uStack_2c;
  piVar5[3] = uStack_28;
  piVar5[4] = iStack_24;
  piVar5[1] = (int)piVar3;
  iVar2 = *piVar3;
  *piVar5 = iVar2;
  *(int **)(iVar2 + 4) = piVar5;
  *piVar3 = (int)piVar5;
  piVar3[2] = piVar3[2] + 1;
  uVar8 = enable_charger(param_1);
  get_charger_state(uVar8,puVar1[2],puVar1);
  return;
}


