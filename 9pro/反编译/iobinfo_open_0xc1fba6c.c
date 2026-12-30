// iobinfo_open @ 0xc1fba6c  (thumb)

void iobinfo_open(undefined4 param_1,int param_2)

{
  int iVar1;
  
  FUN_0c06b0e8(4,0x2c648194,0x2c68a8b2,0x2c690d70);
  if (param_2 == 0x12) {
    FUN_0c06b0e8(4,0x2c6425db,0x2c68a8b2,0x2c690bb9);
    iVar1 = iRam200c9d30;
    if (iRam200c9d30 == 0) {
      FUN_0c06b0e8(3,0x2c68f4b5,0x2c68a8b2,0x2c690bb9);
    }
    else {
      switch(uRam200c9a75) {
      case 1:
        FUN_0c06b0e8(4,0x2c68f4cc,0x2c68a8b2,0x2c690bb9);
        FUN_0c200394(iVar1);
        break;
      case 2:
        FUN_0c06b0e8(4,0x2c68f4ef,0x2c68a8b2,0x2c690bb9);
        FUN_0c204218();
        break;
      case 3:
        FUN_0c06b0e8(4,0x2c68f515,0x2c68a8b2,0x2c690bb9);
        FUN_0c2040b4();
        break;
      case 4:
        FUN_0c06b0e8(4,0x2c68f53e,0x2c68a8b2,0x2c690bb9);
        FUN_0c2044a4();
        break;
      default:
        FUN_0c06b0e8(4,0x2c68f569,0x2c68a8b2,0x2c690bb9,uRam200c9a75);
      }
    }
  }
  return;
}


