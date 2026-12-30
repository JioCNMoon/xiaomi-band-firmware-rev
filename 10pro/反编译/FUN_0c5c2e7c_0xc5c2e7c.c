// FUN_0c5c2e7c @ 0xc5c2e7c  (thumb)

void FUN_0c5c2e7c(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_0c5c07ac(1);
  bVar2 = iVar1 != iRam2012033c;
  if (bVar2) {
    iRam2012033c = FUN_0c5c07ac(1);
  }
  iVar1 = FUN_0c5c07ac(0);
  if (iVar1 == iRam20120338) {
    FUN_0c130d20(6,0x2cbf0e40,0x2cbae980,0x2cd407f4,iRam2012033c,iVar1,bVar2);
    if ((iRam2012033c != 0) || (iRam20120338 != 0)) {
      if (!bVar2) {
        return;
      }
LAB_0c5c2f1a:
      iVar1 = iRam20120340;
      if (iRam20120340 != 0) {
        FUN_0c99bcc8(iRam20120340);
        return;
      }
      func_0x0c4c8a30(iRam2012034c);
      iRam20120340 = iVar1;
      uRam20120344 = FUN_0c125c38(0x2cbf0b08);
      uRam20120348 = FUN_0c125c38(0x2cbf0b1c);
      FUN_0c5c2c54();
      return;
    }
  }
  else {
    iRam20120338 = FUN_0c5c07ac(0);
    FUN_0c130d20(6,0x2cbf0e40,0x2cbae980,0x2cd407f4,iRam2012033c,iRam20120338,1);
    if ((iRam2012033c != 0) || (iRam20120338 != 0)) goto LAB_0c5c2f1a;
  }
  func_0x0c4c8a30(iRam2012034c);
  iRam20120340 = 0;
  if (iRam2012034c == 0) {
    iRam20120340 = 0;
    return;
  }
  FUN_0c5c29e4();
  return;
}


