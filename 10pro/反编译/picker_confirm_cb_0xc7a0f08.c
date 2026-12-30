// picker_confirm_cb @ 0xc7a0f08  (thumb)

undefined4
picker_confirm_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = async_complete_screen_state_change(0x94,1,param_3,param_4,param_4);
  FUN_0c7a17b8(uVar1,param_1);
  return uVar1;
}


