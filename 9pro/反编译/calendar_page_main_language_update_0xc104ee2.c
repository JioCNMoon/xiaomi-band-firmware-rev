// calendar_page_main_language_update @ 0xc104ee2  (thumb)

undefined4 calendar_page_main_language_update(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(int *)(param_2 + 0x10) == *(int *)(param_2 + 0x14)) &&
     (iVar2 = update_label_time(), iVar2 != 0)) {
    uVar1 = 1;
  }
  else {
    remove_future_calendars_info(param_1,param_2);
    uVar1 = 0;
  }
  return uVar1;
}


