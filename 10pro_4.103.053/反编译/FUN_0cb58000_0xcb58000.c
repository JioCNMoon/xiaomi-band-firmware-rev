// FUN_0cb58000 @ 0xcb58000  (thumb)

int FUN_0cb58000(int param_1)

{
  short sVar1;
  
  if (param_1 < 1) {
    if (param_1 == 0) {
      return 0x1f;
    }
    sVar1 = 0;
    while( true ) {
      if (param_1 < -0x40000000) break;
      param_1 = param_1 << 1;
      sVar1 = sVar1 + 1;
    }
  }
  else {
    sVar1 = 0;
    while( true ) {
      if (0x3fffffff < param_1) break;
      param_1 = param_1 << 1;
      sVar1 = sVar1 + 1;
    }
  }
  return (int)sVar1;
}


