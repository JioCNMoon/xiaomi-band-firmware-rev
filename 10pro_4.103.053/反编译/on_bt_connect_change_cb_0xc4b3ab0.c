// on_bt_connect_change_cb @ 0xc4b3ab0  (thumb)

void on_bt_connect_change_cb(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c3a0a48(param_2,0x2cc39684,param_3,param_4,param_4);
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 0x18) = uVar1;
    return;
  }
  FUN_0ca4ef74(3,0x2cc0aedc);
  return;
}


