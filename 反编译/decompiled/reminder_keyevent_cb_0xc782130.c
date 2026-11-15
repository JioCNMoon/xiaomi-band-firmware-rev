/* reminder_keyevent_cb @ 0xc782130 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void reminder_keyevent_cb
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0c130d74(6,_DAT_0c782154,_DAT_0c782150,0x96,param_4);
  if (*(code **)(*piRam0c782158 + 0xc) != (code *)0x0) {
    (**(code **)(*piRam0c782158 + 0xc))(param_2);
  }
  return;
}

