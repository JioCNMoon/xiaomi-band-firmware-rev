// EINVAL @ 0xc18b378  (thumb)

int EINVAL(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = async_complete_screen_state_change(1,0x230,param_3,param_4,param_4);
  if (iVar1 != 0) {
    FUN_0c180e0c();
  }
  return iVar1;
}


