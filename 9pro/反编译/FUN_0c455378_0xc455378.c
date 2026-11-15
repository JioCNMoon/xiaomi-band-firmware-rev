//  @ 0xc455378  (thumb)

void FUN_0c455378(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_3c;
  
  if (param_1 - 0x10U < 2) {
    func_0x0c4349c0(&uStack_80,0,0x10);
    func_0x0c03b094(0,&uStack_80);
    func_0x0c4349c0(auStack_70,0,0x58);
    auStack_70[0] = 3;
    uStack_3c = 3;
    if (param_1 == 0x10) {
      uStack_54 = 1;
    }
    else {
      uStack_54 = 2;
    }
    uStack_60 = uStack_80;
    uStack_5c = uStack_7c;
    uStack_68 = 0x33;
    uStack_50 = param_2;
    uStack_4c = param_3;
    func_0x0c463fd0(auStack_70);
    func_0x0c06b0e8(6,0x2c77d24c,0x2c7439c5,0x2c77e4ae,uStack_80,param_1,param_2,param_3);
  }
  else {
    func_0x0c06b0e8(3,0x2c642b80,0x2c7439c5,0x2c77e4ae,param_1);
  }
  return;
}


