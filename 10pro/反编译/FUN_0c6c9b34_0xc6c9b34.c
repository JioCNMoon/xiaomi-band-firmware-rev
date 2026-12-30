// FUN_0c6c9b34 @ 0xc6c9b34  (thumb)

undefined4 FUN_0c6c9b34(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd24e4,param_2,param_4);
  if (param_1 == 0) {
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd24f9);
    uVar1 = 1;
  }
  else {
    if (0x1680 < param_2) {
      FUN_0c36f218(2,0x2ccd1ea8,0x2ccd251f);
    }
    uVar1 = 0;
    *(short *)(param_1 + 0xae) = (short)param_2;
  }
  return uVar1;
}


