//  @ 0xc272180  (thumb)

int FUN_0c272180(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  short sStack_50;
  short sStack_4e;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_3c;
  short sStack_30;
  short sStack_2e;
  undefined1 uStack_28;
  undefined1 uStack_26;
  byte bStack_24;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(4,0x2c6b0fab,0x2c63f68f,0x2c6bccbe);
    iVar1 = 0;
  }
  else {
    func_0x0c1c3e1c(auStack_4c);
    uStack_28 = 0;
    uStack_3c = func_0x0c1c13a8();
    bStack_24 = bStack_24 & 0xf8;
    uStack_48 = func_0x0c2f3b20(param_2);
    uStack_26 = 1;
    if (param_3 != 0) {
      param_4 = 0x1fff;
    }
    func_0x0c1d9f40(&sStack_50,param_1,uStack_48,(int)sStack_2e,(int)sStack_30,param_4,0);
    if (param_3 == 0) {
      iVar1 = (int)sStack_4e;
    }
    else {
      iVar1 = (int)sStack_50;
    }
  }
  return iVar1;
}


