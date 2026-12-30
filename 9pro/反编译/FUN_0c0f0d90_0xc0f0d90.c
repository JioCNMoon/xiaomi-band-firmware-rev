// FUN_0c0f0d90 @ 0xc0f0d90  (thumb)

undefined4 FUN_0c0f0d90(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  if (iRam200bad94 == 0) {
    FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649d07,0x2c642cf9);
  }
  else if (iRam200bad90 != 0) {
    uVar1 = 0x2c68ec59;
    if (param_2 == 0) {
      uVar1 = 0x2c6af372;
    }
    FUN_0c06b0e8(6,0x2c6476e8,0x2c7439c5,0x2c649d07,uVar1);
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    func_0x0c4349f0(&uStack_2c,param_1,6);
    uStack_28 = (uint)CONCAT12((char)param_2,(short)uStack_28);
    uVar1 = (**(code **)(iRam200bad94 + 0x28))(iRam200bad90,&uStack_2c);
    return uVar1;
  }
  return 0xffffffff;
}


