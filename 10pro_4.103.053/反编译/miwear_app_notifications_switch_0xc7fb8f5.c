// miwear_app_notifications_switch @ 0xc7fb8f5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_app_notifications_switch(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    func_0x0c597748(param_2);
    if (*_LAB_0c7fb920 != 0) {
      *(undefined1 *)(*_LAB_0c7fb920 + 0x2c) = 0;
    }
    return;
  }
  if (*_LAB_0c7fb920 == 0) {
    return;
  }
  *(undefined1 *)(*_LAB_0c7fb920 + 0x2c) = 0;
  return;
}


