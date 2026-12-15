// FUN_0c35136c @ 0xc35136c  (thumb)

undefined4 FUN_0c35136c(void)

{
  int iVar1;
  
  iVar1 = FUN_0c367338(7);
  if (iVar1 != 0) {
    FUN_0ca4ef40(7,0,0x2cbfaf88,0x2cd9fc30);
  }
  if (iRam20101c5c == 0) {
    uRam20101c60 = FUN_0c348134();
    iRam20101c5c = FUN_0c353188(5000,0,5000,0,0xc35112d,0);
    if (iRam20101c5c == 0) {
      return 3;
    }
  }
  else {
    iVar1 = FUN_0c367338(4);
    if (iVar1 != 0) {
      FUN_0ca4ef40(4,0,0x2cbfafa8);
    }
  }
  return 0;
}


