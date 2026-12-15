// FUN_0c9085b4 @ 0xc9085b4  (thumb)

undefined4 FUN_0c9085b4(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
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
      if (param_3 == 4) {
        return 10;
      }
      iVar1 = param_1;
      if (param_1 < 0) {
        iVar1 = param_1 + 3;
      }
      if (param_3 == 0xe - (((param_1 + (iVar1 >> 2)) - param_1 / 100) + param_1 / 400 + -0xf5) % 7)
      {
        return 0x12;
      }
      goto LAB_0c9086f8;
    }
    if (param_2 == 6) {
      if (param_3 == 1) {
        return 0xb;
      }
      iVar1 = param_1;
      if (param_1 < 0) {
        iVar1 = param_1 + 3;
      }
      if (param_3 == 0x15 - (((param_1 + (iVar1 >> 2)) - param_1 / 100) + param_1 / 400 + -0xd6) % 7
         ) {
        return 0x13;
      }
      goto LAB_0c90867a;
    }
    if (param_2 == 9) {
      if (param_3 == 10) {
        return 0xe;
      }
    }
    else if (param_2 == 0xc) {
      if (param_3 == 0x18) {
        return 0x10;
      }
      if (param_3 == 0x19) {
        return 0x11;
      }
    }
  }
  iVar1 = param_1;
  if (param_1 < 0) {
    iVar1 = param_1 + 3;
  }
  iVar1 = (((param_1 + (iVar1 >> 2)) - param_1 / 100) + param_1 / 400 + -0x3d) % 7;
  if (iVar1 < 4) {
    iVar1 = 0x19 - iVar1;
  }
  else {
    iVar1 = 0x20 - iVar1;
  }
  if (param_2 == 0xb) {
    if (param_3 == iVar1) {
      return 0x14;
    }
LAB_0c90867a:
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    FUN_0c9081b0(&uStack_24);
    func_0x0c597140(&uStack_24,0x2cc1869c);
    return 0;
  }
LAB_0c9086f8:
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  FUN_0c9081b0(&uStack_24);
  iVar1 = func_0x0c597140(&uStack_24,0x2cc1869c);
  if (iVar1 == 0) {
    if (param_2 == 3) {
      if (param_3 == 5) {
        return 3;
      }
      if (param_3 == 0xe) {
        return 6;
      }
      if (param_3 == 0xf) {
        return 7;
      }
    }
    else if (param_2 == 7) {
      if (param_3 == 1) {
        return 0xc;
      }
    }
    else if (param_2 == 8) {
      if (param_3 == 1) {
        return 0xd;
      }
    }
    else if (param_2 == 10) {
      if (param_3 == 1) {
        return 0xf;
      }
    }
    else if ((param_2 == 0xc) && (param_3 == 0xd)) {
      return 0x15;
    }
  }
  return 0;
}


