// alipay_dev_get_productType @ 0xc7ec629  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alipay_dev_get_productType(undefined4 param_1,undefined4 param_2,uint *param_3)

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
    uVar2 = _DAT_0c7ec678 >> (uStack_10 - 9 & 0xff);
  }
  else {
    if (0x1e < uStack_10 - 0x32) {
      return 1;
    }
    uVar2 = _DAT_0c7ec67c >> (uStack_10 - 0x32 & 0xff);
  }
  if ((int)(uVar2 << 0x1f) < 0) {
    uStack_14 = 0;
    uStack_c = 1;
    uStack_18 = param_2;
    uVar1 = func_0x0c798604(&uStack_18);
    return uVar1;
  }
  return 1;
}


