// FUN_0c46b998 @ 0xc46b998  (thumb)

void FUN_0c46b998(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c06860c(0x200be268,0x100,0x2c799681);
    FUN_0c06b0e8(6,0x2c671d0c,0x2c671d05,0x2c75e40b,0x200be268);
    return;
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *param_1 = 0;
  func_0x0c4349c0(param_1 + 6,0,0x1e);
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  param_1[0x10] = 0;
  func_0x0c4349c0((int)param_1 + 0x39,0,6);
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  return;
}


