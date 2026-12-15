// FUN_0c9b51c0 @ 0xc9b51c0  (thumb)

uint FUN_0c9b51c0(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  if (-1 < (int)(param_2 << 0x18)) {
    if (((uRam201200a8 & 1) == 0) && (iVar1 = FUN_0c9ca63c(0x201200a8), iVar1 != 0)) {
      uRam201200ac = FUN_0ca41058(0x3f,0x2cd296dc,0);
      FUN_0c9ca6a0(0x201200a8);
    }
    if (param_2 - 0x61 < 0x1a) {
      return param_2 - 0x20 & 0xff;
    }
  }
  return param_2;
}


