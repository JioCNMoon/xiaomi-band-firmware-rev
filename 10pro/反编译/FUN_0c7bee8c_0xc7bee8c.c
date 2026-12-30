// FUN_0c7bee8c @ 0xc7bee8c  (thumb)

void FUN_0c7bee8c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_120 [260];
  
  FUN_0c7bed78(1,0x2cc8cb98,0x2cc8f240,0x88,0x2cc8f224,0x2cc8f240);
  puVar1 = (undefined4 *)report_screen_on_count_power_event(8);
  uVar2 = charger_state_full(param_2);
  func_0x0c4c8980(auStack_120,0,0x100);
  FUN_0c12a83c(auStack_120,0x2cc8f258,0x2cbae980,uVar2,0x2cc8f270);
  iVar3 = func_0x0c4c85b0(auStack_120);
  uVar2 = report_screen_on_count_power_event(iVar3 + 1);
  puVar1[1] = uVar2;
  func_0x0c4c8db0(uVar2,auStack_120,iVar3 + 1);
  FUN_0c7bed9c(uVar2);
  enable_charger_hiz(param_2);
  uVar2 = get_adapter_type_by_charger();
  iVar3 = FUN_0c226120(uVar2,puVar1,auStack_120);
  if (iVar3 != 0) {
    FUN_0c7beba8(3,0x2cc8f278,0x2cc8f240,0x93,0x2cc8f224,0x2cc8f240,iVar3);
  }
  FUN_0c85a808(*puVar1);
  FUN_0c7a1e68(param_2,puVar1);
  return;
}


