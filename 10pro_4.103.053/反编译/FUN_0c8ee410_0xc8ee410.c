// FUN_0c8ee410 @ 0xc8ee410  (thumb)

void FUN_0c8ee410(int param_1)

{
  uint uVar1;
  undefined8 uStack_28;
  uint uStack_20;
  uint uStack_1c;
  
  uVar1 = (uint)bRam20118270;
  if (uVar1 == 0) {
    uRam20118278 = 0x20118278;
    uRam2011827c = 0x20118278;
    if (iRam200eb3e8 < 0) {
      uStack_28 = 0x1000000080;
      uStack_20 = uVar1;
      uStack_1c = uVar1;
      iRam200eb3e8 = FUN_0ca1d280(0x2ccd1790,0x445,0x1b0,&uStack_28);
    }
    bRam20118270 = 1;
  }
  FUN_0c279398(param_1,0x20118210,iRam200eb3e8);
  FUN_0c279504(0x20118210,1,0xc8ee0dd);
  if (param_1 != 0) {
    iRam20118280 = param_1;
    return;
  }
  return;
}


