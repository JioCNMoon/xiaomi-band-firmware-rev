// confirm_page @ 0xc33a3e8  (FUN_0c3a2658)

undefined4 confirm_page(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  undefined4 uVar2;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  if (param_1 == 0x11) {
    uStack_1c = 0x10;
    func_0x0c130d20(7,0x2cb663ec,0x2cd060f0);
LAB_0c33a41e:
    sVar1 = (**(code **)(iRam20106e3c + 0x6c))(0x5a,&uStack_1c,2,param_2,param_3);
    if (sVar1 == 0) {
      uStack_1a = 0;
      uStack_1c = 0x500;
      sVar1 = (**(code **)(iRam20106e3c + 0x68))(0x5a,&uStack_1c,3);
      if (sVar1 == 0) goto LAB_0c33a408;
      func_0x0c130d20(3,0x2cb66380,0x2cd060f0);
    }
    else {
      func_0x0c130d20(3,0x2cb6632c,0x2cd060f0);
    }
    uVar2 = 0xffffffff;
  }
  else {
    if (param_1 == 0x12) {
      uStack_1c = 0x50;
      func_0x0c130d20(7,0x2cb66440,0x2cd060f0);
      goto LAB_0c33a41e;
    }
    if (param_1 == 0x10) {
      uStack_1c = 0x30;
      func_0x0c130d20(7,0x2cb66414,0x2cd060f0);
      goto LAB_0c33a41e;
    }
    func_0x0c130d20(7,0x2cb66468,0x2cd060f0);
LAB_0c33a408:
    uVar2 = 0;
  }
  return uVar2;
}


