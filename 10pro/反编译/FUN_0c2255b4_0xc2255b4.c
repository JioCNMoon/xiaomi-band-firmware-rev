// FUN_0c2255b4 @ 0xc2255b4  (thumb)

void FUN_0c2255b4(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (param_2 >> 2) * 3;
  uVar2 = report_screen_on_count_power_event(iVar1);
  *param_3 = uVar2;
  FUN_0c18444c(uVar2,iVar1,param_3 + 1,param_1,param_2);
  return;
}


