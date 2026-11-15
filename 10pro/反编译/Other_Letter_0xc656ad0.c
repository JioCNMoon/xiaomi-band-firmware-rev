// Other_Letter @ 0xc656ad0  (FUN_0c3a2658)

int Other_Letter(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((iRam201272a0 == 0) && (iVar1 = func_0x0c6543ec(), iVar1 != 0)) {
    func_0x0c65436c();
    return iVar1;
  }
  if ((uRam20126ee8 >> 8 != 0x10) && (cRam2012754f != ' ')) {
    if (uRam20126ee8 >> 8 == 2) {
      if ((1 < uRam20127566 - 0x11) && ((uRam20127566 & 0xf0) != 0xd0)) {
        if (iRam201272a0 != 0) {
          return 0x3a;
        }
        func_0x0c65436c();
        return 0x3a;
      }
    }
    else if (iRam201272a0 != 0) {
      return 0x3a;
    }
  }
  bRam20128ce5 = bRam20128ce5 | 8;
  func_0x0c656724();
  iVar1 = func_0x0c65a310(0x8002);
  if (iVar1 == 0) {
    func_0x0c654320();
    iVar1 = func_0x0c655d0c(uRam201272ad,uRam201272ae,param_1,0x201272ac,param_4);
    func_0x0c65436c();
    bRam20128ce5 = bRam20128ce5 & 0xf7;
    if (iVar1 == 0) goto LAB_0c656b8a;
  }
  else {
    iVar1 = 0xff;
    bRam20128ce5 = bRam20128ce5 & 0xf7;
  }
  iVar2 = func_0x0c65a47c();
  if ((iVar2 != 1) || ((uRam20127566 & 0xf0) != 0xd0)) {
    if (uRam20127566 != 1) {
      return iVar1;
    }
    if (sRam20127568 != 0x10) {
      return iVar1;
    }
  }
LAB_0c656b8a:
  iVar2 = func_0x0c65a284(0x20127420,300,&UNK_0c7167a1,0);
  if (iVar2 != 0xd) {
    func_0x0c65a198();
    iVar1 = 0xff;
  }
  return iVar1;
}


