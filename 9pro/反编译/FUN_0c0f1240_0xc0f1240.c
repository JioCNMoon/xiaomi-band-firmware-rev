//  @ 0xc0f1240  (thumb)

undefined4 FUN_0c0f1240(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_110;
  undefined1 auStack_10c [252];
  
  uStack_110 = 0;
  func_0x0c4349c0(auStack_10c,0,0xfc);
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    func_0x0c068350(&uStack_110,0x100,0x2c77db45,0x2c647750,param_1);
    func_0x0c06b0e8(6,0x2c647760,0x2c7439c5,0x2c64a1c2,&uStack_110);
    iRam200a1434 = func_0x0c2fe30c(&uStack_110,0x27);
    func_0x0c06b0e8(6,0x2c6477c8,0x2c7439c5,0x2c64a1c2,iRam200a1434);
    if (iRam200a1434 < 0) {
      func_0x0c06b0e8(6,0x2c6477fb,0x2c7439c5,0x2c64a1c2,iRam200a1434);
      uVar1 = 0;
    }
    else {
      func_0x0c2fdba4();
      uVar1 = 1;
    }
  }
  return uVar1;
}


