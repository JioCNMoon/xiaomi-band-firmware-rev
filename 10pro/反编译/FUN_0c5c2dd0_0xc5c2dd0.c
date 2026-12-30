// FUN_0c5c2dd0 @ 0xc5c2dd0  (thumb)

void FUN_0c5c2dd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  switch(param_2) {
  case 9:
  case 10:
    uRam20120328 = 1;
    break;
  case 0x12:
    FUN_0c130d20(6,0x2cbf0e14,0x2cb92d88,0x2cd407b4,param_4);
    if (iRam2012034c != 0) {
      func_0x0c4c8a30();
      func_0x0c4c8090(iRam2012034c);
      if (iRam20120340 != 0) {
        iRam20120340 = 0;
        uRam20120344 = FUN_0c125c38(0x2cbf0b08);
        uRam20120348 = FUN_0c125c38(0x2cbf0b1c);
        FUN_0c5c2c54();
        return;
      }
      if (iRam2012034c != 0) {
        FUN_0c5c29e4();
        return;
      }
    }
    break;
  case 0x15:
    uRam20120328 = 0;
    FUN_0c5c07c8();
    return;
  case 0x16:
    uRam20120328 = 0;
    return;
  }
  return;
}


