// FUN_0c789464 @ 0xc789464  (thumb)

void FUN_0c789464(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (iRam2013c4f0 == 0) {
    iRam2013c4f0 = async_complete_screen_state_change(1,0x1858,param_3,param_4,param_4);
    if (iRam2013c4f0 != 0) {
      appendChild(iRam2013c4f0 + 0x1810);
      FUN_0c788a30();
      return;
    }
  }
  return;
}


