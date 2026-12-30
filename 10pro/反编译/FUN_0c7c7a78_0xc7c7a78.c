// FUN_0c7c7a78 @ 0xc7c7a78  (thumb)

void FUN_0c7c7a78(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c7c798c(1,0x2cc8cb98,0x2cc925e4,0x41,0x2cc925a8,0x2cc925e4);
  iVar1 = report_screen_on_count_power_event(0x90);
  *(undefined4 *)(iVar1 + 0x88) = 0xffffffff;
  *(int *)iVar1 = iVar1;
  enable_charger_hiz(param_2);
  uVar2 = get_adapter_type_by_charger();
  FUN_0c223994(uVar2,iVar1);
  FUN_0c7a1e68(param_2,iVar1);
  return;
}


