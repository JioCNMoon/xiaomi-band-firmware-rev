// FUN_0c2e8610 @ 0xc2e8610  (thumb)

undefined4 FUN_0c2e8610(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint unaff_r4;
  undefined8 in_d4;
  
  if (unaff_r4 < 0x6e) {
    iVar1 = lc_at_alarm_test(0x2c6aeb6d);
    if ((iVar1 == 0) || (iVar1 = FUN_0c066590(param_1,iVar1), iVar1 != 0)) {
      uVar2 = 0;
    }
    else {
      FUN_0c06b0e8(6,0x2c6e9766,0x2c79d653,0x2c6ec187,param_1);
      uVar2 = 1;
    }
    return uVar2;
  }
  FPToFixed(in_d4,0x20,0x20,0,0,3);
  return param_1;
}


