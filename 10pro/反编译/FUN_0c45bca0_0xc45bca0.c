// FUN_0c45bca0 @ 0xc45bca0  (thumb)

void FUN_0c45bca0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = iRam2011092c;
  if (iRam2011092c != 0) {
    if (iRam20110934 == 0) {
      iVar1 = 1;
    }
    else if (iRam2011093c == 0) {
      iVar1 = 2;
    }
    else if (iRam20110944 == 0) {
      iVar1 = 3;
    }
    else if (iRam2011094c == 0) {
      iVar1 = 4;
    }
    else if (iRam20110954 == 0) {
      iVar1 = 5;
    }
    else if (iRam2011095c == 0) {
      iVar1 = 6;
    }
    else {
      if (iRam20110964 != 0) {
        return;
      }
      iVar1 = 7;
    }
  }
  *(undefined4 *)(iVar1 * 8 + 0x2011092c) = *param_1;
  *(undefined4 *)(iVar1 * 8 + 0x20110930) = param_1[1];
  addwhite(*param_1);
  return;
}


