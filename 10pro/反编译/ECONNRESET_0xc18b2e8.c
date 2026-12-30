// ECONNRESET @ 0xc18b2e8  (thumb)

int ECONNRESET(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = async_complete_screen_state_change(1,0x114,param_3,param_4,param_4);
  if (iVar1 != 0) {
    FUN_0c188100();
  }
  return iVar1;
}


