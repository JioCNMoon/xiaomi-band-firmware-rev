// FUN_0c656bd4 @ 0xc656bd4  (thumb)

void FUN_0c656bd4(void)

{
  int iVar1;
  int iVar2;
  
  FUN_0c655cf8(1);
  bRam201272a8 = bRam201272a8 + 1;
  if (bRam201272a8 < 4) {
    iVar2 = 2;
    while ((iVar1 = FUN_0c65a310(0x8001), iVar1 == 0 && (iVar1 = FUN_0c6543ec(), iVar1 == 0))) {
      if ((uRam20126ee8 >> 8 == 0x10) || (cRam2012754f == ' ')) {
LAB_0c656c1e:
        bRam20128ce5 = bRam20128ce5 | 8;
        FUN_0c656724();
        iVar1 = FUN_0c65a310(0x8002);
        if (iVar1 != 0) {
          bRam20128ce5 = bRam20128ce5 & 0xf7;
          goto LAB_0c656c48;
        }
        FUN_0c654320();
        iVar1 = FUN_0c655d0c(uRam201272ad,uRam201272ae,1);
        FUN_0c65436c();
        bRam20128ce5 = bRam20128ce5 & 0xf7;
        if (iVar1 != 0) goto LAB_0c656c48;
        iVar1 = FUN_0c65a284(0x20127420,300,0xc7167a1,0);
        if (iVar1 != 0xd) {
          FUN_0c65a198();
          goto LAB_0c656c48;
        }
      }
      else if (uRam20126ee8 >> 8 == 2) {
        if ((uRam20127566 - 0x11 < 2) || ((uRam20127566 & 0xf0) == 0xd0)) goto LAB_0c656c1e;
      }
      else if (iRam201272a0 == 0) goto LAB_0c656c1e;
      if (iVar2 == 1) goto LAB_0c656c48;
      iVar2 = 1;
    }
  }
  else {
LAB_0c656c48:
    FUN_0c655cf8(0);
  }
  return;
}


