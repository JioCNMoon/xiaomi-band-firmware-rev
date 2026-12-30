// FUN_0c4be974 @ 0xc4be974  (thumb)

void FUN_0c4be974(uint param_1)

{
  if (param_1 != 0) {
    if ((int)param_1 < 0) {
      param_1 = -param_1;
    }
    uRam200aedec = param_1 % 10;
    param_1 = (param_1 / 10) % 100;
    if (0xf < param_1) {
      param_1 = 0x10;
    }
    if (uRam200aedec != 0) goto LAB_0c4be99c;
  }
  uRam200aedec = uRam200eda04;
LAB_0c4be99c:
  if (param_1 == 0) {
    param_1 = uRam200eda00;
  }
  if (uRam200aedf8 != 0) {
    uRam200aedf8 = param_1;
  }
  if (uRam200aedfc != 0) {
    uRam200aedfc = param_1;
  }
  if (uRam200aee00 != 0) {
    uRam200aee00 = param_1;
  }
  return;
}


