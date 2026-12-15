// alipay_get_dev_productModel @ 0xc7ed0c5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int alipay_get_dev_productModel(int param_1,undefined4 param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c7ed184,_DAT_0c7ed174,_DAT_0c7ed180);
    return 0;
  }
  uVar3 = *param_3;
  if (uVar3 < 0x21) {
    if (uVar3 < 9) goto LAB_0c7ed10e;
    uVar3 = _DAT_0c7ed16c >> (uVar3 - 9 & 0xff);
  }
  else {
    if (0x1e < uVar3 - 0x32) goto LAB_0c7ed10e;
    uVar3 = _DAT_0c7ed170 >> (uVar3 - 0x32 & 0xff);
  }
  if (((int)(uVar3 << 0x1f) < 0) && (iVar2 = func_0x0c7ec680(param_1,0,param_2,param_3), iVar2 != 0)
     ) {
    return iVar2;
  }
LAB_0c7ed10e:
  uVar1 = _DAT_0c7ed180;
  func_0x0ca4ef40(3,0,_DAT_0c7ed178,_DAT_0c7ed174,_DAT_0c7ed180,param_2);
  iVar2 = func_0x0c5f6ed4(param_1);
  if (iVar2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c7ed188,_DAT_0c7ed174,uVar1,param_2);
    return 0;
  }
  func_0x0c5f6f20(iVar2,0,_DAT_0c7ed17c,_DAT_0c7ed17c,0,0,9);
  return iVar2;
}


