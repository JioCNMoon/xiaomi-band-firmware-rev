// hal_gpadc_adc2volt_calib @ 0xc2fb6fc  (FUN_0c3a2658)

undefined4 hal_gpadc_adc2volt_calib(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = func_0x0c7578a4();
  if (iVar1 == 0) {
    func_0x0c2f4938();
  }
  else {
    iVar1 = func_0x0c757304(1);
    if (iVar1 != 0) {
      iVar2 = func_0x0c3042a4(3);
      if (iVar2 != 0) {
        func_0x0c130d20(3,0x2cb552dc,0x2ccff578,iVar1,in_r3);
      }
      return 1;
    }
  }
  return 0;
}


