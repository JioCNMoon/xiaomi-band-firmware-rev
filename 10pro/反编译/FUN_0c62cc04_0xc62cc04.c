// FUN_0c62cc04 @ 0xc62cc04  (thumb)

int FUN_0c62cc04(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    FUN_0c124180(0x2cc06820,0xa9,0);
  }
  else if ((uint)(param_1[1] + param_2) <= (uint)param_1[2]) {
    iVar1 = report_screen_on_count_power_event(param_2);
    FUN_0c62cb1c(param_1,0x2cc0684c,param_2,iVar1);
    if (iVar1 == 0) {
      return 0;
    }
    *param_1 = *param_1 + 1;
    iVar2 = async_apply_screen_state_change(iVar1);
    param_1[1] = param_1[1] + 8 + iVar2;
    return iVar1;
  }
  return 0;
}


