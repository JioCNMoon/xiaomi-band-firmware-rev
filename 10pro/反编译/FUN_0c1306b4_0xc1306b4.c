// FUN_0c1306b4 @ 0xc1306b4  (thumb)

int FUN_0c1306b4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c4c85b0();
  iVar2 = report_screen_on_count_power_event(iVar1 + 1);
  if (iVar2 != 0) {
    func_0x0c4c8db0(iVar2,param_1,iVar1 + 1);
  }
  return iVar2;
}


