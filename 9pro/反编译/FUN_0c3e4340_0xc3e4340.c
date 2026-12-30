// FUN_0c3e4340 @ 0xc3e4340  (thumb)

uint FUN_0c3e4340(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = param_1 - 0x30U & 0xff;
  if (9 < uVar2) {
    if (param_1 - 0x41U < 6) {
      bVar1 = (char)param_1 - 0x37;
    }
    else {
      if (5 < param_1 - 0x61U) {
        return 0xff;
      }
      bVar1 = (char)param_1 + 0xa9;
    }
    uVar2 = (uint)bVar1;
  }
  return uVar2;
}


