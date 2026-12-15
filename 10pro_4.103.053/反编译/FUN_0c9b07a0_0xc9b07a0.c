// FUN_0c9b07a0 @ 0xc9b07a0  (thumb)

undefined4 FUN_0c9b07a0(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    if (param_1 == 4) {
      return 0x2ce1239c;
    }
    if (param_1 == 0x37) {
      return 0x2ce123b4;
    }
    if (param_1 != 5) {
      if (param_1 == 0x2e) {
        return 0x2ce123d8;
      }
      return 0;
    }
  }
  else {
    if (param_1 == 4) {
      if (param_3 == 0xffff) {
        return 0x2ce1239c;
      }
      uVar1 = 0x2ce123a8;
      if (param_3 != 0x200) {
        uVar1 = 0;
      }
      return uVar1;
    }
    if (param_1 == 0x37) {
      return 0x2ce123b4;
    }
    if (param_1 != 5) {
      if (param_1 != 0x2e) {
        return 0;
      }
      if (param_3 == 0x2e01) {
        return 0x2ce123d8;
      }
      if (param_3 != 0x2e02) {
        return 0;
      }
      return 0x2ce123e4;
    }
    if ((param_3 & 0xfffffff0) != 0x570) {
      uVar1 = 0x2ce123cc;
      if ((param_3 & 0xfff0) != 0x530) {
        uVar1 = 0;
      }
      return uVar1;
    }
  }
  return 0x2ce123c0;
}


