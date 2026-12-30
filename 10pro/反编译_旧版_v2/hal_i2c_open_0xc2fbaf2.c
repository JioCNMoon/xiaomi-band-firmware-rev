// hal_i2c_open @ 0xc2fbaf2  (FUN_0c3a2658)

undefined4 hal_i2c_open(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = func_0x0c7573e4();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c3042a4(3);
  if (iVar2 != 0) {
    func_0x0c130d20(3,0x2cb55518,0x2ccff3d4,iVar1,in_r3);
  }
  return 1;
}


