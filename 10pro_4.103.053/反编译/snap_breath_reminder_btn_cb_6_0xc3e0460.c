// snap_breath_reminder_btn_cb_6 @ 0xc3e0460  (thumb)

void snap_breath_reminder_btn_cb_6(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c3e02c0();
  if (iVar1 == 0) {
    FUN_0c3e02ec(3,0x2cc1b1e8,0x2cc1b1d0,0x46,0x2cc1b214,0x2cc1b1d0);
    return;
  }
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = iVar1;
    return;
  }
  FUN_0ca4ef74(3,0x2cc0aedc);
  return;
}


