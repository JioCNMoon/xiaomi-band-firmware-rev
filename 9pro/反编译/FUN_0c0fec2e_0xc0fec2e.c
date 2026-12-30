// FUN_0c0fec2e @ 0xc0fec2e  (thumb)

int FUN_0c0fec2e(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  
  for (uVar1 = param_1 - 1; 0xff < uVar1; uVar1 = uVar1 >> 8) {
    param_4 = param_4 + 8;
  }
  return (uint)*(byte *)(uVar1 + 0x2c64b868) + param_4;
}


