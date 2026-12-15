// FUN_0c704564 @ 0xc704564  (thumb)

void FUN_0c704564(void)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (iRam20109d00 == 0) {
    uStack_1c = uRam2cdd570c;
    uStack_18 = uRam2cdd5710;
    uStack_14 = uRam2cdd5714;
    iRam20109d00 = FUN_0c5f5674(&uStack_1c,0);
    if (iRam20109d00 != 0) {
      (**(code **)(iRam200eb21c + 0xb8))(0x2cc4d45c,0x2cc4d4d4,0xc704535);
      *(undefined1 *)(iRam20109d00 + 0x40) = 1;
      return;
    }
  }
  return;
}


