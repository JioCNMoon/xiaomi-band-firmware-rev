// FUN_0c2e861c @ 0xc2e861c  (thumb)

undefined4 FUN_0c2e861c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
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


