// gattc_miwear_connect_timeout_callback @ 0xc30a78c  (thumb)

undefined4
gattc_miwear_connect_timeout_callback(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = async_complete_screen_state_change(0x100,1);
  FUN_0c12a8bc(uVar1,0x100,0x2cb5ad98,param_2,param_1,param_3);
  return uVar1;
}


