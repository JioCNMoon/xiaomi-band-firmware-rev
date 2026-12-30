// FUN_0c46b464 @ 0xc46b464  (thumb)

void FUN_0c46b464(undefined2 *param_1)

{
  if (param_1 == (undefined2 *)0x0) {
    FUN_0c06860c(0x200be268,0x100,0x2c7994f1);
    FUN_0c06b0e8(6,0x2c671d0c,0x2c671d05,0x2c75e40b,0x200be268);
    return;
  }
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  func_0x0c4349c0(param_1 + 0xc,0,0x1e);
  func_0x0c4349c0((int)param_1 + 0x39,0,6);
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_0c17fdac();
  }
  (*pcRam200a08f4)(param_1);
  return;
}


