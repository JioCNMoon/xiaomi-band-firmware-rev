// FUN_0c6c9b80 @ 0xc6c9b80  (thumb)

undefined4 FUN_0c6c9b80(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2548,param_2,param_4);
  if (param_1 == 0) {
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2565);
    uVar1 = 1;
  }
  else {
    if (0x1680 < param_2) {
      FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2593);
    }
    uVar1 = 0;
    *(short *)(param_1 + 0xb0) = (short)param_2;
  }
  return uVar1;
}


