// car_ctrl_navi_on_vibrate_end @ 0xc9fffdc  (FUN_0c3a2658)

void car_ctrl_navi_on_vibrate_end
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0) {
      func_0x0c138ff8();
    }
    if (param_1[2] != 0) {
      func_0x0c138ff8();
    }
    if (param_1[6] != 0) {
      func_0x0c138ff8();
    }
    if (param_1[4] != 0) {
      func_0x0c138ff8();
    }
    func_0x0c138ff8(param_1);
    return;
  }
  func_0x0c130d20(3,0x2cc19eac,0x2cdc4084,0x2cc86bf4,param_4);
  return;
}


