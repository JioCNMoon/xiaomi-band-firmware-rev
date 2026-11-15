//  @ 0xc2c8c80  (thumb)

void FUN_0c2c8c80(void)

{
  int iVar1;
  int *unaff_r4;
  int *unaff_r6;
  
  if ((*unaff_r6 != 0) && (cRam200cffbc == '\0')) {
    if (cRam200cffbe == '\0') {
      iVar1 = func_0x0c434c78(*unaff_r6,*unaff_r4);
      if (iVar1 != 0) {
        return;
      }
      if (cRam200cffbe == '\0') goto LAB_0c2c8c84;
    }
    iVar1 = func_0x0c434c78(*unaff_r6,*unaff_r4);
    if (iVar1 == 0) {
      return;
    }
  }
LAB_0c2c8c84:
  if (unaff_r4[9] - 2U < 8) {
    func_0x0c06b0e8(3,0x2c6daba9,0x2c6526b4,0x2c6dcd1a);
  }
  else {
    if ((*unaff_r4 != 0) &&
       (((iVar1 = func_0x0c434c78(*unaff_r4,0x2c651b27), iVar1 == 0 ||
         (iVar1 = func_0x0c2ccefc(*unaff_r4,0), iVar1 != 0)) ||
        (iVar1 = func_0x0c434c78(*unaff_r4,0x2c651b42), iVar1 == 0)))) {
      func_0x0c42c238();
      return;
    }
    if (cRam200cffbc != '\0') {
      if (iRam200cff18 != 0) {
        func_0x0c070790();
        iRam200cff18 = 0;
      }
      formatPrimitive(0x200cff18);
    }
    if ((iRam200cff18 == 0) || (cRam200ab890 == '\0')) {
      FUN_0c2c81d4();
    }
    else {
      func_0x0c42c238();
    }
    cRam200ab890 = '\0';
  }
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6dcd1a);
  return;
}


