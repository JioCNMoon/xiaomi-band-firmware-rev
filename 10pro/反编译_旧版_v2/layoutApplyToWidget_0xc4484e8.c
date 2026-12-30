// layoutApplyToWidget @ 0xc4484e8  (FUN_0c3a2658)

void layoutApplyToWidget(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 == 0xc) {
    func_0x0c4c91b0(uRam20110020,1);
    return;
  }
  if (iVar1 == 0x24) {
    func_0x0c130d20(4,0x2cb97b2c,0x2cb97ca0,0x2cd1f1bc,in_r3);
    if ((cRam2010ffb9 != '\0') && (iRam20110034 != 0)) {
      func_0x0c9b39e0(0x2cb97ca0);
      func_0x0c9b2acc(iRam20110034);
      iRam20110034 = 0;
      return;
    }
  }
  else if (iVar1 == 0xb) {
    func_0x0c4c8960(uRam20110020,1);
  }
  return;
}


