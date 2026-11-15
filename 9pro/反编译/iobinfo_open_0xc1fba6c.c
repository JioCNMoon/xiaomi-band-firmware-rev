// iobinfo_open @ 0xc1fba6c  (thumb)

void iobinfo_open(undefined4 param_1,int param_2)

{
  int iVar1;
  
  func_0x0c06b0e8(4,0x2c648194,0x2c68a8b2,0x2c690d70);
  if (param_2 == 0x12) {
    func_0x0c06b0e8(4,0x2c6425db,0x2c68a8b2,0x2c690bb9);
    iVar1 = iRam200c9d30;
    if (iRam200c9d30 == 0) {
      func_0x0c06b0e8(3,0x2c68f4b5,0x2c68a8b2,0x2c690bb9);
    }
    else {
      switch(uRam200c9a75) {
      case 1:
        func_0x0c06b0e8(4,0x2c68f4cc,0x2c68a8b2,0x2c690bb9);
        func_0x0c200394(iVar1);
        break;
      case 2:
        func_0x0c06b0e8(4,0x2c68f4ef,0x2c68a8b2,0x2c690bb9);
        func_0x0c204218();
        break;
      case 3:
        func_0x0c06b0e8(4,0x2c68f515,0x2c68a8b2,0x2c690bb9);
        func_0x0c2040b4();
        break;
      case 4:
        func_0x0c06b0e8(4,0x2c68f53e,0x2c68a8b2,0x2c690bb9);
        func_0x0c2044a4();
        break;
      default:
        func_0x0c06b0e8(4,0x2c68f569,0x2c68a8b2,0x2c690bb9,uRam200c9a75);
      }
    }
  }
  return;
}


