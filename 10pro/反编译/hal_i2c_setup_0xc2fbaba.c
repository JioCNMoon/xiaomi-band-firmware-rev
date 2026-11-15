// hal_i2c_setup @ 0xc2fbaba  (FUN_0c3a2658)

undefined4 hal_i2c_setup(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = func_0x0c7573a8();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c3042a4(3);
  if (iVar2 != 0) {
    func_0x0c130d20(3,0x2cb554f4,0x2ccff3e8,iVar1,in_r3);
  }
  return 1;
}


