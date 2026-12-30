// FUN_0c3cc174 @ 0xc3cc174  (thumb)

void FUN_0c3cc174(uint param_1,int param_2)

{
  uint uVar1;
  
  if (-1 < iRam200ca37c) {
    uVar1 = param_1;
    if (param_2 != 0) {
      uVar1 = param_1 | 0x80000000;
    }
    FUN_0c2fe1b4(iRam200ca37c,0x2812,uVar1);
    uRam200ca368 = param_1;
    if (cRam200ca364 == '\0') {
      uRam200ca368 = 0;
    }
    uRam200ca374 = param_1;
    if (cRam200ca4d8 != '\0') {
      FUN_0c06b0e8(6,0x2c74f8ed,0x2c6be365,0x2c751219,param_1);
    }
  }
  return;
}


