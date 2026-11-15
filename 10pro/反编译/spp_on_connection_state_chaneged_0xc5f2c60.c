// spp_on_connection_state_chaneged @ 0xc5f2c60  (FUN_0c3a2658)

void spp_on_connection_state_chaneged(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 != 0) {
    return;
  }
  if (param_3 != 0) {
    iRam20124ca4 = param_2;
    func_0x0c4c8db0(0x20124ad0,param_3,0x128,0,param_4);
    func_0x0c130d20(3,0x2cbfd7fc,uRam20124bd0);
    iVar1 = iRam20124be0;
    if ((((cRam20124bbc == 'L') && (cRam20124bbd == '1')) && (bRam20124bbe == 0)) ||
       (((cRam20124bbc == 'L' && (cRam20124bbd == '5')) && (bRam20124bbe == 0)))) {
      if (iRam20124bd8 - 2U < 0x3a) {
        uRam20124aa0 = uRam20124bb8;
        iRam20124aac = iRam20124bd8;
        iRam20124be0 = 0;
        uRam20124aa8 = 0;
        func_0x0c4c7f10(0x20124aa4,0x20124bbc);
      }
      else if (iRam20124be0 - 2U < 0x3a) {
        iRam20124bd8 = 0;
        if (((cRam20124bbc == 'L') && (cRam20124bbd == '1')) && (bRam20124bbe == 0)) {
          iRam20124ac8 = iRam20124be0;
          uRam20124ac0 = uRam20124bb8;
          uRam20124acc = (uint)bRam20124bbe;
          func_0x0c4c7f10(0x20124ac4,0x20124bbc);
        }
        if (((cRam20124bbc == 'L') && (cRam20124bbd == '5')) && (bRam20124bbe == 0)) {
          iRam20124ab8 = iVar1;
          uRam20124ab0 = uRam20124bb8;
          uRam20124abc = (uint)bRam20124bbe;
          func_0x0c4c7f10(0x20124ab4,0x20124bbc);
        }
      }
    }
    if (cRam20124b98 != '\0') {
      func_0x0c5ed29c(0x2cbfd810,0x20124b98);
    }
    if ((iRam20124cac << 0xd < 0) && (cRam20124ad0 != '\0')) {
      func_0x0c5ed29c(0x2cc115d8,0x20124ad0);
    }
    if (iRam20124bf4 != 0xa1a1) {
      if (iRam20124bf4 != 0xc0c0) {
        return;
      }
      func_0x0c5ed29c(0x2cbfd840);
      return;
    }
    func_0x0c5ed29c(0x2cbfd828);
    return;
  }
  return;
}


