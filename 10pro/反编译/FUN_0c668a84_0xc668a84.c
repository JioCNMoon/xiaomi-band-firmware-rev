// FUN_0c668a84 @ 0xc668a84  (thumb)

undefined4 FUN_0c668a84(uint param_1)

{
  undefined4 uVar1;
  
  if (bRam201283f4 == param_1) {
    uVar1 = 0x201283f4;
  }
  else if (bRam201283fc == param_1) {
    uVar1 = 0x201283fc;
  }
  else if (bRam20128404 == param_1) {
    uVar1 = 0x20128404;
  }
  else if (bRam2012840c == param_1) {
    uVar1 = 0x2012840c;
  }
  else if (bRam20128414 == param_1) {
    uVar1 = 0x20128414;
  }
  else {
    uVar1 = 0x2012841c;
    if (bRam2012841c != param_1) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


