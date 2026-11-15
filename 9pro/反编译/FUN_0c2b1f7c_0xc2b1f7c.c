//  @ 0xc2b1f7c  (thumb)

undefined4 FUN_0c2b1f7c(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  uVar1 = func_0x0c1f0224();
  uVar2 = func_0x0c1c13ec();
  func_0x0c2f3b20(0x200cb7ac);
  func_0x0c2f3b20(0x200c9c9c);
  if (param_2 == 0) {
    if (cRam200c9008 == '\t') {
      uVar3 = 0x200cd840;
      goto LAB_0c2b2010;
    }
    if ((cRam200c9008 == '\x1e') || (cRam200c9008 == '\x04')) {
      uVar3 = func_0x0c2f3b20(0x200cf380);
      uVar4 = 0x200c9cac;
    }
    else {
      uVar3 = func_0x0c2f3b20(0x200cba94);
      uVar4 = 0x200c90b8;
    }
  }
  else {
    uVar3 = 0x200cb7ac;
LAB_0c2b2010:
    uVar3 = func_0x0c2f3b20(uVar3);
    uVar4 = 0x200ca520;
  }
  uVar4 = func_0x0c2f3b20(uVar4);
  if (param_3 == 0) {
    func_0x0c1f1e9c(uVar1,uVar3,uVar2,0x2c64bb12,0x2c65575d);
    uVar5 = func_0x0c0645fa(0x2c6d44c7,0x2c6d44b4,1);
    func_0x0c1f1e9c(uVar1,uVar4,uVar2,0x2c64bb12,uVar5);
    func_0x0c1f1e9c(uVar1,uVar3,uVar2,0x2c64bb12,0x2c65575d);
    uVar6 = 1;
  }
  else {
    if (param_3 < 0xe10) {
      uVar6 = param_3 / 0x3c;
    }
    else {
      uVar6 = param_3 / 0xe10;
      if (param_3 % 0xe10 < 0x3c) {
        func_0x0c1f1e9c(uVar1,uVar3,uVar2,0x2c7af0ac,uVar6);
        uVar5 = 0x2c6d44b4;
        uVar3 = 0x2c6d44c7;
        goto LAB_0c2b2058;
      }
      func_0x0c1f1e9c(uVar1,uVar3,uVar2,0x2c7af0ac,uVar6);
      uVar5 = func_0x0c0645fa(0x2c6d44c7,0x2c6d44b4,uVar6);
      func_0x0c1f1e9c(uVar1,uVar4,uVar2,0x2c64bb12,uVar5);
      uVar6 = (param_3 % 0xe10) / 0x3c;
    }
    func_0x0c1f1e9c(uVar1,uVar3,uVar2,0x2c7af0ac,uVar6);
  }
  uVar5 = 0x2c6d44d9;
  uVar3 = 0x2c6d44eb;
LAB_0c2b2058:
  uVar3 = func_0x0c0645fa(uVar3,uVar5,uVar6);
  func_0x0c1f1e9c(uVar1,uVar4,uVar2,0x2c64bb12,uVar3);
  return uVar1;
}


