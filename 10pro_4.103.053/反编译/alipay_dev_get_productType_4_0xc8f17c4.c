// alipay_dev_get_productType_4 @ 0xc8f17c4  (thumb)

int alipay_dev_get_productType_4
              (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0ca284b8(param_1,param_2 | 0x20,param_3,param_4,param_4);
  if (-1 < iVar1) {
    iVar2 = FUN_0c28bcdc(iVar1,0x2cbc1f2c);
    if (iVar2 != 0) {
      return iVar2;
    }
    FUN_0ca2661c(iVar1);
  }
  return -1;
}


