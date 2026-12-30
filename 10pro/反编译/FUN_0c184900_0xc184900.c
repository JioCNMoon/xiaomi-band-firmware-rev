// FUN_0c184900 @ 0xc184900  (thumb)

undefined4 FUN_0c184900(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1[1] == 0) {
    iVar3 = async_complete_screen_state_change(1,4);
    if (iVar3 == 0) {
      return 0xfffffff0;
    }
    if (param_1[2] != 0) {
      FUN_0c1996f0(param_1[2],0);
      aod_alarm_cb(param_1[2]);
    }
    iVar1 = 4;
    param_1[1] = 1;
    param_1[2] = iVar3;
  }
  else {
    iVar3 = param_1[2];
    iVar1 = param_1[1] << 2;
  }
  func_0x0c4c8980(iVar3,0,iVar1);
  if (param_2 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 1;
  }
  if (param_2 < 0) {
    param_2 = -param_2;
  }
  *(int *)param_1[2] = param_2;
  *param_1 = uVar2;
  return 0;
}


