// FUN_0c84057c @ 0xc84057c  (thumb)

undefined4 * FUN_0c84057c(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = func_0x0c4c85b0();
  puVar2 = (undefined4 *)report_screen_on_count_power_event(iVar1 + 5);
  *puVar2 = 1;
  func_0x0c4c8db0(puVar2 + 1,param_1,iVar1 + 1);
  return puVar2;
}


