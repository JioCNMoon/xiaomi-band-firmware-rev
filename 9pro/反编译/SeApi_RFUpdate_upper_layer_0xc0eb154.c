// SeApi_RFUpdate_upper_layer @ 0xc0eb154  (thumb)

undefined4 SeApi_RFUpdate_upper_layer(undefined4 param_1,undefined2 param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 auStack_1c [2];
  undefined2 uStack_1a;
  
  func_0x0c06b0e8(6,0x2c64288c,0x2c7439c5,0x2c645a79,param_3);
  if (param_3 == 2) {
    func_0x0c4349f0(0x200bb208,param_1,6);
    uRam200bb20e = param_2;
    auStack_1c[0] = func_0x0c3451cc(param_1,0x200ba49e);
    uVar1 = 1;
    uStack_1a = 0x3de;
  }
  else {
    if (param_3 != 0) {
      return 0;
    }
    func_0x0c4349c0(0x200bb208,0,6);
    auStack_1c[0] = cRam200baf78 == '\0';
    if (!(bool)auStack_1c[0]) {
      cRam200baf78 = '\0';
    }
    uVar1 = 2;
  }
  FUN_0c0eb058(uVar1,auStack_1c);
  return 0;
}


