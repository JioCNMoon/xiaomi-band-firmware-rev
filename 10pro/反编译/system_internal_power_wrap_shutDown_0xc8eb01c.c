// system_internal_power_wrap_shutDown @ 0xc8eb01c  (thumb)

void system_internal_power_wrap_shutDown(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  float fVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  if (param_3 == 0) {
    fVar2 = (float)(longlong)param_2;
    FUN_0c2e1c80(fVar2,uVar1,0);
    FUN_0c2e1c80(fVar2,*(undefined4 *)(param_1 + 8),1);
    FUN_0c2e1c80(fVar2,*(undefined4 *)(param_1 + 8),2);
    FUN_0c2e1c80(fVar2,*(undefined4 *)(param_1 + 8),3);
    return;
  }
  if (param_3 != 1) {
    FUN_0c2e1e3c(uVar1,8);
    return;
  }
  FUN_0c2e1d5c((float)(longlong)param_2,uVar1,8);
  return;
}


