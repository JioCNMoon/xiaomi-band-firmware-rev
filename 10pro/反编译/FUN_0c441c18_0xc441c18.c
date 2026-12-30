// FUN_0c441c18 @ 0xc441c18  (thumb)

void FUN_0c441c18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (cRam2010fd9d == '\x01') {
    if (iRam2010fdbc != 0) {
      FUN_0c9b2c70(iRam2010fdbc,60000,param_3,1,param_4);
      FUN_0c9b2b6c(iRam2010fdbc,0);
    }
  }
  else {
    iRam2010fdbc = FUN_0c9b2a54(0x2cb962ac);
    if (iRam2010fdbc == 0) {
      FUN_0c130d20(3,0x2cb95ff4,0x2cb962ac,0x2cd1ebfc);
      return;
    }
  }
  return;
}


