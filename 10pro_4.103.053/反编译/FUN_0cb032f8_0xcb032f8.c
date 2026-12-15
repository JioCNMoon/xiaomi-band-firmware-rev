// FUN_0cb032f8 @ 0xcb032f8  (thumb)

uint FUN_0cb032f8(uint param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    if (param_1 == 0) {
      param_1 = 1;
    }
    if (0x1d < param_1) {
      param_1 = 0x1e;
    }
    return param_1;
  case 1:
    if (param_1 < 0x14) {
      param_1 = 0x14;
    }
    if (0x31 < param_1) {
      param_1 = 0x32;
    }
    return param_1;
  case 2:
    if (param_1 < 0x2d) {
      param_1 = 0x2d;
    }
    if (0x4f < param_1) {
      param_1 = 0x50;
    }
    return param_1;
  case 3:
    if (param_1 < 0x51) {
      param_1 = 0x51;
    }
    if (99 < param_1) {
      param_1 = 100;
    }
  }
  return param_1;
}


