// miwear_dfx_file_manager_append_line @ 0xc42d1e0  (FUN_0c3a2658)

undefined4 miwear_dfx_file_manager_append_line(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 1) {
    if (param_3 == 1) {
      return 1;
    }
  }
  else if (param_2 == 2) {
    if (param_3 == 0xe) {
      return 2;
    }
  }
  else if (param_2 == 3) {
    if (param_3 == 8) {
      return 4;
    }
    if (param_3 == 0xc) {
      return 5;
    }
  }
  else if (param_2 == 4) {
    if (param_3 == 1) {
      return 8;
    }
  }
  else {
    if (param_2 == 5) {
      if (param_3 == 1) {
        return 9;
      }
      iVar2 = param_1;
      if (param_1 < 0) {
        iVar2 = param_1 + 3;
      }
      if (param_3 == 0xe - (((param_1 + (iVar2 >> 2)) - param_1 / 100) + param_1 / 400 + -0xf5) % 7)
      {
        return 0x12;
      }
      goto LAB_0c42d306;
    }
    if (param_2 == 6) {
      if (param_3 != 1) {
        iVar2 = param_1;
        if (param_1 < 0) {
          iVar2 = param_1 + 3;
        }
        if (param_3 ==
            0x15 - (((param_1 + (iVar2 >> 2)) - param_1 / 100) + param_1 / 400 + -0xd6) % 7) {
          uVar1 = 0x13;
        }
        else {
          uVar1 = 0;
        }
        return uVar1;
      }
      return 0xb;
    }
    if (param_2 == 0xc) {
      if (param_3 == 0x18) {
        return 0x10;
      }
      if (param_3 == 0x19) {
        return 0x11;
      }
    }
  }
  iVar2 = param_1;
  if (param_1 < 0) {
    iVar2 = param_1 + 3;
  }
  iVar2 = (((param_1 + (iVar2 >> 2)) - param_1 / 100) + param_1 / 400 + -0x3d) % 7;
  if (iVar2 < 4) {
    iVar2 = 0x19 - iVar2;
  }
  else {
    iVar2 = 0x20 - iVar2;
  }
  if (param_2 == 0xb) {
    if (param_3 == iVar2) {
      uVar1 = 0x14;
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
LAB_0c42d306:
  if (param_4 == 1) {
    if (param_2 == 3) {
      if (param_3 == 5) {
        return 3;
      }
      if (param_3 != 0xe) {
        if (param_3 == 0xf) {
          uVar1 = 7;
        }
        else {
          uVar1 = 0;
        }
        return uVar1;
      }
      return 6;
    }
    if (param_2 == 5) {
      if (param_3 == 4) {
        uVar1 = 10;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
    if (param_2 == 7) {
      if (param_3 == 1) {
        uVar1 = 0xc;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
    if (param_2 == 8) {
      if (param_3 == 1) {
        uVar1 = 0xd;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
    if (param_2 == 9) {
      if (param_3 == 10) {
        uVar1 = 0xe;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
    if (param_2 == 10) {
      if (param_3 == 1) {
        uVar1 = 0xf;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
    if (param_2 == 0xc) {
      if (param_3 == 0xd) {
        uVar1 = 0x15;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
  }
  return 0;
}


