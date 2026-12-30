// alipay_pay @ 0xc333418  (thumb)

undefined4 alipay_pay(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_0c130d20(6,0x2cb62bd0,0x2cb62860,param_1,param_4);
  if (param_1 != 2) {
    uVar1 = wxpay_pay(param_1 == 1);
    (*pcRam20105874)();
    return uVar1;
  }
  uVar1 = wx_root(5);
  (*pcRam20105874)();
  return uVar1;
}


