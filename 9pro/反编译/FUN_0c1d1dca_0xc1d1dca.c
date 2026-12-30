// FUN_0c1d1dca @ 0xc1d1dca  (thumb)

undefined4 FUN_0c1d1dca(uint param_1,undefined4 param_2,byte param_3)

{
  uint uVar1;
  
  do {
    uVar1 = (uint)param_3;
    if (*(byte *)(uVar1 + 0x2c6829ae) == 0) {
      return 0;
    }
    param_3 = param_3 + 1;
  } while (*(byte *)(uVar1 + 0x2c6829ae) != param_1);
  return 1;
}


