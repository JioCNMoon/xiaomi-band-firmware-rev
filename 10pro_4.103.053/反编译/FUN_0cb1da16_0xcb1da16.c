// FUN_0cb1da16 @ 0xcb1da16  (thumb)

uint * FUN_0cb1da16(uint *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                   uint param_6,uint param_7)

{
  if ((int)param_7 < 0x80) {
    if (param_7 == 0) {
      *param_1 = param_3;
      param_1[1] = param_4;
      param_1[2] = param_5;
      param_1[3] = param_6;
    }
    else if ((int)param_7 < 0x40) {
      *param_1 = param_3 << (param_7 & 0xff);
      param_1[1] = param_4 << (param_7 & 0xff) | param_3 << (param_7 - 0x20 & 0xff) |
                   param_3 >> (0x20 - param_7 & 0xff);
      param_1[2] = param_5 << (param_7 & 0xff) |
                   param_3 >> (0x40 - param_7 & 0xff) | param_4 << (param_7 - 0x20 & 0xff) |
                   param_4 >> (0x20 - param_7 & 0xff);
      param_1[3] = param_6 << (param_7 & 0xff) | param_5 << (param_7 - 0x20 & 0xff) |
                   param_5 >> (0x20 - param_7 & 0xff) | param_4 >> (0x40 - param_7 & 0xff);
    }
    else {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = param_3 << (param_7 - 0x40 & 0xff);
      param_1[3] = param_4 << (param_7 - 0x40 & 0xff) | param_3 << (param_7 - 0x60 & 0xff) |
                   param_3 >> (0x60 - param_7 & 0xff);
    }
  }
  else {
    FUN_0cb1d9f0();
  }
  return param_1;
}


