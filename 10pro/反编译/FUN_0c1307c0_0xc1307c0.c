// FUN_0c1307c0 @ 0xc1307c0  (thumb)

int FUN_0c1307c0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c130b08();
  iVar2 = report_screen_on_count_power_event(iVar1 + 1);
  if (iVar2 != 0) {
    func_0x0c4c8db0(iVar2,param_1,iVar1);
    *(undefined1 *)(iVar2 + iVar1) = 0;
  }
  return iVar2;
}


