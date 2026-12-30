// FUN_0c474084 @ 0xc474084  (thumb)

int FUN_0c474084(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 1) {
    if (param_3 != 1) {
      param_3 = (uint)(param_3 == 0xf) * 2;
    }
  }
  else if (param_2 == 5) {
    if (param_3 == 5) {
      param_3 = 3;
    }
    else {
      param_3 = 0;
    }
  }
  else if (param_2 == 7) {
    if (param_3 == 7) {
      param_3 = 4;
    }
    else if (param_3 == 0xf) {
      param_3 = 5;
    }
    else {
      param_3 = 0;
    }
  }
  else if (param_2 == 8) {
    if (param_3 == 0xf) {
      param_3 = 6;
    }
    else {
      param_3 = 0;
    }
  }
  else if (param_2 == 9) {
    if (param_3 == 9) {
      param_3 = 7;
    }
    else {
      param_3 = 0;
    }
  }
  else {
    if (param_2 == 0xc) {
      if (param_3 == 8) {
        return 8;
      }
      if (param_3 == 0x17) {
        return 9;
      }
      if (param_3 == 0x1e) {
        return 10;
      }
      if (param_3 == 0x1d) {
        uVar2 = 0xc;
        if ((*(uint *)((param_1 + -0x7b3) * 4 + 0x2c696e2c) & 0xf00000) != 0) {
          uVar2 = 0xd;
        }
        iVar1 = hyn_upgrade_firmware(param_1,uVar2);
        if (iVar1 == 0x1d) {
          return 10;
        }
        return 0;
      }
    }
    param_3 = 0;
  }
  return param_3;
}


