// FUN_0c6c96c4 @ 0xc6c96c4  (thumb)

undefined4 FUN_0c6c96c4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd229f,param_4,param_4);
    uVar1 = 1;
  }
  else {
    if (0x62 < param_2 - 1) {
      *(undefined1 *)(param_1 + 0x10) = 0x3c;
      FUN_0c36f218(2,0x2ccd1ea8,0x2ccd22c3,0x3c,param_4);
    }
    uVar2 = param_2;
    if (param_2 < 0x3c) {
      uVar2 = 0x3c;
    }
    *(char *)(param_1 + 0x10) = (char)uVar2;
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd22e4,param_2,param_4);
    uVar1 = 0;
  }
  return uVar1;
}


