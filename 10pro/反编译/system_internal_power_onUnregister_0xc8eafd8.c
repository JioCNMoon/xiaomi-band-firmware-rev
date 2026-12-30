// system_internal_power_onUnregister @ 0xc8eafd8  (thumb)

void system_internal_power_onUnregister(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  if (param_3 == 0) {
    FUN_0c2e1c80((float)(longlong)param_2,uVar1,0);
    return;
  }
  if (param_3 != 1) {
    FUN_0c2e1e3c(uVar1,0);
    return;
  }
  FUN_0c2e1d5c((float)(longlong)param_2,uVar1,0);
  return;
}


