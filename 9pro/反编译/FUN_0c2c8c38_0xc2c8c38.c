//  @ 0xc2c8c38  (thumb)

void FUN_0c2c8c38(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c6dcd1a);
  if (param_1 == 0) {
    uVar2 = 0x2c77eb99;
  }
  else {
    if (param_2 != (int *)0x0) {
      iVar3 = param_2[2];
      func_0x0c06b0e8(6,0x2c6dae6a,0x2c6526b4,0x2c6dcd1a,iVar3);
      if ((iRam200cffd0 != 0) && (cRam200cffbc == '\0')) {
        if (cRam200cffbe == '\0') {
          iVar1 = func_0x0c434c78(iRam200cffd0,*param_2);
          if (iVar1 != 0) {
            return;
          }
          if (cRam200cffbe == '\0') goto LAB_0c2c8c84;
        }
        iVar1 = func_0x0c434c78(iRam200cffd0,*param_2);
        if (iVar1 == 0) {
          return;
        }
      }
LAB_0c2c8c84:
      if (param_2[9] - 2U < 8) {
        func_0x0c06b0e8(3,0x2c6daba9,0x2c6526b4,0x2c6dcd1a,iVar3);
      }
      else {
        if ((*param_2 != 0) &&
           (((iVar1 = func_0x0c434c78(*param_2,0x2c651b27), iVar1 == 0 ||
             (iVar1 = func_0x0c2ccefc(*param_2,0), iVar1 != 0)) ||
            (iVar1 = func_0x0c434c78(*param_2,0x2c651b42), iVar1 == 0)))) {
          func_0x0c42c238(param_1,param_2);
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
          FUN_0c2c81d4(param_1,param_2);
        }
        else {
          func_0x0c42c238();
        }
        cRam200ab890 = '\0';
      }
      func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6dcd1a,iVar3);
      return;
    }
    uVar2 = 0x2c6d12c4;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcd1a,uVar2);
  return;
}


