// FUN_0c7be380 @ 0xc7be380  (thumb)

undefined4 * FUN_0c7be380(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 in_stack_00000000;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar2 = app_weather_get_local_icon();
  TurningOn(&uStack_30,uVar2);
  uVar1 = uStack_2c;
  uVar6 = uStack_30;
  puVar3 = (undefined4 *)charger_chg_proc_plot(8,0x3a);
  *puVar3 = uVar6;
  puVar3[1] = uVar1;
  iVar4 = enable_charger(param_1);
  if (iVar4 != 0) {
    iVar5 = func_0x0c4c9518(in_stack_00000000,0x2cc8edf8);
    if (iVar5 == 0) {
      set_charger_current(&uStack_30,iVar4,uVar6,uVar1,0x2cc8ee04);
      *puVar3 = uStack_30;
      puVar3[1] = uStack_2c;
      return puVar3;
    }
    iVar5 = func_0x0c4c9518(in_stack_00000000,0x2cc8ee14);
    if (iVar5 != 0) {
      set_charger_current(&uStack_30,iVar4,uVar6,uVar1,in_stack_00000000);
      *puVar3 = uStack_30;
      puVar3[1] = uStack_2c;
      return puVar3;
    }
    uVar6 = charger_chg_proc(param_1);
    ccedilla(&uStack_30,uVar2,uVar6);
    *puVar3 = uStack_30;
    puVar3[1] = uStack_2c;
  }
  return puVar3;
}


