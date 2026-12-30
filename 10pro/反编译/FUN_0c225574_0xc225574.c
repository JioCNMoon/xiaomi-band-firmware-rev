// FUN_0c225574 @ 0xc225574  (thumb)

void FUN_0c225574(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (param_2 / 3) * 4 + 5;
  uVar1 = report_screen_on_count_power_event(iVar2,param_2,param_3,param_2 * -0x55555555);
  *param_3 = uVar1;
  FUN_0c1842f8(uVar1,iVar2,param_3 + 1,param_1,param_2);
  return;
}


