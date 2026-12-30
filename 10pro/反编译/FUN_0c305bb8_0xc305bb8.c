// FUN_0c305bb8 @ 0xc305bb8  (thumb)

undefined4 FUN_0c305bb8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_4;
  iVar2 = iRam20104d80;
  if (iRam20104d80 != 0) {
    if (iRam20104d90 == 0) {
      iVar2 = 1;
      iVar1 = 0;
    }
    else if (iRam20104da0 == 0) {
      iVar2 = 2;
      iVar1 = 0;
    }
    else if (iRam20104db0 == 0) {
      iVar2 = 3;
      iVar1 = 0;
    }
    else if (iRam20104dc0 == 0) {
      iVar2 = 4;
      iVar1 = 0;
    }
    else if (iRam20104dd0 == 0) {
      iVar2 = 5;
      iVar1 = 0;
    }
    else if (iRam20104de0 == 0) {
      iVar2 = 6;
      iVar1 = 0;
    }
    else {
      iVar2 = 7;
      iVar1 = iRam20104df0;
      if (iRam20104df0 != 0) {
        FUN_0c12ab30(0x2cb58f84);
        return 0;
      }
    }
  }
  iVar1 = FUN_0c2f02bc(param_1,iVar2 * 0x10 + 0x20104d80,0x200ca260,iVar1,param_4);
  if (iVar1 == 0) {
    FUN_0c12a810(0x2cb58fa8,iVar2);
    return 0;
  }
  return 0xfffffff7;
}


