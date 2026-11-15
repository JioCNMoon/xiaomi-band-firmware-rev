// lvx_reminder_navigate @ 0xc4201d4  (FUN_0c3a2658)

void lvx_reminder_navigate(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  func_0x0c130d20(4,0x2cb9206c,0x2cb91c34,0x2cd1d330);
  if (param_2 == 0) {
    func_0x0c130d20(3,0x2cb92090,0x2cb91c34,0x2cd1d330);
  }
  else {
    uRam2010e880 = param_1;
    iRam2010e88c = param_2;
    if (param_3 == 0) {
      func_0x0c130d20(3,0x2cb920c8,0x2cb91c34,0x2cd1d330);
    }
    else {
      func_0x0c41eaa0(param_3);
    }
    func_0x0c9b2f5c(&UNK_0c4dede1);
    func_0x0c9d9ce8(0x2cb9251c,0);
    iVar1 = func_0x0c6f8960();
    if (iVar1 == 5) {
      func_0x0c130d20(4,0x2cb920e4,0x2cb91c34,0x2cd1d330);
      reminder_password_close();
      return;
    }
    func_0x0c130d20(4,0x2cb9210c,0x2cb91c34,0x2cd1d330,iVar1);
    func_0x0c421da8(param_1,param_2,0);
  }
  return;
}


