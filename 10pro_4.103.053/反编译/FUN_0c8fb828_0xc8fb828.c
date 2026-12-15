// FUN_0c8fb828 @ 0xc8fb828  (thumb)

void FUN_0c8fb828(uint param_1)

{
  if (cRam20118fd8 == '\0') {
    if (param_1 < uRam20118fd4) {
      FUN_0ca4ef40(6,0,0x2ccd5c50,0x2ccd5c18,0x2ce04ac4,uRam20118fd4,param_1);
      FUN_0c280a18(0x20118fe0);
      FUN_0c2789f0(uRam20119040);
      FUN_0c280bc0(0x20118fe0,0xc8fb7f1,param_1,0,0);
      uRam20118fd4 = param_1;
      return;
    }
  }
  else if (cRam20118fd8 == -1) {
    FUN_0ca4ef40(6,0,0x2ccd5c7c,0x2ccd5c18,0x2ce04ac4,param_1);
    FUN_0c2789f0(uRam20119040);
    FUN_0c280bc0(0x20118fe0,0xc8fb7f1,param_1,0,0);
    cRam20118fd8 = 0;
    uRam20118fd4 = param_1;
    return;
  }
  return;
}


