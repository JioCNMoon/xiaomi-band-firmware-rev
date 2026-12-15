// alipay_get_dev_productModel_3 @ 0xc7ed0c4  (thumb)

int alipay_get_dev_productModel_3(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9cfc0,0x2cc966e4,0x2cde7be0);
    return 0;
  }
  uVar2 = *param_3;
  if (uVar2 < 0x21) {
    if (uVar2 < 9) goto LAB_0c7ed10e;
    uVar2 = 0x888405 >> (uVar2 - 9 & 0xff);
  }
  else {
    if (0x1e < uVar2 - 0x32) goto LAB_0c7ed10e;
    uVar2 = 0x44080001 >> (uVar2 - 0x32 & 0xff);
  }
  if (((int)(uVar2 << 0x1f) < 0) && (iVar1 = FUN_0c7ec680(param_1,0,param_2,param_3), iVar1 != 0)) {
    return iVar1;
  }
LAB_0c7ed10e:
  FUN_0ca4ef40(3,0,0x2cca528c,0x2cc966e4,0x2cde7be0,param_2);
  iVar1 = FUN_0c5f6ed4(param_1);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cca52bc,0x2cc966e4,0x2cde7be0,param_2);
    return 0;
  }
  FUN_0c5f6f20(iVar1,0,0x2ccef414,0x2ccef414,0,0,9);
  return iVar1;
}


