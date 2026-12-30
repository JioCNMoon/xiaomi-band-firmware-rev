// FUN_0c5c4f70 @ 0xc5c4f70  (thumb)

void FUN_0c5c4f70(int param_1)

{
  if (param_1 == 0) {
    if (iRam20120408 != 0) {
      FUN_0c9b39e0(0x2cbf12d0);
      FUN_0c9b2acc(iRam20120408);
      iRam20120408 = param_1;
      return;
    }
  }
  else if (iRam20120408 == 0) {
    iRam20120408 = FUN_0c9b2a54(0x2cbf12d0);
    FUN_0c9b2c70(iRam20120408,15000);
    FUN_0c9b2b6c(iRam20120408,0);
    return;
  }
  return;
}


