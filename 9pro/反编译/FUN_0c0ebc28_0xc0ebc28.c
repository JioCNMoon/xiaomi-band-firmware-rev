//  @ 0xc0ebc28  (thumb)

bool FUN_0c0ebc28(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined1 auStack_a4 [128];
  
  func_0x0c4349c0(auStack_a4,0,0x7c);
  func_0x0c450d14(auStack_a4,param_1,0x80);
  iVar1 = func_0x0c450c3c(auStack_a4,param_7,param_2,param_3,param_4,param_5,param_6,param_8,param_9
                          ,param_10);
  func_0x0c09f674(auStack_a4);
  if (iVar1 != 0) {
    func_0x0c06b0e8(3,0x2c642c90,0x2c640109,0x2c64668d,iVar1);
    func_0x0c06b008(0x2c77c20c,param_1,0x10);
    func_0x0c06b008(0x2c64ae74,param_2,param_3);
    func_0x0c06b008(0x2c6a7425,param_4,param_5);
    func_0x0c06b008(0x2c7463a9,param_6,param_7);
    func_0x0c06b008(0x2c6d8aa9,param_9,param_10);
  }
  return iVar1 != 0;
}


