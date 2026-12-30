// FUN_0c147f98 @ 0xc147f98  (thumb)

void FUN_0c147f98(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)param_4);
  }
  iVar2 = report_screen_on_count_power_event(0x28,param_2,param_3,(uint)param_4);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x24) = 1;
  }
  return;
}


