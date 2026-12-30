// sport_data_release @ 0xc5a4bdc  (thumb)

void sport_data_release(void)

{
  FUN_0c130d20(6,0x2cbe617c,0x2cb8d474,0x2cd3dff0);
  if (iRam2011f99c != 0) {
    user_changed_confirm_btn_cb();
    if (iRam2011f97c == 0) {
      FUN_0c130d20(6,0x2cbe6194,0x2cbe5d9c,0x2cd3e0a8);
    }
    else if (cRam2011f935 == '\0') {
      FUN_0c9ae9dc();
      cRam2011f935 = '\x01';
      uRam2011f934 = 0;
    }
    if (iRam2011f988 != 0) {
      func_0x0c4c80f0();
    }
    FUN_0c5a1ee8();
  }
  return;
}


