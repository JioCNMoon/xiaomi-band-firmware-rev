// hal_gpadc_adc2volt_calib @ 0xc2fb6fc  (thumb)

undefined4 hal_gpadc_adc2volt_calib(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = FUN_0c7578a4();
  if (iVar1 == 0) {
    FUN_0c2f4938();
  }
  else {
    iVar1 = Dirty(1);
    if (iVar1 != 0) {
      iVar2 = FUN_0c3042a4(3);
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2cb552dc,0x2ccff578,iVar1,in_r3);
      }
      return 1;
    }
  }
  return 0;
}


