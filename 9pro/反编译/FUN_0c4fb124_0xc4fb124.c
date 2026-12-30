// FUN_0c4fb124 @ 0xc4fb124  (thumb)

undefined4 FUN_0c4fb124(void)

{
  undefined4 uVar1;
  
  if (iRam200efed1 == 0) {
    uVar1 = 7;
  }
  else if (iRam200efed5 == 5) {
    uVar1 = 2;
  }
  else {
    if (iRam200efed5 != 0) {
      FUN_0c4fb0e0();
    }
    uVar1 = FUN_0c4faa2c(0x200efed1);
    FUN_0c201738(0x2c7c2bbd,uVar1);
    uVar1 = FUN_0c4fa908(0x200efed1);
    FUN_0c201738(0x2c7c2c35,uVar1);
  }
  return uVar1;
}


