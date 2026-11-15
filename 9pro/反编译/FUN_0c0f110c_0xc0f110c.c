//  @ 0xc0f110c  (thumb)

undefined4 FUN_0c0f110c(undefined4 param_1)

{
  if (iRam200bad94 == 0) {
    func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c64a3c0,0x2c642cf9);
  }
  else if (iRam200bad90 != 0) {
    (**(code **)(iRam200bad94 + 0x70))(iRam200bad90,param_1);
    return 0;
  }
  return 0xffffffff;
}


