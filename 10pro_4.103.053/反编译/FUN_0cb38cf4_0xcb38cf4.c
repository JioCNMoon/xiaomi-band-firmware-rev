// FUN_0cb38cf4 @ 0xcb38cf4  (thumb)

void FUN_0cb38cf4(void)

{
  int iVar1;
  undefined1 auStack_38 [48];
  
  if (iRam2014bea4 == 0) {
    FUN_0c85756c(0x2ce1c3db);
  }
  else if ((*(char *)(iRam2014bea4 + 0x196) == '\0') || (*(char *)(iRam2014bea4 + 0x110) == '\0')) {
    FUN_0cb39e32(auStack_38);
    iVar1 = FUN_0cb39f64(auStack_38,iRam2014bea4 + 0x196,iRam2014bea4 + 0x110);
    if (iVar1 != 0) {
      FUN_0c85756c(0x2ce1c40a);
    }
    FUN_0cb39eae(auStack_38);
  }
  return;
}


