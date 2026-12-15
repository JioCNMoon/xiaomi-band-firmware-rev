// FUN_0cb57fca @ 0xcb57fca  (thumb)

int FUN_0cb57fca(int param_1)

{
  short sVar1;
  
  if (param_1 < 1) {
    if (param_1 == 0) {
      return 0xf;
    }
    sVar1 = 0;
    while( true ) {
      if (param_1 + 0x4000 < 0 != SCARRY4(param_1,0x4000)) break;
      param_1 = (int)(short)(param_1 << 1);
      sVar1 = sVar1 + 1;
    }
  }
  else {
    sVar1 = 0;
    while( true ) {
      if (0x3fff < param_1) break;
      param_1 = (int)(short)(param_1 << 1);
      sVar1 = sVar1 + 1;
    }
  }
  return (int)sVar1;
}


