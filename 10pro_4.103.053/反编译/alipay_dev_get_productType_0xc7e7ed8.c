// alipay_dev_get_productType @ 0xc7e7ed8  (thumb)

undefined4 alipay_dev_get_productType(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (4 < param_2) {
    return 3;
  }
  iVar1 = *(int *)(param_2 * 4 + 0x2cde7a98);
  if (iVar1 == 0x200) {
    return 1;
  }
  if (iVar1 == 0x211) {
    uVar2 = 0;
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}


