//  @ 0xc26a458  (thumb)

void FUN_0c26a458(int param_1)

{
  char cVar1;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  if ((((iRam200cd984 != 0) && (iRam200cd95c != 0)) && (iRam200cd99c != 0)) &&
     ((param_1 == 0 || (param_1 == 3)))) {
    func_0x0c06b0e8(4,0x2c6b7512,0x2c6bf31a,0x2c6b8ec0);
    uStack_20 = 0x2c6d039c;
    uRam200cd901 = 0;
    uStack_1c = 0;
    func_0x0c06b0e8(6,0x2c6b7532,0x2c6bf31a,0x2c6b8cc5,0,0x22d);
    func_0x0c27167e(0xc,10,&uStack_20,8);
    uRam200cd956 = 0;
    func_0x0c3b466c(0xf001a,0,1);
    cVar1 = func_0x0c2606ac(0);
    if (cVar1 == '\x03') {
      cRam200a83c5 = '\0';
      uRam200cd957 = 0;
    }
    else if (cRam200a83c5 != '\0') {
      func_0x0c1bbaba(iRam200cd984,1);
    }
    if (iRam200cd9cc != 0) {
      func_0x0c1c2784();
      iRam200cd9cc = 0;
    }
    func_0x0c1bba44(iRam200cd95c,1);
    func_0x0c1bba44(iRam200cd99c,1);
    FUN_0c268224(0x17);
  }
  return;
}


