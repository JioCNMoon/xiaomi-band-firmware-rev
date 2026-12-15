// FUN_0c3513e4 @ 0xc3513e4  (thumb)

undefined4 FUN_0c3513e4(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = FUN_0c367338(7);
  if (iVar1 != 0) {
    FUN_0ca4ef40(7,0,0x2cbfafd4,0x2cd9fc10,in_r3);
  }
  if (iRam20101c5c == 0) {
    iVar1 = FUN_0c367338(4);
    if (iVar1 != 0) {
      FUN_0ca4ef40(4,0,0x2cbfaff4);
    }
  }
  else {
    FUN_0c353264();
    iRam20101c5c = 0;
  }
  return 0;
}


