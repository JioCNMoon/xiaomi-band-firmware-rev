// contactless @ 0xc801c84  (thumb)

undefined4 contactless(void)

{
  int iVar1;
  int iVar2;
  
  if (iRam2011411c == 0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440,0x2cdea79c);
    return 0;
  }
  if ((*(int *)(iRam2011411c + 0xb0) == 0) ||
     (iVar1 = func_0x0c596490(*(int *)(iRam2011411c + 0xb0),1), iVar1 != 0)) {
    if ((*(int *)(iRam2011411c + 0x48) != 0) &&
       (iVar1 = func_0x0c596490(*(int *)(iRam2011411c + 0x48),1), iVar1 == 0)) {
      iVar1 = *(int *)(iRam2011411c + 0x48);
      if ((iVar1 != 0) && (iVar2 = func_0x0c596490(iVar1,1), iVar2 == 0)) {
        func_0x0c596cf0(iVar1,1);
      }
      if (*(int *)(iRam2011411c + 0xa8) != 0) {
        func_0x0c596ec8();
        *(undefined4 *)(iRam2011411c + 0xa8) = 0;
      }
      FUN_0c8009dc();
      if (*(int *)(iRam2011411c + 0xac) != 0) {
        func_0x0c596ec8();
        *(undefined4 *)(iRam2011411c + 0xac) = 0;
      }
      FUN_0c800dfc();
      return 1;
    }
    if ((*(int *)(iRam2011411c + 0x44) != 0) &&
       (iVar1 = func_0x0c596490(*(int *)(iRam2011411c + 0x44),1), iVar1 == 0)) {
      iVar1 = *(int *)(iRam2011411c + 0x44);
      if ((iVar1 != 0) && (iVar2 = func_0x0c596490(iVar1,1), iVar2 == 0)) {
        func_0x0c596cf0(iVar1,1);
      }
      FUN_0c8015a0();
      return 1;
    }
    if ((*(int *)(iRam2011411c + 0x3c) != 0) &&
       (iVar1 = func_0x0c596490(*(int *)(iRam2011411c + 0x3c),1), iVar1 == 0)) {
      iVar1 = iRam2011411c;
      if (*(int *)(iRam2011411c + 0x40) != 0) {
        func_0x0c596ec8();
        iVar1 = iRam2011411c;
        *(undefined4 *)(iRam2011411c + 0x40) = 0;
      }
      iVar2 = *(int *)(iVar1 + 0x3c);
      *(undefined1 *)(iVar1 + 0xf9) = 0;
      if ((iVar2 != 0) && (iVar1 = func_0x0c596490(iVar2,1), iVar1 == 0)) {
        func_0x0c596cf0(iVar2,1);
      }
      FUN_0c8019e0();
      FUN_0c8f7474(0x12,0);
      return 1;
    }
    if ((*(int *)(iRam2011411c + 0x34) == 0) ||
       (iVar1 = func_0x0c596490(*(int *)(iRam2011411c + 0x34),1), iVar1 != 0)) {
      if (*(int *)(iRam2011411c + 4) == 0) {
        return 0;
      }
      iVar1 = func_0x0c596490(*(int *)(iRam2011411c + 4),1);
      if (iVar1 != 0) {
        return 0;
      }
      goto LAB_0c801cf2;
    }
    iVar1 = *(int *)(iRam2011411c + 0x34);
  }
  else {
    iVar1 = *(int *)(iRam2011411c + 0xb0);
  }
  if ((iVar1 != 0) && (iVar2 = func_0x0c596490(iVar1,1), iVar2 == 0)) {
    func_0x0c596cf0(iVar1,1);
  }
LAB_0c801cf2:
  FUN_0c8aba64();
  return 1;
}


