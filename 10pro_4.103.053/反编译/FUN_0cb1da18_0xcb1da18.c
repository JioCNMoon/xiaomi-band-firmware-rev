// FUN_0cb1da18 @ 0xcb1da18  (thumb)

uint * FUN_0cb1da18(uint *param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5,
                   undefined4 param_6,uint param_7,uint param_8,uint param_9)

{
  if ((int)param_9 < 0x80) {
    if (param_9 == 0) {
      *param_1 = param_3;
      param_1[1] = param_4;
      param_1[2] = param_7;
      param_1[3] = param_8;
    }
    else if ((int)param_9 < 0x40) {
      *param_1 = param_3 << (param_9 & 0xff);
      param_1[1] = param_4 << (param_9 & 0xff) | param_3 << (param_9 - 0x20 & 0xff) |
                   param_3 >> (0x20 - param_9 & 0xff);
      param_1[2] = param_7 << (param_9 & 0xff) |
                   param_3 >> (0x40 - param_9 & 0xff) | param_4 << (param_9 - 0x20 & 0xff) |
                   param_4 >> (0x20 - param_9 & 0xff);
      param_1[3] = param_8 << (param_9 & 0xff) | param_7 << (param_9 - 0x20 & 0xff) |
                   param_7 >> (0x20 - param_9 & 0xff) | param_4 >> (0x40 - param_9 & 0xff);
    }
    else {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = param_3 << (param_9 - 0x40 & 0xff);
      param_1[3] = param_4 << (param_9 - 0x40 & 0xff) | param_3 << (param_9 - 0x60 & 0xff) |
                   param_3 >> (0x60 - param_9 & 0xff);
    }
  }
  else {
    param_5 = param_3;
    param_6 = param_4;
    FUN_0cb1d9f0();
  }
  return param_1;
}


