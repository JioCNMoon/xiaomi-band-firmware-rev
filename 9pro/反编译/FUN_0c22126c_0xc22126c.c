//  @ 0xc22126c  (thumb)

char FUN_0c22126c(void)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = (**(code **)(iRam200a1de8 + 4))(0x15);
  if (iVar1 == 0) {
    func_0x0c06b0e8(6,0x2c69c62c,0x2c6c9139,0x2c69e508);
    if (iRam200cb540 != 0) {
      func_0x0c06b0e8(6,0x2c69c64a,0x2c6ea7f5,0x2c69e508);
      func_0x0c1d8698(iRam200cb540);
      iRam200cb540 = 0;
    }
    cRam200cb431 = '\0';
    cRam200a3ca4 = '\0';
  }
  else {
    if (cRam200a3ca4 == '\0') {
      func_0x0c06b0e8(6,0x2c69c66f,0x2c6c9139,0x2c69e508);
      func_0x0c3b466c(0x100005,0,0);
      cRam200a3ca4 = '\x01';
    }
    puVar2 = (undefined1 *)FUN_0c220f4c();
    if (puVar2 != (undefined1 *)0x0) {
      switch(*puVar2) {
      case 0:
      case 1:
      case 4:
      case 5:
      case 6:
        if (iRam200cb540 != 0) {
          func_0x0c06b0e8(6,0x2c69c68b,0x2c6ea7f5,0x2c69e508);
          func_0x0c1d8698(iRam200cb540);
          iRam200cb540 = 0;
        }
        cRam200cb431 = '\0';
        break;
      case 2:
        if ((cRam200cb431 != '\0') && (iRam200cb540 != 0)) {
          func_0x0c06b0e8(6,0x2c69c68b,0x2c6ea7f5,0x2c69e508);
          func_0x0c1d8698(iRam200cb540);
          iRam200cb540 = 0;
        }
        cRam200cb431 = '\x01';
        break;
      case 3:
        if ((cRam200cb431 != '\0') && (iRam200cb540 == 0)) {
          func_0x0c06b0e8(6,0x2c69c6ad,0x2c6ea7f5,0x2c69e508);
          iRam200cb540 = func_0x0c1da288(&UNK_0c2a1225,300000,0x200cb431);
        }
      }
    }
  }
  return cRam200cb431;
}


