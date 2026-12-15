// FUN_0cb31560 @ 0xcb31560  (thumb)

undefined4 FUN_0cb31560(byte *param_1,byte *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  
  for (; (param_1 < param_2 && (*param_1 == 0x30)); param_1 = param_1 + 1) {
  }
  if ((uint)((int)param_2 - (int)param_1) < 9) {
    uVar2 = 0;
    do {
      if (param_2 <= param_1) {
        *param_3 = uVar2;
        return 1;
      }
      uVar1 = (uint)*param_1;
      if ((uVar1 - 0x30 & 0xff) < 10) {
        uVar2 = uVar1 - 0x30 | uVar2 << 4;
      }
      else if ((uVar1 - 0x41 & 0xff) < 6) {
        uVar2 = uVar1 - 0x37 | uVar2 << 4;
      }
      else {
        if (5 < (uVar1 - 0x61 & 0xff)) {
          return 0;
        }
        uVar2 = uVar1 - 0x57 | uVar2 << 4;
      }
      param_1 = param_1 + 1;
    } while( true );
  }
  return 0;
}


