// FUN_0c6f8690 @ 0xc6f8690  (thumb)

undefined4 FUN_0c6f8690(void)

{
  undefined4 uVar1;
  
  if (iRam20138ca5 == 0) {
    uVar1 = 7;
  }
  else if (iRam20138ca9 == 5) {
    uVar1 = 2;
  }
  else {
    if (iRam20138ca9 != 0) {
      FUN_0c6f864c();
    }
    uVar1 = FUN_0c6f7f98(0x20138ca5);
    FUN_0c4227b0(0x2ccd3245,uVar1);
    uVar1 = FUN_0c6f7e74(0x20138ca5);
    FUN_0c4227b0(0x2ccd32bd,uVar1);
  }
  return uVar1;
}


