// calendar_reminder_state_set @ 0xc9ecb08  (thumb)

undefined4 calendar_reminder_state_set(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = report_screen_on_count_power_event(0xc);
  if (iVar1 != 0) {
    func_0x0ca000f0();
    piVar2 = (int *)draw_detail_description(param_1,4,1);
    *piVar2 = iVar1;
    burial_point_page_view_event(param_1,0xfff0b9d8,0x2ccb95ac);
    create_messura(param_1,0xfffffffe);
    FUN_0c609f5c(param_1,iVar1);
    FUN_0c609338(param_1,0xfffffffe);
    FUN_0c60a8d8(param_1,0xfff0b9d8);
    FUN_0c609128(param_1,1);
    calendar_reminder_state_get(param_1);
    FUN_0c6090bc(param_1,0xfffffffe);
    return 1;
  }
  uVar3 = FUN_0c60b864(param_1,0x2ccb98bc);
  return uVar3;
}


