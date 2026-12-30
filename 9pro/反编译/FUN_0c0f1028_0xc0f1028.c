// FUN_0c0f1028 @ 0xc0f1028  (thumb)

undefined4 FUN_0c0f1028(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_100 [240];
  
  if (iRam200bad94 == 0) {
    FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649a4b,0x2c642cf9);
  }
  else if (iRam200bad90 != 0) {
    func_0x0c4349f0(auStack_100,param_1,6);
    uVar1 = (**(code **)(iRam200bad94 + 0xa0))(iRam200bad90,auStack_100);
    return uVar1;
  }
  return 0xffffffff;
}


