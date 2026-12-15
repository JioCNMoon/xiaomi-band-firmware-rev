// alipay_dev_get_productType_2 @ 0xc7ec628  (thumb)

undefined4 alipay_dev_get_productType_2(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = *param_3;
  if (uStack_10 < 0x21) {
    if (uStack_10 < 9) {
      return 1;
    }
    uVar2 = 0x888405 >> (uStack_10 - 9 & 0xff);
  }
  else {
    if (0x1e < uStack_10 - 0x32) {
      return 1;
    }
    uVar2 = 0x44080001 >> (uStack_10 - 0x32 & 0xff);
  }
  if (-1 < (int)(uVar2 << 0x1f)) {
    return 1;
  }
  uStack_14 = 0;
  uStack_c = 1;
  uStack_18 = param_2;
  uVar1 = FUN_0c798604(&uStack_18);
  return uVar1;
}


