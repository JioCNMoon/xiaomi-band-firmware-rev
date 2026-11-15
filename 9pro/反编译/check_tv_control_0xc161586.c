// check_tv_control @ 0xc161586  (thumb)

void check_tv_control(undefined4 param_1,int param_2,undefined4 param_3,int param_4,
                     undefined4 param_5,undefined4 *param_6,undefined1 param_7)

{
  undefined4 uVar1;
  uint uVar2;
  char in_ZR;
  
  if (in_ZR == '\0') {
    uVar2 = param_4 - 0x44;
  }
  else {
    uVar2 = 0x72;
  }
  func_0x0c180da0(param_5,uVar2 & 0xff,param_3,uVar2,param_4);
  uVar1 = FUN_0c14ae6c(param_1,param_3);
  FUN_0c14abec(param_5,uVar1);
  uVar1 = system_state_bt_cb(param_2,*param_6);
  *param_6 = uVar1;
  FUN_0c14abec(param_5,uVar1);
  func_0x0c180da0(param_5,param_7);
  bt_status_handler(param_2,*param_6,1);
  *(int *)(param_2 + 0x150) = *(int *)(param_2 + 0x150) + 1;
  return;
}


