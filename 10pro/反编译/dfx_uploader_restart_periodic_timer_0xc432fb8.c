// dfx_uploader_restart_periodic_timer @ 0xc432fb8  (FUN_0c3a2658)

void dfx_uploader_restart_periodic_timer(int param_1,int param_2)

{
  undefined4 uVar1;
  
  func_0x0c130d20(6,0x2cb945f8,0x2cb93db8,0x2cd1e210);
  if (param_1 == 0) {
    uVar1 = 0x2cbcd084;
  }
  else {
    if (param_2 != 0) {
      if ((cRam2010f0dc != '\0') || (cRam2010f0db != '\0')) {
        func_0x0c4c8a30(param_1);
        func_0x0c432460(param_1,param_2);
        cRam2010f0dc = '\0';
      }
      return;
    }
    uVar1 = 0x2cbda394;
  }
  func_0x0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1e210,uVar1);
  return;
}


