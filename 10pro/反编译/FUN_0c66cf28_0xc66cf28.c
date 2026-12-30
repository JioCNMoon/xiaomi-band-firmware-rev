// FUN_0c66cf28 @ 0xc66cf28  (thumb)

undefined4 FUN_0c66cf28(undefined4 param_1)

{
  undefined4 uVar1;
  
  if ((int)((uint)uRam20128624 << 0x19) < 0) {
    if ((int)((uint)uRam20128624 << 0x18) < 0) {
      uRam20128624 = uRam20128624 & 0xffbf;
    }
    else {
      uRam20128624 = uRam20128624 & 0xffaf;
    }
    if (iRam20128700 != 0) {
      FUN_0c6608d8();
    }
    iRam20128700 = iRam201286fc;
    iRam201286fc = 0;
  }
  else {
    if (((cRam20128754 != '\x05') || (cRam20128754 = '\x06', cRam20128646 != '\x05')) ||
       (cRam2012864a == cRam20128649)) {
      uVar1 = FUN_0c66bc7c(param_1);
      return uVar1;
    }
    uRam20128624 = uRam20128624 | 1;
    uRam2012872c = param_1;
    FUN_0c66e8e8(0x2012871c,1,2);
  }
  return 0;
}


