// FUN_0ca5ef08 @ 0xca5ef08  (thumb)

void FUN_0ca5ef08(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (uRam20134884 == 0) {
    FUN_0ca499e8(0x20134884,4,param_3,0,param_4);
    uRam20134884 = uRam20134884 +
                   (uint)((ulonglong)(uRam20134884 >> 10) * 0x44b83 >> 0x27) * -2000000000;
    if (uRam20134884 < 1000000000) {
      uRam20134884 = uRam20134884 + 1000000000;
    }
    *(uint *)(param_1 + 0x40) =
         uRam20134884 << 0x18 | (uRam20134884 >> 8 & 0xff) << 0x10 |
         (uRam20134884 >> 0x10 & 0xff) << 8 | uRam20134884 >> 0x18;
    return;
  }
  *(uint *)(param_1 + 0x40) =
       uRam20134884 << 0x18 | (uRam20134884 >> 8 & 0xff) << 0x10 |
       (uRam20134884 >> 0x10 & 0xff) << 8 | uRam20134884 >> 0x18;
  return;
}


