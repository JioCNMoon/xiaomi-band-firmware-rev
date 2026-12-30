// FUN_0c6c9718 @ 0xc6c9718  (thumb)

bool FUN_0c6c9718(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd22f6,param_2,param_4);
  if (param_1 != 0) {
    *(char *)(param_1 + 0x11) = (char)param_2;
    *(undefined1 *)(param_1 + 6) = 1;
  }
  else {
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2307);
  }
  return param_1 == 0;
}


