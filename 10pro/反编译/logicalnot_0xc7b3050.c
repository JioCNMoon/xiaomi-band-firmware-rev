// logicalnot @ 0xc7b3050  (thumb)

void logicalnot(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = report_screen_on_count_power_event(0x10);
  if (iVar1 == 0) {
    FUN_0c7b21a8(3,0x2cc8cfb8,0x2cc8cfa0,0xc6);
    return;
  }
  uVar2 = charger_state_full(param_2);
  *(undefined4 *)(iVar1 + 4) = uVar2;
  enable_charger_hiz(param_2);
  uVar2 = get_adapter_type_by_charger();
  iVar3 = FUN_0c226b58(uVar2,iVar1);
  if (iVar3 == 0) {
    *(int *)(iVar1 + 8) = iVar1 + 8;
    *(int *)(iVar1 + 0xc) = iVar1 + 8;
    FUN_0c7a1e68(param_2,iVar1);
    return;
  }
  FUN_0c7b21a8(3,0x2cc8cfe4,0x2cc8cfa0,0xc9);
  return;
}


