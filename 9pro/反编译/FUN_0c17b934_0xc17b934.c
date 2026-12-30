// FUN_0c17b934 @ 0xc17b934  (thumb)

int FUN_0c17b934(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  
  if (param_4 == -1) {
    if (param_5 == 0) {
      if (*(ushort *)(param_3 + 6) - 0x15 < 9) {
        return param_3;
      }
      uVar1 = 0x2c665788;
    }
    else {
      if (*(ushort *)(param_3 + 6) == 0x1e) {
        return param_3;
      }
      uVar1 = 0x2c65e0ea;
    }
  }
  else {
    uVar1 = 0x2c665788;
    if (param_5 != 0) {
      uVar1 = 0x2c65e0ea;
    }
  }
  FUN_0c14d222(param_1,0x2c6657cd,uVar1);
  return 0;
}


