// alipay_nfc_tap_pay @ 0xc3330fe  (FUN_0c3a2658)

uint alipay_nfc_tap_pay(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_10 [4];
  uint uStack_c;
  
  iVar1 = func_0x0c324620(auStack_10 + param_2);
  if (iVar1 == 4) {
    uVar2 = uStack_c << 0x18 | (uStack_c >> 8 & 0xff) << 0x10 | (uStack_c >> 0x10 & 0xff) << 8 |
            uStack_c >> 0x18;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


