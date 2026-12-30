// FUN_0c49ec58 @ 0xc49ec58  (thumb)

int FUN_0c49ec58(uint param_1,uint param_2)

{
  int iVar1;
  int iStack_24;
  int iStack_20;
  uint uStack_1c;
  uint uStack_18;
  int iStack_14;
  
  uStack_1c = 0;
  uStack_18 = 0;
  iStack_14 = 0;
  FUN_0c4a2a80();
  if (((param_1 == 0) || (param_2 < 0x2000)) || (((param_1 | param_2) & 0x3f) != 0)) {
    iVar1 = 1;
  }
  else {
    uStack_1c = param_2;
    uStack_18 = param_1;
    if (iRam200e5284 != 0) {
      if ((iRam200e5364 != 0) && (iVar1 = FUN_0c49e664(0x200e4b7c), iVar1 != 0)) {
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
        iStack_24 = iRam200e5288 + uRam200e528c;
        iStack_20 = iRam200e5284;
        iVar1 = FUN_0c4a238c(0x11,&iStack_24);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
    }
    iVar1 = FUN_0c4a238c(0x10,&uStack_1c);
    if (iVar1 == 0) {
      iRam200e5284 = iStack_14;
      uRam200e528c = (param_2 * 3 >> 7) + 0x3f & 0xffffffc0;
      iRam200e5288 = uStack_1c - uRam200e528c;
      uRam200e5280 = uStack_18;
      iVar1 = FUN_0c49eaf6(0x200e4b7c,0xa35);
      if (((iVar1 == 0) && (iVar1 = FUN_0c49eaf6(0x200e4b7c,0xac8,iRam200e5288), iVar1 == 0)) &&
         ((iVar1 = FUN_0c49eaf6(0x200e4b7c,0xacb,uRam200e5280 + iRam200e5288), iVar1 == 0 &&
          (iVar1 = FUN_0c49eaf6(0x200e4b7c,0xacc,uRam200e528c), iVar1 == 0)))) {
        cRam200e531d = '\x01';
      }
    }
  }
  return iVar1;
}


