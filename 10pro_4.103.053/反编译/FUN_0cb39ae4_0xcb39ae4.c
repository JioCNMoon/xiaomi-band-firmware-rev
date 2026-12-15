// FUN_0cb39ae4 @ 0xcb39ae4  (thumb)

undefined4 FUN_0cb39ae4(void)

{
  undefined4 uVar1;
  
  if (iRam2014bff9 == 0) {
    uVar1 = 7;
  }
  else if (iRam2014bffd == 5) {
    uVar1 = 2;
  }
  else {
    if (iRam2014bffd != 0) {
      FUN_0cb39aa0();
    }
    uVar1 = FUN_0cb393ec(0x2014bff9);
    FUN_0c85756c(0x2ce1c952,uVar1);
    uVar1 = FUN_0cb392c8(0x2014bff9);
    FUN_0c85756c(0x2ce1c9ca,uVar1);
  }
  return uVar1;
}


