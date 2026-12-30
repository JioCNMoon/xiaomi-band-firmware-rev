// FUN_0c0f0cf4 @ 0xc0f0cf4  (thumb)

undefined4 FUN_0c0f0cf4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 auStack_108 [6];
  undefined2 uStack_102;
  
  if (iRam200bad94 == 0) {
    FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649d57,0x2c642cf9);
  }
  else if (iRam200bad90 != 0) {
    uVar1 = 0x2c68ec59;
    if (param_2 != 0) {
      uVar1 = 0x2c6af372;
    }
    FUN_0c06b0e8(6,0x2c6476bc,0x2c7439c5,0x2c649d57,uVar1);
    uStack_102 = 0x102;
    func_0x0c4349f0(auStack_108,param_1,6);
    uVar1 = (**(code **)(iRam200bad94 + 0x24))(iRam200bad90,auStack_108,param_2);
    return uVar1;
  }
  return 0xffffffff;
}


