// FUN_0c1306d8 @ 0xc1306d8  (thumb)

int FUN_0c1306d8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c4c85b0();
  iVar2 = report_screen_on_count_power_event(iVar1 + 1);
  if (iVar2 != 0) {
    FUN_0c130ab8(iVar2,param_1,iVar1 + 1);
  }
  return iVar2;
}


