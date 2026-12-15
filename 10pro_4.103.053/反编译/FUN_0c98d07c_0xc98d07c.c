// FUN_0c98d07c @ 0xc98d07c  (thumb)

uint FUN_0c98d07c(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uStack_122;
  undefined4 uStack_120;
  undefined1 uStack_11c;
  undefined1 uStack_118;
  undefined1 auStack_117 [263];
  
  if (iRam2011db14 == 0) {
    return 2;
  }
  if (*(char *)(iRam2011db14 + 0x24c) != '\0') {
    return 0;
  }
  if (param_1 == 0) {
    FUN_0ca4ef40(7,0,0x2ccf1608,0x2cbddc88);
    iVar2 = FUN_0c98b99c();
    if (iVar2 == 0) {
      iVar2 = FUN_0c99b378(1);
      if (((iVar2 != 0) && (iVar2 != 0xe5)) && (cRam2011db29 == '\0')) {
        cRam2011db29 = '\x01';
        FUN_0c9ef2d8(3,0,0x39393419,0x2ce10dd4,iVar2);
      }
      uStack_11c = 0;
      uStack_120 = 0x4a400;
      iVar2 = FUN_0c98b9b0();
      if (iVar2 == 0x502) {
        FUN_0ca4ef40(7,0,0x2ccf161c);
        func_0x0c596e18(&uStack_118,0,0x108);
        uStack_122 = 0x100;
        iVar2 = FUN_0c99ac8c(&uStack_120,5,auStack_117,0x100,&uStack_122,10000);
        if (((iVar2 != 0) && (FUN_0ca4ef40(3,0,0x2ccf1658,iVar2), iVar2 == 0xf3)) &&
           (cRam2011db28 == '\0')) {
          cRam2011db28 = '\x01';
          FUN_0c9ef2d8(3,0,0x3939341a,0x2ce10de0,0x2ccf1678,0xf3);
        }
      }
    }
    FUN_0c99b378(0);
  }
  else {
    FUN_0ca4ef40(7,0,0x2ccf1608,0x2cbddc80);
    uVar1 = FUN_0c99b378(1);
    if ((uVar1 != 0) && (uVar1 != 0xe5)) {
      if (cRam2011db29 == '\0') {
        cRam2011db29 = '\x01';
        FUN_0c9ef2d8(3,0,0x39393419,0x2ce10dd4,uVar1);
      }
      if (uVar1 < 0xb) {
        switch(uVar1) {
        case 0:
          break;
        case 1:
          uVar1 = 8;
          break;
        default:
          uVar1 = 1;
          break;
        case 4:
          return 2;
        case 9:
          return 6;
        case 10:
          return 0xe;
        }
        return uVar1;
      }
      if (uVar1 == 0xe2) {
        return 4;
      }
      if (uVar1 == 0xe7) {
        return 0xd;
      }
      if (uVar1 == 0xe0) {
        uVar1 = 10;
      }
      else {
        uVar1 = 1;
      }
      return uVar1;
    }
  }
  return 0;
}


