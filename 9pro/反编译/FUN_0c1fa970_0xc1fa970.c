// FUN_0c1fa970 @ 0xc1fa970  (thumb)

void FUN_0c1fa970(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_0c06b0e8(4,0x2c68ee96,0x2c68a8b2,0x2c690fa1,param_4);
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c68e00b,0x2c68a8b2,0x2c690fa1,param_4);
  }
  else {
    FUN_0c1fa5f0(2);
    uVar1 = FUN_0c1deba0(param_1);
    ingore_call_or_msg(uVar1,0x2c68eeb8);
    FUN_0c1efff6(uVar1);
    if (iRam200c9b90 != 0) {
      FUN_0c1d8698();
      iRam200c9b90 = 0;
    }
    iRam200c9b90 = FUN_0c1da288(&UNK_0c27a571,500,0);
  }
  return;
}


