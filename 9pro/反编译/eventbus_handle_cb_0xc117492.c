// eventbus_handle_cb @ 0xc117492  (thumb)

int eventbus_handle_cb(uint param_1,undefined4 param_2,int param_3)

{
  do {
    if (*(byte *)(param_3 * 8 + 0x2c65019c) == param_1) {
      return param_3 * 8 + 0x2c65019c;
    }
    param_3 = param_3 + 1;
  } while (param_3 != 0x13);
  return 0;
}


