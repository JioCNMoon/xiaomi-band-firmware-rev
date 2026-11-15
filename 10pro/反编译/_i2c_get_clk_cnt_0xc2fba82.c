// _i2c_get_clk_cnt @ 0xc2fba82  (FUN_0c3a2658)

undefined4 _i2c_get_clk_cnt(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = func_0x0c757350();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c3042a4(3);
  if (iVar2 != 0) {
    func_0x0c130d20(3,0x2cb554d0,0x2ccff3fc,iVar1,in_r3);
  }
  return 1;
}


