// FUN_0c304518 @ 0xc304518  (thumb)

int FUN_0c304518(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = report_screen_on_count_power_event(param_2);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


