// FUN_0c65e1d0 @ 0xc65e1d0  (thumb)

undefined4 FUN_0c65e1d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  cVar1 = cRam200e09a6;
  if (param_1 == 0) {
    if (cRam201279c5 == '\0') {
      return 4;
    }
    if (cRam200e09a6 != '\x01') {
      return 1;
    }
    uRam201278bc = 0x1f;
    iVar2 = FUN_0c6624ec();
    if (iVar2 == 0) {
      FUN_0c660d00(uRam201278cc,10000);
      if (cRam20127958 == '\0') {
        uRam201278bc = 1;
        cRam20127908 = cRam20127958;
        FUN_0c662454();
        FUN_0c660d00(uRam201278cc,10000);
        return 0;
      }
      FUN_0c130d20(3,0x2cc17dc4,cRam20127958,0x20127958,param_4);
      uRam201278bc = 1;
      FUN_0c662454();
      FUN_0c660d00(uRam201278cc,10000);
    }
    else {
      FUN_0c130d20(3,0x2cc17dec,iVar2);
      uRam201278bc = 1;
      FUN_0c662454();
      FUN_0c660d00(uRam201278cc,10000);
    }
    FUN_0c130d20(3,0x2cc182f4);
  }
  else {
    if (param_1 != 0x4c0) {
      return 9;
    }
    if (cRam201279c5 == '\0') {
      return 4;
    }
    if (cRam200e09a6 != '\x01') {
      return 1;
    }
    uRam201278bc = 0x1e;
    iVar2 = FUN_0c6624cc();
    if (iVar2 == 0) {
      FUN_0c660d00(uRam201278cc,10000);
      if (cRam20127958 == '\0') {
        cRam20127908 = cVar1;
        return 0;
      }
      FUN_0c130d20(3,0x2cc17edc);
    }
    else {
      FUN_0c130d20(3,0x2cc17f04,iVar2);
    }
    FUN_0c130d20(3,0x2cc17f30);
  }
  return 3;
}


