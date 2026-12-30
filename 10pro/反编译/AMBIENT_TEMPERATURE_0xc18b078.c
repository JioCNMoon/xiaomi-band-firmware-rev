// AMBIENT_TEMPERATURE @ 0xc18b078  (thumb)

int AMBIENT_TEMPERATURE(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = async_complete_screen_state_change(1,0x180,param_3,param_4,param_4);
  if (iVar1 != 0) {
    ENOTEMPTY();
  }
  return iVar1;
}


