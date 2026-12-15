// alipay_dev_get_productType @ 0xc8f17c5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int alipay_dev_get_productType
              (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0ca284b8(param_1,param_2 | 0x20,param_3,param_4,param_4);
  if (-1 < iVar1) {
    iVar2 = func_0x0c28bcdc(iVar1,_LAB_0c8f17ec);
    if (iVar2 != 0) {
      return iVar2;
    }
    func_0x0ca2661c(iVar1);
  }
  return -1;
}


