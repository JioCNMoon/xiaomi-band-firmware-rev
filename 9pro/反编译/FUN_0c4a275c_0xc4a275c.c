//  @ 0xc4a275c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c49ed56) */

int FUN_0c4a275c(void)

{
  int iVar1;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  iStack_1c = 0;
  iStack_18 = 0;
  iStack_14 = 0;
  func_0x0c4a2a80();
  iStack_1c = 0x10000;
  iStack_18 = 0x20085c40;
  if (iRam200e5284 != 0) {
    if ((iRam200e5364 != 0) && (iVar1 = func_0x0c49e664(0x200e4b7c), iVar1 != 0)) {
      return iVar1;
    }
    if (cRam200e531d == '\0') {
      iStack_24 = iRam200e4ba0;
      iVar1 = FUN_0c4a238c(3,&iStack_24);
      if (iVar1 != 0) {
        return iVar1;
      }
      iRam200e4ba0 = 0;
    }
    else {
      iStack_24 = iRam200e5288 + iRam200e528c;
      iStack_20 = iRam200e5284;
      iVar1 = FUN_0c4a238c(0x11,&iStack_24);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  iVar1 = FUN_0c4a238c(0x10,&iStack_1c);
  if (iVar1 == 0) {
    iRam200e5284 = iStack_14;
    iRam200e5288 = iStack_1c + -0x600;
    iRam200e5280 = iStack_18;
    iRam200e528c = 0x600;
    iVar1 = func_0x0c49eaf6(0x200e4b7c,0xa35);
    if ((((iVar1 == 0) && (iVar1 = func_0x0c49eaf6(0x200e4b7c,0xac8,iRam200e5288), iVar1 == 0)) &&
        (iVar1 = func_0x0c49eaf6(0x200e4b7c,0xacb,iRam200e5280 + iRam200e5288), iVar1 == 0)) &&
       (iVar1 = func_0x0c49eaf6(0x200e4b7c,0xacc,iRam200e528c), iVar1 == 0)) {
      cRam200e531d = '\x01';
    }
  }
  return iVar1;
}


