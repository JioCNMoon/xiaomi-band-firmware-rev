// miwear_app_notifications_switch @ 0xc7fb8f4  (thumb)

void miwear_app_notifications_switch(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    func_0x0c597748(param_2);
    if (iRam20113eac != 0) {
      *(undefined1 *)(iRam20113eac + 0x2c) = 0;
    }
    return;
  }
  if (iRam20113eac != 0) {
    *(undefined1 *)(iRam20113eac + 0x2c) = 0;
    return;
  }
  return;
}


