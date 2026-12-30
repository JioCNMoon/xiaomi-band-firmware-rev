// FUN_0c5c4734 @ 0xc5c4734  (thumb)

void FUN_0c5c4734(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (iRam20120400 != 0) {
    func_0x0c4c8c08();
    uVar1 = uRam201203b0;
    iRam20120400 = 0;
    FUN_0c130d20(6,0x2cbf1088,0x2cb92d88,0x2cd40850,uRam201203b0);
    uVar2 = FUN_0c9da774(0x3c,0,0);
    FUN_0c9dabbc((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),uVar1);
  }
  FUN_0c9d9860(0x140000);
  return;
}


