// clean_calendar_list @ 0xc104e74  (thumb)

void clean_calendar_list(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r9;
  
  iVar1 = FUN_0c0ff52a(param_4);
  if (((iVar1 != 0) && (*(int *)(param_4 + 0x10) == *(int *)(param_4 + 0x14))) &&
     (iVar1 = update_label_time(), iVar1 != 0)) {
    FUN_0c104ae2();
    return;
  }
  if (unaff_r9 != 0) {
    FUN_0c0ffb06(param_3,param_4);
  }
  draw_detail_page();
  return;
}


