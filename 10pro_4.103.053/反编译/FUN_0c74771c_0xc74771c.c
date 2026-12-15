// FUN_0c74771c @ 0xc74771c  (thumb)

void FUN_0c74771c(void)

{
  undefined4 uVar1;
  
  func_0x0c597748();
  if (iRam2010d050 == 0) {
    uVar1 = 0x2cdd9bd0;
  }
  else {
    *(undefined4 *)(iRam2010d050 + 0x14) = *(undefined4 *)(iRam2010d050 + 0x18);
    FUN_0c746f94();
    if (iRam2010d050 != 0) {
      func_0x0c596cf0(*(undefined4 *)(iRam2010d050 + 0x10),1);
      (*(code *)0x1c029345)(*(undefined4 *)(iRam2010d050 + 0xc),1);
      return;
    }
    uVar1 = 0x2cdd9cac;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,uVar1,0x2cc874b8,0x2cc52434);
  return;
}


