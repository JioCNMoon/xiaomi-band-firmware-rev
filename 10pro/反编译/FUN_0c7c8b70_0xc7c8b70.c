// FUN_0c7c8b70 @ 0xc7c8b70  (thumb)

undefined4 * FUN_0c7c8b70(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 in_stack_00000000;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c7c8950(1,0x2cc92de4,0x2cc92dc0,0x55,0x2cc92c8c,in_stack_00000000);
  uVar2 = app_weather_get_local_icon(param_1);
  TurningOn(&uStack_28,uVar2);
  uVar1 = uStack_24;
  uVar2 = uStack_28;
  puVar3 = (undefined4 *)charger_chg_proc_plot(8,0x3a);
  *puVar3 = uVar2;
  puVar3[1] = uVar1;
  iVar4 = enable_charger(param_1);
  if (iVar4 != 0) {
    set_charger_current(&uStack_28,iVar4,uVar2,uVar1,in_stack_00000000);
    *puVar3 = uStack_28;
    puVar3[1] = uStack_24;
  }
  return puVar3;
}


