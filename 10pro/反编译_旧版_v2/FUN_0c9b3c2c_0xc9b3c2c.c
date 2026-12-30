// FUN_0c9b3c2c @ 0xc9b3c2c  (FUN_0c3a2658)

void FUN_0c9b3c2c(void)

{
  undefined4 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined1 uStack_11;
  
  if ((char)uRam2013f6f8 != '\0') {
    uRam2013f6f8 = uRam2013f6f8 & 0xff00;
    func_0x0c981584(0x16,2);
  }
  if (uRam2013f6f8._1_1_ == '\0') {
    if (iRam2013f8bc < 0) goto LAB_0c9b3cde;
    uVar2 = uRam2013f6f8;
    if (uRam2013f6f8 != 0) {
      uVar2 = 1;
    }
    uStack_11 = (undefined1)uVar2;
    if ((char)uRam2013f6f8 == '\0') {
      uVar1 = 0x2cb96a90;
      uVar3 = uVar1;
    }
    else {
      uVar1 = 0x2cbab0a0;
      uVar3 = 0x2cb96a90;
    }
LAB_0c9b3cac:
    func_0x0c130d20(6,0x2ccada04,0x2ccad3b4,0x2cdbbdf4,uVar1,uVar3);
    func_0x0c1101a4(iRam2013f8bc,0x906,&uStack_11);
  }
  else {
    uRam2013f6f8 = uRam2013f6f8 & 0xff;
    func_0x0c981584(0x16,3);
    if (-1 < iRam2013f8bc) {
      uVar1 = 0x2cb96a90;
      uVar2 = uRam2013f6f8;
      if (uRam2013f6f8 != 0) {
        uVar2 = 1;
      }
      if (uRam2013f6f8._1_1_ == '\0') {
        uVar3 = 0x2cb96a90;
      }
      else {
        uVar3 = 0x2cbab0a0;
      }
      uStack_11 = (undefined1)uVar2;
      if ((char)uRam2013f6f8 != '\0') {
        uVar1 = 0x2cbab0a0;
      }
      goto LAB_0c9b3cac;
    }
  }
  if (uRam2013f6f8._1_1_ != '\0') {
    uRam2013f6f8 = uRam2013f6f8 & 0xff;
    func_0x0c981584(0x16,3);
  }
LAB_0c9b3cde:
  if (cRam2013f52c != '\0') {
    func_0x0c9b0598(0x2ccadfa0);
    cubicIn(0x2ccadfa0);
    return;
  }
  cubicIn(0x2ccadfa0);
  return;
}


