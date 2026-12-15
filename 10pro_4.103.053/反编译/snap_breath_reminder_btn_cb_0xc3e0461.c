// snap_breath_reminder_btn_cb @ 0xc3e0461  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void snap_breath_reminder_btn_cb(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c3e02c0();
  if (iVar1 == 0) {
    func_0x0c3e02ec(3,_DAT_0c3e04a0,_DAT_0c3e0498,0x46,_DAT_0c3e049c,_DAT_0c3e0498);
    return;
  }
  if (param_2 == 0) {
    func_0x0ca4ef74(3,_DAT_0c3a099c);
    return;
  }
  *(int *)(param_2 + 4) = iVar1;
  return;
}


