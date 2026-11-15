// get_hr @ 0xc245130  (thumb)

void get_hr(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 1) {
    func_0x0c06b0e8(6,0x2c6aaab6,0x2c6a600e,0x2c6abca9,0x200cbff8,*param_3);
    uRam200cc040 = *param_3;
  }
  else if (param_2 < 2) {
    if (param_2 == -100) {
      func_0x0c06b0e8(3,0x2c6aab0f,0x2c6a600e,0x2c6abca9,0xffffff9c);
      uVar1 = 1;
      uRam200cc038 = 0;
    }
    else {
      if (param_2 != 0) {
        return;
      }
      uRam200cc038 = 0;
      func_0x0c06b0e8(6,0x2c6aaae0,0x2c6a600e,0x2c6abca9,param_1);
      FUN_0c240aa8(param_1);
      uVar1 = FUN_0c23e608(param_3);
      iVar2 = FUN_0c244d18(uVar1,param_3);
      if (iVar2 == 0) {
        FUN_0c2408ac(*param_3,0);
        FUN_0c244898(*param_3,0);
        return;
      }
      uVar1 = 0;
    }
    FUN_0c2408ac(0x200cbff8,uVar1);
  }
  else if (param_2 == 2) {
    if (param_3 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6aaa86,0x2c6a600e,0x2c6abca9);
    }
    else {
      func_0x0c06b0e8(6,0x2c6aaa96,0x2c6a600e,0x2c6abca9,*param_3);
    }
  }
  return;
}


