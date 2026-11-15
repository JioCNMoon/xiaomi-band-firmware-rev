// move_user_file @ 0xc97d716  (FUN_0c3a2658)

undefined4 move_user_file(undefined4 param_1,int param_2,int param_3,char *param_4)

{
  undefined4 uVar1;
  
  if (param_2 == 8) {
    if ((param_3 == 5) && (*param_4 == '\x01')) {
      uVar1 = func_0x0c5def5c(param_4[8]);
      return uVar1;
    }
  }
  else if (param_2 == 9) {
    if (param_3 == 1) {
      if (*param_4 == '\x01') {
        uVar1 = func_0x0c5e0440(param_4[8]);
        return uVar1;
      }
    }
    else if (param_3 == 2) {
      if (*param_4 == '\x01') {
        uVar1 = func_0x0c5dfbdc(param_4[8]);
        return uVar1;
      }
    }
    else if ((param_3 == 3) && (*param_4 == '\x01')) {
      uVar1 = func_0x0c5df738(param_4[8]);
      return uVar1;
    }
  }
  return 0xffffffff;
}


